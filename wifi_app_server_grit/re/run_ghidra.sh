#!/bin/sh
# Re-run Ghidra pass 2 (seed functions, apply types/prototypes, decompile, export).
# Requires GHIDRA_INSTALL_DIR. Output: analysis/ghidra_pass2
set -e
here=$(cd "$(dirname "$0")/.." && pwd)
work=${TMPDIR:-/tmp}/wasg-ghidra.$$
mkdir -p "$work/proj" "$work/scripts"
cp "$here/re/Pass2.java" "$work/scripts/"
rm -rf "$here/analysis/ghidra_pass2"
cd "$work"
"$GHIDRA_INSTALL_DIR/support/analyzeHeadless" "$work/proj" wasg -import "$here/original/wifi_app_server_grit" \
    -deleteProject -scriptPath "$work/scripts" -postScript Pass2.java \
    "$here/re/function_seeds.txt" "$here/analysis/ghidra_pass2" "$here/re/ghidra_types.h" "$here/re/prototypes.txt" \
    > "$work/headless.log" 2>&1 || { tail -30 "$work/headless.log"; exit 1; }
grep 'Pass2.java>' "$work/headless.log"
cd "$here"; rm -rf "$work"
