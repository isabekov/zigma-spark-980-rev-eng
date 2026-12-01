// rea decompile_all
// name: switchD_002c4988::default
// address: 0x2c49d4
// body: available
// range: 0x2c49d4-0x2c4a49 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 switchD_002c4988::default(void)

{
  undefined1 *local_cc [2];
  undefined1 auStack_c4 [16];
  undefined1 *local_b4 [2];
  undefined1 auStack_ac [16];
  undefined1 *local_9c [2];
  undefined1 auStack_94 [16];
  undefined1 auStack_84 [112];
  
  FUN_002c08e4(local_cc,"Unknown font type");
  FUN_002c08e4(local_b4,"getFontData");
  FUN_002c08e4(local_9c,
               "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/drawing.cpp"
              );
  FUN_002bfcc8(auStack_84,0xffffff2d,local_cc,local_b4,local_9c,0x82b);
  FUN_002c01e0(auStack_84);
  FUN_002bfaa0(auStack_84);
  if (local_9c[0] != auStack_94) {
    operator_delete(local_9c[0]);
  }
  if (local_b4[0] != auStack_ac) {
    operator_delete(local_b4[0]);
  }
  if (local_cc[0] != auStack_c4) {
    operator_delete(local_cc[0]);
  }
  return 0;
}

