// rea decompile_all
// name: FUN_001931e4
// address: 0x1931e4
// body: available
// range: 0x1931e4-0x19325b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_001931e4(undefined1 *param_1,undefined1 *param_2,code *param_3)

{
  int iVar1;
  undefined1 *puVar2;
  
  iVar1 = (int)param_2 - (int)param_1;
  if (0 < iVar1 >> 2) {
    puVar2 = param_1 + (iVar1 >> 2) * 4;
    do {
      iVar1 = (*param_3)(*param_1);
      if (iVar1 == 0) {
        return param_1;
      }
      iVar1 = (*param_3)(param_1[1]);
      if (iVar1 == 0) {
        return param_1 + 1;
      }
      iVar1 = (*param_3)(param_1[2]);
      if (iVar1 == 0) {
        return param_1 + 2;
      }
      iVar1 = (*param_3)(param_1[3]);
      if (iVar1 == 0) {
        return param_1 + 3;
      }
      param_1 = param_1 + 4;
    } while (puVar2 != param_1);
    iVar1 = (int)param_2 - (int)puVar2;
    param_1 = puVar2;
  }
  if (iVar1 != 2) {
    if (iVar1 != 3) {
      if (iVar1 != 1) {
        return param_2;
      }
      goto LAB_0019324c;
    }
    iVar1 = (*param_3)(*param_1);
    if (iVar1 == 0) {
      return param_1;
    }
    param_1 = param_1 + 1;
  }
  iVar1 = (*param_3)(*param_1);
  if (iVar1 == 0) {
    return param_1;
  }
  param_1 = param_1 + 1;
LAB_0019324c:
  iVar1 = (*param_3)(*param_1);
  if (iVar1 == 0) {
    return param_1;
  }
  return param_2;
}

