# Cross-build zigma-lidarwatch for the robot (static, musl, ARM EABI5).
# Override the toolchain with: make CROSS=/path/to/bin/arm-buildroot-linux-musleabi-
# Host build for testing: make host
TOOLCHAIN ?= $(HOME)/Downloads/Distributive/ZigmaSpark980_Hacking/zigma-spark-980-free/src/robot/build/toolchain/armv5-eabi--musl--stable-2026.08-1
CROSS ?= $(TOOLCHAIN)/bin/arm-buildroot-linux-musleabi-
CC = $(CROSS)gcc
STRIP = $(CROSS)strip
CFLAGS ?= -O2 -Wall -Wextra

zigma-lidarwatch: zigma-lidarwatch.c
	$(CC) $(CFLAGS) -static -o $@ $< -lm
	$(STRIP) $@

host: zigma-lidarwatch.c
	cc $(CFLAGS) -o zigma-lidarwatch-host $< -lm

clean:
	rm -f zigma-lidarwatch zigma-lidarwatch-host
.PHONY: clean host
