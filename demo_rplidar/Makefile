# Makefile for the demo_rplidar vendor-code decompilation (C++). Run ./configure first.
-include config.mk
include sources.mk

BUILD := build
LIB   := $(BUILD)/libhoslam_vendor.a
OBJS  := $(patsubst src/%,$(BUILD)/%.o,$(SOURCES))
HDRS  := $(wildcard include/*.h include/*.hpp)

# Decompiled code: raw offsets, pointer/integer mixing, type punning.
DECOMP_FLAGS := -std=gnu++17 -fpermissive -fno-strict-aliasing -fwrapv -w -Iinclude

.PHONY: all clean distclean check-config regen ghidra stats
all: check-config $(LIB)

check-config:
	@test -f config.mk || { echo "Run ./configure first"; exit 1; }

$(LIB): $(OBJS)
	rm -f $@
	$(AR) rcs $@ $(OBJS)
	@echo "built $@ from $(words $(OBJS)) translation units"

$(BUILD)/%.o: src/% $(HDRS) config.mk
	@mkdir -p $(@D)
	$(CXX) $(CXXFLAGS) $(DECOMP_FLAGS) -x c++ -c $< -o $@

# Per-module function counts and attribution evidence
stats:
	@grep -h '^// Address range' $(SOURCES) | awk '{n+=$$5} END {print n " functions"}'

# Re-run the Ghidra export (needs GHIDRA_INSTALL_DIR and an analyzed project, see re/README.md)
ghidra:
	re/run_ghidra.sh

# Regenerate src/ and include/ from the Ghidra export, then apply the readable
# names of re/renames.tsv (src_raw/ keeps a copy of the output before renaming).
regen:
	python3 -I re/gen_project.py analysis/ghidra_export analysis/attribution.tsv analysis/rtti .
	rm -rf src_raw && cp -a src src_raw
	python3 -I re/gen_local_renames.py .
	python3 -I re/apply_renames.py .

clean:
	rm -rf $(BUILD)

distclean: clean
	rm -f config.mk include/config.h
