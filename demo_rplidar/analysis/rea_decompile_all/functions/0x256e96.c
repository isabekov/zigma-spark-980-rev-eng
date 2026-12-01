// rea decompile_all
// name: FUN_00256e96
// address: 0x256e96
// body: available
// range: 0x256e96-0x256f39 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte * FUN_00256e96(byte *param_1,byte *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  byte *local_14;
  
  *param_3 = 0;
  param_3[1] = 0;
  for (local_14 = param_1;
      (local_14 < param_2 &&
      ((((uVar2 = (uint)*local_14, 0x2f < uVar2 && (uVar2 < 0x3a)) ||
        ((0x40 < uVar2 && (uVar2 < 0x47)))) || ((0x60 < uVar2 && (uVar2 < 0x67))))));
      local_14 = local_14 + 1) {
    uVar1 = *param_3;
    if (uVar2 < 0x41) {
      uVar2 = uVar2 - 0x30;
    }
    else {
      uVar2 = (uVar2 & 0xf) + 9;
    }
    *param_3 = uVar2 | uVar1 << 4;
    param_3[1] = (int)uVar2 >> 0x1f | param_3[1] << 4 | uVar1 >> 0x1c;
  }
  if (param_2 < local_14) {
    FUN_0025647c();
  }
  return local_14;
}

