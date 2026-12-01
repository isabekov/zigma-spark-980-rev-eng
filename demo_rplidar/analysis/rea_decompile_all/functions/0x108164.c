// rea decompile_all
// name: FUN_00108164
// address: 0x108164
// body: available
// range: 0x108164-0x10822b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00108164(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = (int)param_2 - (int)param_1;
  if (0 < iVar2 >> 4) {
    iVar3 = *param_3;
    if (iVar3 == *param_1) {
      return param_1;
    }
    if (param_1[1] == iVar3) {
      return param_1 + 1;
    }
    if (iVar3 == param_1[2]) {
      return param_1 + 2;
    }
    if (iVar3 == param_1[3]) {
      return param_1 + 3;
    }
    piVar4 = param_1 + (iVar2 >> 4) * 4;
    while (piVar1 = param_1 + 4, piVar4 != piVar1) {
      if (iVar3 == param_1[4]) {
        return piVar1;
      }
      if (iVar3 == param_1[5]) {
        return param_1 + 5;
      }
      if (iVar3 == param_1[6]) {
        return param_1 + 6;
      }
      if (iVar3 == param_1[7]) {
        return param_1 + 7;
      }
      param_1 = piVar1;
    }
    iVar2 = (int)param_2 - (int)piVar4;
    param_1 = piVar4;
  }
  iVar2 = iVar2 >> 2;
  if (iVar2 == 2) {
    iVar2 = *param_3;
  }
  else {
    if (iVar2 != 3) {
      if (iVar2 != 1) {
        return param_2;
      }
      iVar2 = *param_3;
      goto LAB_001081de;
    }
    iVar2 = *param_3;
    if (*param_1 == iVar2) {
      return param_1;
    }
    param_1 = param_1 + 1;
  }
  if (*param_1 == iVar2) {
    return param_1;
  }
  param_1 = param_1 + 1;
LAB_001081de:
  if (*param_1 != iVar2) {
    param_1 = param_2;
  }
  return param_1;
}

