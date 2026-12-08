# Cross-build the two helper programs. scripts/build.sh passes CROSS, SYSROOT and
# PKG_CONFIG from the Buildroot output; zigma-bt-agent links against its libdbus.
# For a quick test on this computer: make CROSS= SYSROOT= PKG_CONFIG=pkg-config
CROSS ?= arm-buildroot-linux-musleabi-
SYSROOT ?=
PKG_CONFIG ?= pkg-config
CC = $(CROSS)gcc
CFLAGS ?= -Os -Wall -Wextra
SYSROOT_FLAGS = $(if $(SYSROOT),--sysroot=$(SYSROOT))
PKG_ENV = $(if $(SYSROOT),PKG_CONFIG_SYSROOT_DIR=$(SYSROOT) PKG_CONFIG_LIBDIR=$(SYSROOT)/usr/lib/pkgconfig)
DBUS_CFLAGS = $(shell $(PKG_ENV) $(PKG_CONFIG) --cflags dbus-1)
DBUS_LIBS = $(shell $(PKG_ENV) $(PKG_CONFIG) --libs dbus-1)

all: zigma-bt-agent zigma-bt-bridge

zigma-bt-agent: zigma-bt-agent.c
	$(CC) $(CFLAGS) $(SYSROOT_FLAGS) $(DBUS_CFLAGS) -o $@ $< $(DBUS_LIBS)

zigma-bt-bridge: zigma-bt-bridge.c
	$(CC) $(CFLAGS) $(SYSROOT_FLAGS) -o $@ $<

clean:
	rm -f zigma-bt-agent zigma-bt-bridge
.PHONY: all clean
