PYTHON ?= python3
DOT    ?= dot
DIA    ?= dia
ROOT   := ../..

NAMES := demo_rplidar_modules demo_rplidar_startup
GV    := $(NAMES:=.gv)
DIAS  := $(NAMES:=.dia)

.PHONY: all gv dia dia-missing clean

# <name>.svg is rendered by Graphviz from <name>.gv, <name>-dia.svg by Dia from <name>.dia
# (Graphviz cannot read .dia files).
all: gv $(if $(shell command -v $(DIA)),dia,dia-missing)

gv: $(NAMES:=.svg)
dia: $(NAMES:=-dia.svg)

dia-missing:
	@echo "note: '$(DIA)' not found, skipping $(NAMES:=-dia.svg) (install with: sudo apt install dia)"

callgraph.json: callgraph.py $(ROOT)/analysis/attrib/func_calls.tsv $(ROOT)/analysis/attrib/functions.tsv $(ROOT)/re/library_ranges.tsv
	$(PYTHON) callgraph.py $(ROOT) > $@

# one run of todia.py writes all .gv and .dia files
$(GV) $(DIAS) &: todia.py diadraw.py callgraph.json
	$(PYTHON) todia.py callgraph.json .

%.svg: %.gv
	$(DOT) -Tsvg $< -o $@

%-dia.svg: %.dia
	$(DIA) --filter=svg --export=$@ $<

clean:
	rm -f callgraph.json $(GV) $(DIAS) $(NAMES:=.svg) $(NAMES:=-dia.svg)
