# Cross-build zigma-speakerd for the robot (static, musl, ARM EABI5).
# Override the toolchain with: make CROSS=/path/to/bin/arm-buildroot-linux-musleabi-
TOOLCHAIN ?= $(HOME)/Downloads/Distributive/ZigmaSpark980_Hacking/zigma-spark-980-free/src/robot/build/toolchain/armv5-eabi--musl--stable-2026.08-1
CROSS ?= $(TOOLCHAIN)/bin/arm-buildroot-linux-musleabi-
CC = $(CROSS)gcc
STRIP = $(CROSS)strip
CFLAGS ?= -O2 -Wall -Wextra

zigma-speakerd: zigma-speakerd.c
	$(CC) $(CFLAGS) -static -o $@ $<
	$(STRIP) $@

clean:
	rm -f zigma-speakerd
.PHONY: clean
