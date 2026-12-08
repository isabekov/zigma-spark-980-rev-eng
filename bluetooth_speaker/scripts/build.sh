#!/usr/bin/env bash
# Build the Bluetooth speaker stack for the robot.
#   scripts/build.sh            Buildroot (D-Bus, BlueZ, bluez-alsa, SBC), our two
#                               programs, then out/zigma-bt.tar.gz
#   scripts/build.sh package    only redo the last two steps
#   scripts/build.sh clean      remove build/ and out/
#
# Buildroot is downloaded to build/ and verified against BR_SHA256 (scripts/build.env).
# Programs are installed under ROBOT_PREFIX on the robot: their ELF interpreter and
# RUNPATH are rewritten to point there, so they need nothing from the robot's own /lib.
set -euo pipefail
here=$(cd "$(dirname "$0")/.." && pwd)
. "$here/scripts/build.env"
build=$here/build
br=$build/buildroot-$BR_VERSION
o=$build/output
out=$here/out
stage=$out/bt
jobs=$(nproc)

buildroot() {
    mkdir -p "$build/dl"
    local tarball=$build/dl/buildroot-$BR_VERSION.tar.xz
    if [[ ! -d $br ]]; then
        [[ -f $tarball ]] || wget -O "$tarball" "https://buildroot.org/downloads/buildroot-$BR_VERSION.tar.xz"
        echo "$BR_SHA256  $tarball" | sha256sum -c -
        tar -C "$build" -xf "$tarball"
    fi
    [[ -x $TOOLCHAIN/bin/arm-buildroot-linux-musleabi-gcc ]] \
        || { echo "Toolchain missing: $TOOLCHAIN (see scripts/install-build-deps.sh)" >&2; exit 1; }

    # defconfig + the toolchain path for this machine
    cat "$here/br2-external/configs/zigma_bt_defconfig" > "$build/zigma_bt_defconfig"
    echo "BR2_TOOLCHAIN_EXTERNAL_PATH=\"$TOOLCHAIN\"" >> "$build/zigma_bt_defconfig"
    echo "BR2_DL_DIR=\"$build/dl\"" >> "$build/zigma_bt_defconfig"
    # Buildroot refuses to run with "." or an empty entry in PATH, or with a Python venv
    # first in PATH it may pick the venv's python3; give it a plain PATH.
    local path=/usr/local/sbin:/usr/local/bin:/usr/sbin:/usr/bin:/sbin:/bin
    env -i HOME="$HOME" PATH="$path" TERM="${TERM:-dumb}" LANG=C \
        make -C "$br" O="$o" BR2_EXTERNAL="$here/br2-external" \
             BR2_DEFCONFIG="$build/zigma_bt_defconfig" defconfig
    env -i HOME="$HOME" PATH="$path" TERM="${TERM:-dumb}" LANG=C \
        make -C "$br" O="$o" BR2_JLEVEL="$jobs"
}

programs() {
    make -C "$here/src" CROSS="$TOOLCHAIN/bin/arm-buildroot-linux-musleabi-" \
         SYSROOT="$o/staging" PKG_CONFIG="$o/host/bin/pkg-config"
}

# Copy what runs on the robot from Buildroot's target/ into out/bt and fix up the ELFs.
package() {
    local t=$o/target pe=$o/host/bin/patchelf
    rm -rf "$stage"
    mkdir -p "$stage"/{bin,lib,libexec,etc/dbus-1,share/dbus-1}
    install -m755 "$t/usr/bin/dbus-daemon" "$t/usr/libexec/bluetooth/bluetoothd" \
        "$t/usr/bin/bluetoothctl" "$stage/bin/"
    local b
    for b in bluealsad bluealsa bluealsa-cli; do
        [[ -e $t/usr/bin/$b ]] && install -m755 "$t/usr/bin/$b" "$stage/bin/"
    done
    install -m755 "$here/src/zigma-bt-agent" "$here/src/zigma-bt-bridge" "$stage/bin/"
    install -m755 "$here/robot/bt-speaker.sh" "$stage/bin/"
    install -m644 "$here/robot/main.conf" "$here/robot/system.conf" "$stage/etc/"
    install -m644 "$t/usr/share/dbus-1/system.d/"*.conf -t "$stage/etc/dbus-1/" 2>/dev/null || true
    install -m644 "$t/etc/dbus-1/system.d/"*.conf -t "$stage/etc/dbus-1/" 2>/dev/null || true

    # Shared libraries the programs need, resolved from target/, plus the musl loader.
    install -m755 "$TOOLCHAIN/arm-buildroot-linux-musleabi/sysroot/lib/libc.so" \
        "$stage/lib/ld-musl-arm.so.1"
    local -A seen=()
    local queue=("$stage"/bin/*) f n lib
    while ((${#queue[@]})); do
        f=${queue[0]}; queue=("${queue[@]:1}")
        file -L "$f" | grep -q ELF || continue
        for n in $("$pe" --print-needed "$f"); do
            [[ $n == libc.so || -n ${seen[$n]:-} ]] && continue
            seen[$n]=1
            lib=$(find "$t/lib" "$t/usr/lib" -maxdepth 1 -name "$n" | head -1)
            [[ -n $lib ]] || { echo "Missing library $n (needed by $f)" >&2; exit 1; }
            install -m755 "$(readlink -f "$lib")" "$stage/lib/$n"
            queue+=("$stage/lib/$n")
        done
    done
    # libc.so is musl's loader as well; the programs ask for "libc.so".
    ln -sf ld-musl-arm.so.1 "$stage/lib/libc.so"

    for f in "$stage"/bin/* "$stage"/lib/*.so*; do
        [[ -L $f ]] && continue
        file "$f" | grep -q ELF || continue
        "$TOOLCHAIN/bin/arm-buildroot-linux-musleabi-strip" --strip-unneeded "$f" 2>/dev/null || true
        [[ $f == */ld-musl-arm.so.1 ]] && continue
        "$pe" --set-rpath "$ROBOT_PREFIX/lib" "$f"
        [[ $f == */bin/* ]] && "$pe" --set-interpreter "$ROBOT_PREFIX/lib/ld-musl-arm.so.1" "$f"
    done

    install -m755 "$here/robot/S95bluetooth-speaker" "$out/"
    tar -C "$out" -czf "$out/zigma-bt.tar.gz" --owner=0 --group=0 bt
    (cd "$out" && sha256sum zigma-bt.tar.gz > zigma-bt.tar.gz.sha256)
    echo
    du -sh "$stage"; du -sh "$out/zigma-bt.tar.gz"
    echo "Built $out/zigma-bt.tar.gz; install with ./install.sh ROBOT_IP KEY"
}

case ${1:-all} in
    all) buildroot; programs; package ;;
    buildroot) buildroot ;;
    package) programs; package ;;
    clean) rm -rf "$build" "$out"; make -C "$here/src" clean ;;
    *) sed -n '2,5p' "$0"; exit 2 ;;
esac
