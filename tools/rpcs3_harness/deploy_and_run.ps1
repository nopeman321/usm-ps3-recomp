param(
    [int]$TimeoutSec = 30,
    [bool]$NoGui = $true,
    [switch]$DeployOnly
)

$ErrorActionPreference = 'Stop'

$RepoRoot  = if ($env:USM_REPO_ROOT) { $env:USM_REPO_ROOT } else { Split-Path -Parent (Split-Path -Parent $PSScriptRoot) }
$Rpcs3Root = if ($env:USM_RPCS3_ROOT) { $env:USM_RPCS3_ROOT } else { 'C:\Users\Juanjo\.gemini\antigravity\scratch\ps3-monochrome\emulator\rpcs3' }
$GameFiles = if ($env:USM_GAME_FILES) { $env:USM_GAME_FILES } else { 'C:\Users\Juanjo\Desktop\Ultimate_Spider_Man_Win_Preinstalled_EN\Game Files' }

$PkgStage  = Join-Path $RepoRoot 'build\pkg'
$AppId     = 'USM000001'
$HddGame   = Join-Path $Rpcs3Root "dev_hdd0\game\$AppId"
$UsrDir    = Join-Path $HddGame 'USRDIR'
$TmpDir    = Join-Path $Rpcs3Root 'dev_hdd0\tmp'
$BootLog   = Join-Path $TmpDir 'usm_boot.log'
$Rpcs3Log  = Join-Path $Rpcs3Root 'RPCS3.log'
$Rpcs3LogAlt = Join-Path $Rpcs3Root 'log\RPCS3.log'

if (-not (Test-Path (Join-Path $Rpcs3Root 'rpcs3.exe'))) {
    throw "rpcs3.exe not found at $Rpcs3Root"
}
if (-not (Test-Path (Join-Path $PkgStage 'USRDIR\EBOOT.BIN'))) {
    throw "EBOOT.BIN not found at $PkgStage\USRDIR\EBOOT.BIN"
}
if (-not (Test-Path (Join-Path $GameFiles 'USM.exe'))) {
    throw "USM.exe not found at $GameFiles\USM.exe"
}

# Only the process started below is ever stopped; never kill unrelated RPCS3
# sessions by process name.

New-Item -ItemType Directory -Force -Path $UsrDir | Out-Null
New-Item -ItemType Directory -Force -Path $TmpDir | Out-Null

Copy-Item (Join-Path $PkgStage 'PARAM.SFO') (Join-Path $HddGame 'PARAM.SFO') -Force
$IconSrc = Join-Path $PkgStage 'ICON0.PNG'
if (Test-Path $IconSrc) {
    Copy-Item $IconSrc (Join-Path $HddGame 'ICON0.PNG') -Force
}
Copy-Item (Join-Path $PkgStage 'USRDIR\EBOOT.BIN') (Join-Path $UsrDir 'EBOOT.BIN') -Force

$ExeSrc = Join-Path $GameFiles 'USM.exe'
$ExeDst = Join-Path $UsrDir 'USM.exe'
$needExeCopy = $true
if (Test-Path $ExeDst) {
    if ((Get-Item $ExeDst).Length -eq (Get-Item $ExeSrc).Length) {
        $needExeCopy = $false
    }
}
if ($needExeCopy) {
    Write-Host "[DEPLOY] Copying USM.exe -> $ExeDst"
    Copy-Item $ExeSrc $ExeDst -Force
}

$DataSrc = Join-Path $GameFiles 'data'
$DataDst = Join-Path $UsrDir 'data'
if (-not (Test-Path $DataDst)) {
    Write-Host "[DEPLOY] Creating junction $DataDst -> $DataSrc"
    New-Item -ItemType Junction -Path $DataDst -Target $DataSrc | Out-Null
}

if (Test-Path $BootLog) { Remove-Item $BootLog -Force }
if (Test-Path $Rpcs3Log) { Remove-Item $Rpcs3Log -Force -ErrorAction SilentlyContinue }
if (Test-Path $Rpcs3LogAlt) { Remove-Item $Rpcs3LogAlt -Force -ErrorAction SilentlyContinue }

Write-Host "[DEPLOY] Ready at $HddGame"

if ($DeployOnly) {
    exit 0
}

$argsList = @()
if ($NoGui) {
    $argsList += '--no-gui'
}
$argsList += "dev_hdd0/game/$AppId/USRDIR/EBOOT.BIN"

Write-Host "[RUN] Launching rpcs3.exe $($argsList -join ' ') (timeout=${TimeoutSec}s)"
$proc = Start-Process -FilePath (Join-Path $Rpcs3Root 'rpcs3.exe') `
                      -ArgumentList $argsList `
                      -WorkingDirectory $Rpcs3Root `
                      -PassThru

$exited = $proc.WaitForExit($TimeoutSec * 1000)
if (-not $exited) {
    Write-Host "[RUN] Timeout (${TimeoutSec}s) reached; stopping rpcs3..."
    try { $proc.Kill() } catch {}
    $proc.WaitForExit(3000) | Out-Null
} else {
    Write-Host "[RUN] rpcs3 exited early with code $($proc.ExitCode)"
}
# Make sure only the instance we started is gone (no-op if it already exited).
if ($proc -and -not $proc.HasExited) {
    try { $proc.Kill() } catch {}
    try { $proc.WaitForExit(3000) | Out-Null } catch {}
}

Write-Host "`n================ usm_boot.log ================"
if (Test-Path $BootLog) {
    $lines = Get-Content $BootLog -ErrorAction SilentlyContinue
    Write-Host "Total lines: $($lines.Count)"
    if ($lines.Count -le 200) {
        $lines | ForEach-Object { $_ }
    } else {
        $lines | Select-Object -First 80 | ForEach-Object { $_ }
        Write-Host "... [truncated $($lines.Count - 200) middle lines] ..."
        $lines | Select-Object -Last 120 | ForEach-Object { $_ }
    }
} else {
    Write-Host "<MISSING: $BootLog>"
}

$activeRpcs3Log = if (Test-Path $Rpcs3Log) { $Rpcs3Log } elseif (Test-Path $Rpcs3LogAlt) { $Rpcs3LogAlt } else { $null }
Write-Host "`n================ RPCS3.log (key lines) ================"
if ($activeRpcs3Log) {
    Write-Host "Log path: $activeRpcs3Log"
    $matches = Select-String -Path $activeRpcs3Log -Pattern '^(E|F) |SIG|Access violation|Unimplemented|RSX|PPU|MEM|TTY|LDR:|SYS:|cell|sys_' -CaseSensitive:$false
    $matches | Select-Object -First 120 | ForEach-Object { $_.Line }
    if ($matches.Count -gt 120) {
        Write-Host "... [showing last 60 of $($matches.Count) matched lines] ..."
        $matches | Select-Object -Last 60 | ForEach-Object { $_.Line }
    }
} else {
    Write-Host "<MISSING RPCS3.log>"
}
