DOTS := $(wildcard *.dot)
all: $(DOTS:.dot=.svg)
%.svg: %.dot
	dot -Tsvg $< -o $@
clean:
	rm -f $(DOTS:.dot=.svg)
.PHONY: all clean
