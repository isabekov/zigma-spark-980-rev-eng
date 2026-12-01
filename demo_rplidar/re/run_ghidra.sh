#!/bin/sh
# Reproduce the whole analysis from original/demo_rplidar.
# Needs GHIDRA_INSTALL_DIR, python3, c++filt and the ARM readelf (READELF=...).
# Steps (about 1 hour in total on a desktop):
#   1. import + auto-analysis into a Ghidra project           (~7 min)
#   2. seed functions missed by analysis (.ARM.exidx, vtables) (~1 min)
#   3. attribution export (strings, calls, vtables)            (~2 min)
#   4. RTTI/vtable recovery, source-file attribution, names    (seconds)
#   5. decompile the vendor range [0x1a338, 0x1fc390)          (~40 min)
#   6. generate src/ and include/
set -e
here=$(cd "$(dirname "$0")/.." && pwd)
work=${WORK:-${TMPDIR:-/tmp}/demo_rplidar-ghidra}
READELF=${READELF:-arm-buildroot-linux-musleabi-readelf}
VLO=0x1a338
VHI=0x1fc390
bin="$here/original/demo_rplidar"
ah="$GHIDRA_INSTALL_DIR/support/analyzeHeadless"
mkdir -p "$work"

if [ ! -f "$work/rplidar.gpr" ]; then
    "$ah" "$work" rplidar -import "$bin" -analysisTimeoutPerFile 3600 > "$work/import.log" 2>&1
fi

# step 2: seeds from .ARM.exidx and vtables (vtables need a first attribution export)
"$READELF" -u "$bin" | grep -oE '^0x[0-9a-f]+' | sort -u > "$here/re/seeds_exidx.txt"
"$ah" "$work" rplidar -process demo_rplidar -noanalysis -readOnly -scriptPath "$here/re" \
    -postScript Attrib.java "$here/analysis/attrib" > "$work/attrib0.log" 2>&1
python3 -I "$here/re/rtti.py" "$bin" "$here/analysis/attrib/functions.tsv" "$here/analysis/rtti"
python3 -I - "$bin" "$here/analysis/rtti/classes.tsv" "$here/re/seeds_vtable.txt" <<'EOF'
import struct, sys
b = open(sys.argv[1], 'rb').read()
ti = {int(l.split('\t')[0], 16) for l in open(sys.argv[2])}
shoff, = struct.unpack_from('<I', b, 0x20); es, n, si = struct.unpack_from('<HHH', b, 0x2e)
h = [struct.unpack_from('<IIIIIIIIII', b, shoff + i * es) for i in range(n)]
st = h[si][4]
sec = {b[st + x[0]: b.index(b'\0', st + x[0])].decode(): x for x in h}
text = sec['.text']
seeds = set()
for name in ('.data.rel.ro', '.data'):
    x = sec[name]; off, size = x[4], x[5]
    for o in range(4, size - 8, 4):
        w = struct.unpack_from('<I', b, off + o)[0]
        prev = struct.unpack_from('<I', b, off + o - 4)[0]
        if w in ti and (prev == 0 or prev >= 0xffff0000):
            p = o + 4
            while p < size - 4:
                v = struct.unpack_from('<I', b, off + p)[0]
                if text[3] <= v < text[3] + text[5]: seeds.add(v)
                elif v != 0: break
                p += 4
open(sys.argv[3], 'w').write(''.join('0x%x\n' % s for s in sorted(seeds)))
EOF
"$ah" "$work" rplidar -process demo_rplidar -noanalysis -scriptPath "$here/re" \
    -postScript Seed.java "$here/re/seeds_vtable.txt" "$here/re/seeds_exidx.txt" > "$work/seed.log" 2>&1
grep 'Seed.java>' "$work/seed.log"

# step 3-4 on the seeded program
rm -rf "$here/analysis/attrib"
"$ah" "$work" rplidar -process demo_rplidar -noanalysis -readOnly -scriptPath "$here/re" \
    -postScript Attrib.java "$here/analysis/attrib" > "$work/attrib.log" 2>&1
python3 -I "$here/re/rtti.py" "$bin" "$here/analysis/attrib/functions.tsv" "$here/analysis/rtti"
python3 -I "$here/re/attribute.py" "$here/analysis/attrib" $VLO $VHI "$here/analysis/attribution.tsv"
# names.tsv = generated names + hand-maintained entries (re/names_manual.tsv)
python3 -I "$here/re/make_names.py" "$here/analysis" $VLO $VHI "$here/re/library_ranges.tsv" "$here/re/names.tsv"
cat "$here/re/names_manual.tsv" >> "$here/re/names.tsv"

# step 5
rm -rf "$here/analysis/ghidra_export"
"$ah" "$work" rplidar -process demo_rplidar -noanalysis -readOnly -scriptPath "$here/re" \
    -postScript Export.java "$here/re/seeds_none.txt" "$here/analysis/ghidra_export" \
    "$here/re/ghidra_types.h" "$here/re/names.tsv" $VLO $VHI > "$work/export.log" 2>&1
grep 'Export.java>' "$work/export.log" | grep -v 'left as-is'

# step 6
python3 -I "$here/re/gen_project.py" "$here/analysis/ghidra_export" "$here/analysis/attribution.tsv" \
    "$here/analysis/rtti" "$here"
