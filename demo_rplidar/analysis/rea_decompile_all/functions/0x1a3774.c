// rea decompile_all
// name: FUN_001a3774
// address: 0x1a3774
// body: available
// range: 0x1a3774-0x1a383d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_001a3774(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (int)param_2 - (int)param_1;
  if (0 < iVar2 >> 5) {
    iVar3 = *param_3;
    piVar1 = param_1 + (iVar2 >> 5) * 8;
    do {
      if ((iVar3 == *param_1) && (param_1[1] == param_3[1])) {
        return param_1;
      }
      if ((iVar3 == param_1[2]) && (param_1[3] == param_3[1])) {
        return param_1 + 2;
      }
      if ((iVar3 == param_1[4]) && (param_1[5] == param_3[1])) {
        return param_1 + 4;
      }
      if ((iVar3 == param_1[6]) && (param_1[7] == param_3[1])) {
        return param_1 + 6;
      }
      param_1 = param_1 + 8;
    } while (piVar1 != param_1);
    iVar2 = (int)param_2 - (int)piVar1;
    param_1 = piVar1;
  }
  iVar2 = iVar2 >> 3;
  if (iVar2 == 2) {
    iVar2 = *param_3;
  }
  else {
    if (iVar2 != 3) {
      if (iVar2 != 1) {
        return param_2;
      }
      iVar2 = *param_3;
      goto LAB_001a37fc;
    }
    iVar2 = *param_3;
    if ((*param_1 == iVar2) && (param_1[1] == param_3[1])) {
      return param_1;
    }
    param_1 = param_1 + 2;
  }
  if ((*param_1 == iVar2) && (param_1[1] == param_3[1])) {
    return param_1;
  }
  param_1 = param_1 + 2;
LAB_001a37fc:
  if ((*param_1 == iVar2) && (param_1[1] == param_3[1])) {
    return param_1;
  }
  return param_2;
}

