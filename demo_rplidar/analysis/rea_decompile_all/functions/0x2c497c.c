// rea decompile_all
// name: FUN_002c497c
// address: 0x2c497c
// body: available
// range: 0x2c497c-0x2c498b inclusive
// range: 0x2c4994-0x2c49d3 inclusive
// range: 0x2c4a4a-0x2c4a61 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_002c497c(uint param_1)

{
  uint uVar1;
  undefined1 *apuStack_cc [2];
  undefined1 auStack_c4 [16];
  undefined1 *apuStack_b4 [2];
  undefined1 auStack_ac [16];
  undefined1 *apuStack_9c [2];
  undefined1 auStack_94 [16];
  undefined1 auStack_84 [112];
  
  uVar1 = param_1 & 0x10;
  switch(param_1 & 0xf) {
  case 0:
    return &DAT_003f4380;
  case 1:
    break;
  case 2:
    return &DAT_003f3f80;
  case 3:
    if (uVar1 == 0) {
      return &DAT_003f4100;
    }
    return &DAT_003f49a0;
  case 4:
    if (uVar1 == 0) {
      return &DAT_003f4500;
    }
    return &DAT_003f4e20;
  case 5:
    if (uVar1 == 0) {
      return &DAT_003f4820;
    }
    return &DAT_003f4fa0;
  case 6:
    return &DAT_003f4ca0;
  case 7:
    return &DAT_003f4b20;
  default:
    FUN_002c08e4(apuStack_cc,"Unknown font type");
    FUN_002c08e4(apuStack_b4,"getFontData");
    FUN_002c08e4(apuStack_9c,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/drawing.cpp"
                );
    FUN_002bfcc8(auStack_84,0xffffff2d,apuStack_cc,apuStack_b4,apuStack_9c,0x82b);
    FUN_002c01e0(auStack_84);
    FUN_002bfaa0(auStack_84);
    if (apuStack_9c[0] != auStack_94) {
      operator_delete(apuStack_9c[0]);
    }
    if (apuStack_b4[0] != auStack_ac) {
      operator_delete(apuStack_b4[0]);
    }
    if (apuStack_cc[0] != auStack_c4) {
      operator_delete(apuStack_cc[0]);
    }
    return (undefined *)0x0;
  }
  if (uVar1 == 0) {
    return &DAT_003f3e00;
  }
  return &DAT_003f46a0;
}

