#!/usr/bin/env bash
# Install the host packages Buildroot needs (Debian/Ubuntu), then check that the
# Zigma Free musl toolchain is where scripts/build.sh expects it.
#   scripts/install-build-deps.sh
set -euo pipefail

pkgs=(build-essential gcc g++ make patch perl python3 rsync bc cpio unzip file
      wget curl ca-certificates xz-utils bzip2 gzip tar sed gawk libncurses-dev)
missing=()
for p in "${pkgs[@]}"; do
    dpkg-query -W -f='${Status}' "$p" 2>/dev/null | grep -q 'ok installed' || missing+=("$p")
done
if ((${#missing[@]})); then
    echo "Installing: ${missing[*]}"
    sudo apt-get update
    sudo apt-get install -y "${missing[@]}"
else
    echo "Host packages: all present."
fi

here=$(cd "$(dirname "$0")/.." && pwd)
# shellcheck source=build.env
. "$here/scripts/build.env"
if [[ -x ${TOOLCHAIN}/bin/arm-buildroot-linux-musleabi-gcc ]]; then
    echo "Toolchain: $TOOLCHAIN"
else
    cat >&2 <<MSG
Toolchain not found at $TOOLCHAIN
It is the bootlin armv5-eabi--musl--stable-2026.08-1 toolchain that Zigma Free downloads.
Get it from https://toolchains.bootlin.com/ (armv5-eabi, musl, stable 2026.08-1) and either
unpack it there or run: TOOLCHAIN=/path/to/it scripts/build.sh
MSG
    exit 1
fi
