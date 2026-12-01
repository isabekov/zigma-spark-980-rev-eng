DIA ?= dia
DOT ?= dot

DIA_FILES := $(wildcard *.dia)
GV_FILES  := $(wildcard *.gv)
DIA_SVGS  := $(DIA_FILES:.dia=.svg)
GV_SVGS   := $(GV_FILES:.gv=.svg)

.PHONY: all gv dia clean

# Graphviz renders the .gv sources; Dia is only needed for the .dia diagrams
# (Graphviz cannot read .dia files).
all: gv $(if $(shell command -v $(DIA)),dia,dia-missing)

gv: $(GV_SVGS)
dia: $(DIA_SVGS)

.PHONY: dia-missing
dia-missing:
	@echo "note: '$(DIA)' not found, skipping $(DIA_FILES) (install with: sudo apt install dia)"

%.svg: %.gv
	$(DOT) -Tsvg $< -o $@

%.svg: %.dia
	$(DIA) --filter=svg --export=$@ $<

clean:
	rm -f $(DIA_SVGS) $(GV_SVGS)
