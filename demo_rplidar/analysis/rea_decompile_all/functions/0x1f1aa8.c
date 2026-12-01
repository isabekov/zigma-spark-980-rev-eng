// rea decompile_all
// name: FUN_001f1aa8
// address: 0x1f1aa8
// body: available
// range: 0x1f1aa8-0x1f1b53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f1aa8(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint in_fpscr;
  float fVar2;
  double dVar3;
  
  if (param_2[2] == 0) {
    param_2[2] = 1;
  }
  else {
    fVar2 = (float)FUN_00029504(param_1);
    uVar1 = FUN_001cf7cc(param_2[1]);
    dVar3 = (double)VectorUnsignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
    if ((float)param_2[5] < ABS((float)(((double)fVar2 * 1000.0) / dVar3))) {
      param_2[4] = 1;
      uVar1 = FUN_001e9c92();
      param_2[3] = uVar1;
    }
  }
  *param_2 = param_1;
  uVar1 = FUN_001e9c92();
  param_2[1] = uVar1;
  return;
}

