#---------------------------------------------------------------------------------
# Ultimate Spider-Man PS3 (Static Recompilation) - PSL1GHT Build System
# Target container: ghcr.io/altps3/ps3dev (Cell PPU PPC64 Big-Endian)
# Produces: usm_ps3.elf, usm_ps3.self, EBOOT.BIN, USM<NNNNNN>.pkg
#   (sequential 6-digit package number; cursor in tools/pkg_counter.txt)
#---------------------------------------------------------------------------------
.SUFFIXES:

# Use every available core unless the caller already chose a -j value.
ifeq ($(filter -j%,$(MAKEFLAGS)),)
NUM_JOBS := $(shell nproc 2>/dev/null || echo 4)
MAKEFLAGS += -j$(NUM_JOBS)
endif

ifeq ($(strip $(PS3DEV)),)
export PS3DEV := /usr/local/ps3dev
endif
ifeq ($(strip $(PSL1GHT)),)
export PSL1GHT := $(PS3DEV)
endif

# Package metadata (must be set BEFORE including ppu_rules)
TITLE     := Ultimate Spider-Man PS3
APPID     := USM000001
CONTENTID := UP0001-$(APPID)_00-USMPS3RECOMP0001
TARGET    := usm_ps3
BUILDDIR  := $(CURDIR)/build

include $(PSL1GHT)/ppu_rules

#---------------------------------------------------------------------------------
# Directories & Sources
#---------------------------------------------------------------------------------
SRC_ROOT     := source
PKG_STAGE    := $(BUILDDIR)/pkg
PKG_USRDIR   := $(PKG_STAGE)/USRDIR
EBOOT_BIN    := $(PKG_USRDIR)/EBOOT.BIN
PARAM_SFO    := $(PKG_STAGE)/PARAM.SFO

# Sequential package numbering (TOOL8). tools/pkg_counter.txt (tracked) is the
# next-number cursor; the effective next number is max(cursor, highest local
# USM######.pkg + 1). A fresh clone therefore continues from the cursor even
# though *.pkg is git-ignored, and deleting/archiving packages never reuses a
# number. See the "Package numbering & packaging" section for the rules.
PYTHON         ?= python3
PKG_COUNTER_PY := $(CURDIR)/tools/pkg_counter.py
PKG_COUNTER    := $(CURDIR)/tools/pkg_counter.txt
NEXT_PKG_NUM   := $(shell $(PYTHON) "$(PKG_COUNTER_PY)" peek "$(CURDIR)" "$(PKG_COUNTER)" 2>/dev/null)
ifeq ($(strip $(NEXT_PKG_NUM)),)
$(error Could not read the package counter; run: $(PYTHON) "$(PKG_COUNTER_PY)" peek "$(CURDIR)" "$(PKG_COUNTER)")
endif
ifneq ($(strip $(PKG_OUT)),)
PKG_OUT_CHECK := $(shell $(PYTHON) "$(PKG_COUNTER_PY)" check "$(CURDIR)" "$(PKG_COUNTER)" "$(PKG_OUT)" 2>&1)
ifneq ($(firstword $(PKG_OUT_CHECK)),OK)
$(error $(PKG_OUT_CHECK))
endif
endif

# Core / runtime / shims compiled with -O2 and full warnings
CORE_SRCS    := $(SRC_ROOT)/main.c \
                $(SRC_ROOT)/telemetry.c \
                $(SRC_ROOT)/recomp/fpu_port.c \
                $(SRC_ROOT)/recomp/recomp_weak.c \
                $(wildcard $(SRC_ROOT)/shims/*.c) \
                $(wildcard $(SRC_ROOT)/patches/*.c) \
                $(wildcard $(SRC_ROOT)/overlay/*.c)

# Generated static-recompilation TUs (source/recomp/recomp_000.c .. recomp_200.c + tables)
RECOMP_SRCS  := $(filter-out $(SRC_ROOT)/recomp/recomp_weak.c,$(sort $(wildcard $(SRC_ROOT)/recomp/recomp_*.c)))
NATIVE_SRCS  := $(wildcard $(SRC_ROOT)/recomp/native.c)

SHADER_DIR   := $(BUILDDIR)/shaders
SHADER_VPO     := $(SHADER_DIR)/usm_vshader.vpo
SHADER_VP_SKIN := $(SHADER_DIR)/usm_vp_skin.vpo
SHADER_FPO     := $(SHADER_DIR)/usm_fshader.fpo
SHADER_FP_S0   := $(SHADER_DIR)/usm_fp_s0.fpo
SHADER_FP_S1   := $(SHADER_DIR)/usm_fp_s1.fpo
SHADER_FP_S2   := $(SHADER_DIR)/usm_fp_s2.fpo
SHADER_FP_WT   := $(SHADER_DIR)/usm_fp_water.fpo
SHADER_FP_PS1  := $(SHADER_DIR)/usm_fp_ps1.fpo
SHADER_FP_PT   := $(SHADER_DIR)/usm_fp_post.fpo
SHADER_HDRS    := $(SHADER_DIR)/usm_vshader_vpo.h $(SHADER_DIR)/usm_vp_skin_vpo.h \
                  $(SHADER_DIR)/usm_fshader_fpo.h \
                  $(SHADER_DIR)/usm_fp_s0_fpo.h $(SHADER_DIR)/usm_fp_s1_fpo.h \
                  $(SHADER_DIR)/usm_fp_s2_fpo.h $(SHADER_DIR)/usm_fp_water_fpo.h \
                  $(SHADER_DIR)/usm_fp_ps1_fpo.h \
                  $(SHADER_DIR)/usm_fp_post_fpo.h
SHADER_OBJS    := $(SHADER_DIR)/usm_vshader.vpo.o $(SHADER_DIR)/usm_vp_skin.vpo.o \
                  $(SHADER_DIR)/usm_fshader.fpo.o \
                  $(SHADER_DIR)/usm_fp_s0.fpo.o $(SHADER_DIR)/usm_fp_s1.fpo.o \
                  $(SHADER_DIR)/usm_fp_s2.fpo.o $(SHADER_DIR)/usm_fp_water.fpo.o \
                  $(SHADER_DIR)/usm_fp_ps1.fpo.o \
                  $(SHADER_DIR)/usm_fp_post.fpo.o

CGCOMP       ?= $(PS3DEV)/bin/cgcomp
BIN2S        ?= $(PS3DEV)/bin/bin2s
PPU_AS       ?= $(PS3DEV)/ppu/bin/ppu-as

.PRECIOUS: $(SHADER_VPO) $(SHADER_VP_SKIN) $(SHADER_FPO) $(SHADER_FP_S0) $(SHADER_FP_S1) $(SHADER_FP_S2) $(SHADER_FP_WT) $(SHADER_FP_PS1) $(SHADER_FP_PT)

CORE_OBJS    := $(patsubst $(SRC_ROOT)/%.c,$(BUILDDIR)/obj/%.o,$(CORE_SRCS) $(NATIVE_SRCS))
RECOMP_OBJS  := $(patsubst $(SRC_ROOT)/%.c,$(BUILDDIR)/obj/%.o,$(RECOMP_SRCS))
ALL_OBJS     := $(CORE_OBJS) $(RECOMP_OBJS) $(SHADER_OBJS)
ALL_DEPS     := $(CORE_OBJS:.o=.d) $(RECOMP_OBJS:.o=.d)

#---------------------------------------------------------------------------------
# Compiler & Linker Flags (Hard Gate: .text <= 70 MiB, TOC-safe, long-branch safe)
#---------------------------------------------------------------------------------
INCLUDES     := -I$(CURDIR)/$(SRC_ROOT) \
                -I$(CURDIR)/$(SRC_ROOT)/recomp \
                -I$(CURDIR)/$(SRC_ROOT)/shims \
                -I$(SHADER_DIR) \
                $(LIBPSL1GHT_INC)

COMMON_MACH  := -mcpu=cell -mhard-float -ffunction-sections -fdata-sections \
                -mminimal-toc -pipe
# Every non-release build carries its UTC build timestamp (also logged at boot).
BUILD_TIMESTAMP ?= $(shell date -u '+%Y-%m-%d %H:%M:%S UTC')
USM_PROF     ?= 1
COMMON_DEFS  := -D__PSL1GHT__ -D__PS3__ -DRC_PORTABLE -DRC_RELEASE \
                -DUSM_BUILD_TIMESTAMP='"$(BUILD_TIMESTAMP)"'
ifeq ($(USM_PROF),0)
COMMON_DEFS  += -DUSM_NATIVE_PROF=0
endif

CORE_CFLAGS  := -std=gnu99 -O2 -Wall -Wextra -mlongcall -maltivec -mabi=altivec -DUSM_ENABLE_UDP_TELEMETRY $(COMMON_MACH) $(COMMON_DEFS) $(INCLUDES) -MMD -MP
# -Os triggers GCC 7.2 rs6000 ICE (rs6000_savres_routine_name) on lifted code; use -O1.
RECOMP_OPT   ?= -O1
RECOMP_CFLAGS = -std=gnu99 $(RECOMP_OPT) -w -fno-strict-aliasing -fwrapv $(COMMON_MACH) $(COMMON_DEFS) $(INCLUDES) -MMD -MP

LDFLAGS      := -mcpu=cell $(LIBPSL1GHT_LIB) -Wl,--gc-sections -Wl,--relax \
                -Wl,-Map,$(BUILDDIR)/$(TARGET).map
LDLIBS       := -lrsx -lgcm_sys -lsysutil -lio -laudio -lnet -lnetctl -lsysmodule -lsysfs -lrt -llv2 -lm

# Hard Gate limit: .text <= 70 MiB (73,400,320 bytes)
TEXT_MAX_BYTES := 73400320

#---------------------------------------------------------------------------------
# Targets
#---------------------------------------------------------------------------------
.PHONY: all eboot check-size clean

all: $(CURDIR)/$(TARGET).self check-size

eboot: $(EBOOT_BIN)

$(SHADER_DIR)/%.vpo: $(SRC_ROOT)/shaders/%.vcg
	@mkdir -p $(dir $@)
	$(CGCOMP) -v $< $@

$(SHADER_VP_SKIN): $(CURDIR)/tools/patch_vp_skin.py

$(SHADER_DIR)/%.vpo: $(SRC_ROOT)/shaders/%.vpa
	@mkdir -p $(dir $@)
	$(CGCOMP) -v -a $< $@
	@if [ "$*" = "usm_vp_skin" ]; then python3 $(CURDIR)/tools/patch_vp_skin.py $@ $<; fi

$(SHADER_DIR)/%.fpo: $(SRC_ROOT)/shaders/%.fcg $(CURDIR)/tools/patch_fp_ocol.py
	@mkdir -p $(dir $@)
	# Keep the inspectable cgc -> ARB -> cgcomp -a path for the fragment
	# program: the generated .asm is audited to contain zero H-register
	# arithmetic in Mode 0 and zero cgcomp oCol/TEMP R0 aliasing hazards.
	cgc -profile fp40 $< -o $@.asm
	python3 $(CURDIR)/tools/patch_fp_ocol.py --patch $@.asm
	python3 $(CURDIR)/tools/patch_fp_ocol.py --check $@.asm
	@case "$*" in usm_fshader|usm_fp_s0|usm_fp_s1|usm_fp_s2|usm_fp_water|usm_fp_ps1|usm_fp_post) \
		if grep -Eq '\bH[0-3]\b|\bR[0-9]+\.H\b' $@.asm; then \
			echo "ERROR: H-register found in Mode 0 shader $@.asm" >&2; exit 1; \
		fi ;; \
	esac
	$(CGCOMP) -f -a $@.asm $@

$(SHADER_DIR)/usm_vshader_vpo.h: $(SHADER_VPO)
	@mkdir -p $(dir $@)
	@printf '/* Auto-generated by Makefile */\n#pragma once\n#include <ppu-types.h>\nextern const u8 usm_vshader_vpo[];\nextern const u8 usm_vshader_vpo_end[];\nextern const u32 usm_vshader_vpo_size;\n' > $@

$(SHADER_DIR)/usm_vp_skin_vpo.h: $(SHADER_VP_SKIN)
	@mkdir -p $(dir $@)
	@printf '/* Auto-generated by Makefile */\n#pragma once\n#include <ppu-types.h>\nextern const u8 usm_vp_skin_vpo[];\nextern const u8 usm_vp_skin_vpo_end[];\nextern const u32 usm_vp_skin_vpo_size;\n' > $@

$(SHADER_DIR)/usm_fshader_fpo.h: $(SHADER_FPO)
	@mkdir -p $(dir $@)
	@printf '/* Auto-generated by Makefile */\n#pragma once\n#include <ppu-types.h>\nextern const u8 usm_fshader_fpo[];\nextern const u8 usm_fshader_fpo_end[];\nextern const u32 usm_fshader_fpo_size;\n' > $@

$(SHADER_DIR)/usm_fp_s0_fpo.h: $(SHADER_FP_S0)
	@mkdir -p $(dir $@)
	@printf '/* Auto-generated by Makefile */\n#pragma once\n#include <ppu-types.h>\nextern const u8 usm_fp_s0_fpo[];\nextern const u8 usm_fp_s0_fpo_end[];\nextern const u32 usm_fp_s0_fpo_size;\n' > $@

$(SHADER_DIR)/usm_fp_s1_fpo.h: $(SHADER_FP_S1)
	@mkdir -p $(dir $@)
	@printf '/* Auto-generated by Makefile */\n#pragma once\n#include <ppu-types.h>\nextern const u8 usm_fp_s1_fpo[];\nextern const u8 usm_fp_s1_fpo_end[];\nextern const u32 usm_fp_s1_fpo_size;\n' > $@

$(SHADER_DIR)/usm_fp_s2_fpo.h: $(SHADER_FP_S2)
	@mkdir -p $(dir $@)
	@printf '/* Auto-generated by Makefile */\n#pragma once\n#include <ppu-types.h>\nextern const u8 usm_fp_s2_fpo[];\nextern const u8 usm_fp_s2_fpo_end[];\nextern const u32 usm_fp_s2_fpo_size;\n' > $@

$(SHADER_DIR)/usm_fp_water_fpo.h: $(SHADER_FP_WT)
	@mkdir -p $(dir $@)
	@printf '/* Auto-generated by Makefile */\n#pragma once\n#include <ppu-types.h>\nextern const u8 usm_fp_water_fpo[];\nextern const u8 usm_fp_water_fpo_end[];\nextern const u32 usm_fp_water_fpo_size;\n' > $@

$(SHADER_DIR)/usm_fp_ps1_fpo.h: $(SHADER_FP_PS1)
	@mkdir -p $(dir $@)
	@printf '/* Auto-generated by Makefile */\n#pragma once\n#include <ppu-types.h>\nextern const u8 usm_fp_ps1_fpo[];\nextern const u8 usm_fp_ps1_fpo_end[];\nextern const u32 usm_fp_ps1_fpo_size;\n' > $@

$(SHADER_DIR)/usm_fp_post_fpo.h: $(SHADER_FP_PT)
	@mkdir -p $(dir $@)
	@printf '/* Auto-generated by Makefile */\n#pragma once\n#include <ppu-types.h>\nextern const u8 usm_fp_post_fpo[];\nextern const u8 usm_fp_post_fpo_end[];\nextern const u32 usm_fp_post_fpo_size;\n' > $@

$(SHADER_DIR)/%.vpo.o: $(SHADER_DIR)/%.vpo
	@mkdir -p $(dir $@)
	$(BIN2S) -a 64 $< > $@.s
	$(PPU_AS) -o $@ $@.s
	@rm -f $@.s

$(SHADER_DIR)/%.fpo.o: $(SHADER_DIR)/%.fpo
	@mkdir -p $(dir $@)
	$(BIN2S) -a 64 $< > $@.s
	$(PPU_AS) -o $@ $@.s
	@rm -f $@.s

$(BUILDDIR)/obj/shims/d3d9_rsx.o: $(SHADER_HDRS)

# P5: compile the measured hottest lifted TUs with -O2 (verified under 70 MiB .text hard gate)
$(BUILDDIR)/obj/recomp/recomp_000.o: RECOMP_OPT := -O2
$(BUILDDIR)/obj/recomp/recomp_001.o: RECOMP_OPT := -O2
$(BUILDDIR)/obj/recomp/recomp_002.o: RECOMP_OPT := -O2
$(BUILDDIR)/obj/recomp/recomp_040.o: RECOMP_OPT := -O2
$(BUILDDIR)/obj/recomp/recomp_041.o: RECOMP_OPT := -O2
$(BUILDDIR)/obj/recomp/recomp_042.o: RECOMP_OPT := -O2
$(BUILDDIR)/obj/recomp/recomp_100.o: RECOMP_OPT := -O2
$(BUILDDIR)/obj/recomp/recomp_104.o: RECOMP_OPT := -O2
$(BUILDDIR)/obj/recomp/recomp_106.o: RECOMP_OPT := -O2
$(BUILDDIR)/obj/recomp/recomp_107.o: RECOMP_OPT := -O2
$(BUILDDIR)/obj/recomp/recomp_108.o: RECOMP_OPT := -O2

$(BUILDDIR)/obj/recomp/recomp_%.o: $(SRC_ROOT)/recomp/recomp_%.c
	@mkdir -p $(dir $@)
	$(CC) $(RECOMP_CFLAGS) -c $< -o $@

$(BUILDDIR)/obj/%.o: $(SRC_ROOT)/%.c
	@mkdir -p $(dir $@)
	$(CC) $(CORE_CFLAGS) -c $< -o $@

# main.c bakes USM_BUILD_TIMESTAMP into the boot log. Keep the stamp truthful on
# incremental builds by always recompiling this one small TU (everything else
# still rebuilds only on dependency changes).
$(BUILDDIR)/obj/main.o: FORCE
.PHONY: FORCE
FORCE:

$(CURDIR)/$(TARGET).elf: $(ALL_OBJS)
	@mkdir -p $(BUILDDIR)
	$(CC) $(LDFLAGS) $(ALL_OBJS) $(LDLIBS) -o $@

# The stripped ELF is a real declared target: EBOOT signing and SELF/SPRX both
# consume it, so removing it must regenerate it even if usm_ps3.self is newer
# than usm_ps3.elf (previously this left SELF_NPDRM with a missing input).
STRIPPED_ELF := $(BUILDDIR)/$(TARGET).stripped.elf
$(STRIPPED_ELF): $(CURDIR)/$(TARGET).elf
	@mkdir -p $(BUILDDIR)
	$(STRIP) $< -o $@

$(CURDIR)/$(TARGET).self: $(STRIPPED_ELF)
	$(SPRX) $<
	$(SELF) $< $@
	$(FSELF) $< $(CURDIR)/$(TARGET).fake.self

check-size: $(CURDIR)/$(TARGET).elf
	@TEXT_SZ=$$($(PREFIX)size -A $< | awk '$$1 == ".text" { print $$2 }'); \
	case "$$TEXT_SZ" in ''|*[!0-9]*) echo "ERROR: could not measure .text size from $<" >&2; exit 1;; esac; \
	if [ "$$TEXT_SZ" -le 0 ]; then echo "ERROR: invalid .text size ($$TEXT_SZ)" >&2; exit 1; fi; \
	echo "[HardGate] .text size = $${TEXT_SZ} bytes (limit = $(TEXT_MAX_BYTES) bytes)"; \
	if [ "$$TEXT_SZ" -gt "$(TEXT_MAX_BYTES)" ]; then \
		echo "ERROR: .text exceeds 70 MiB Hard Gate limit!" >&2; \
		exit 1; \
	fi

$(EBOOT_BIN): $(CURDIR)/$(TARGET).self check-size
	@mkdir -p $(PKG_USRDIR)
	$(SELF_NPDRM) $(BUILDDIR)/$(TARGET).stripped.elf $@ $(CONTENTID)

$(PARAM_SFO):
	@mkdir -p $(PKG_STAGE)
	$(SFO) --title "$(TITLE)" --appid "$(APPID)" -f $(SFOXML) $@

#---------------------------------------------------------------------------------
# Package numbering & packaging (USM<6 digits>.pkg, +1 per build)
#---------------------------------------------------------------------------------
# Without PKG_OUT: reserve the next number atomically, then build that concrete
# target in a sub-make (so the file rule below sees a real PKG_OUT). The cursor
# before the build starts, so two concurrent builds can never share a number;
# the cursor never moves backwards, so a failed build leaves a gap. With an
# explicit PKG_OUT the parse-time `check` above already validated the
# name/number; the cursor only moves forward after a successful package
# (`advance`). USM_ALLOW_PKG_REUSE=1 overrides the "number must be >= next
# free" rule for a deliberate re-package of an existing number.
ifneq ($(strip $(PKG_OUT)),)
.PHONY: pkg _pkg
pkg: $(PKG_OUT)
_pkg: $(PKG_OUT)

$(PKG_OUT): $(EBOOT_BIN) $(PARAM_SFO)
	@if [ -f "$(CURDIR)/assets/ICON0.PNG" ]; then \
		cp "$(CURDIR)/assets/ICON0.PNG" "$(PKG_STAGE)/ICON0.PNG"; \
	elif [ -f "$(ICON0)" ]; then \
		cp "$(ICON0)" "$(PKG_STAGE)/ICON0.PNG"; \
	fi
	$(PKG) --contentid "$(CONTENTID)" "$(PKG_STAGE)/" "$@"
	$(PACKAGE_FINALIZE) "$@"
	@$(PYTHON) "$(PKG_COUNTER_PY)" advance "$(CURDIR)" "$(PKG_COUNTER)" "$@" || exit 1
	@echo "[OK] Built $(PKG_OUT) (TITLE_ID=$(APPID))"
else
.PHONY: pkg
pkg:
	@if [ -n "$(findstring n,$(firstword -$(MAKEFLAGS)))" ]; then \
		echo "[dry-run] would reserve the next package number (peek: USM$(NEXT_PKG_NUM).pkg) and build it"; \
		exit 0; \
	fi; \
	out=$$($(PYTHON) "$(PKG_COUNTER_PY)" reserve "$(CURDIR)" "$(PKG_COUNTER)") || exit 1; \
	num=$$(basename "$$out"); num=$${num#USM}; num=$${num%.pkg}; \
	echo "[pkg] Reserved $$(basename "$$out")"; \
	USM_PKG_RESERVED="$$num" $(MAKE) --no-print-directory $(if $(NUM_JOBS),-j$(NUM_JOBS),) _pkg PKG_OUT="$$out"
endif

clean:
	rm -rf $(BUILDDIR) $(CURDIR)/$(TARGET).elf $(CURDIR)/$(TARGET).self \
	       $(CURDIR)/$(TARGET).fake.self

-include $(ALL_DEPS)
