// rea decompile_all
// name: FUN_001a34f8
// address: 0x1a34f8
// body: available
// range: 0x1a34f8-0x1a3745 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double * FUN_001a34f8(double *param_1,undefined4 param_2,double *param_3,double *param_4)

{
  double *pdVar1;
  int iVar2;
  double dVar3;
  
  iVar2 = (int)param_3 - (int)param_1;
  if (0 < iVar2 >> 7) {
    dVar3 = *param_4;
    pdVar1 = param_1 + (iVar2 >> 7) * 0x10;
    do {
      if ((((*param_1 == dVar3) && (param_1[1] == param_4[1])) && (param_1[2] == param_4[2])) &&
         (param_1[3] == param_4[3])) {
        return param_1;
      }
      if (((param_1[4] == dVar3) && (param_1[5] == param_4[1])) &&
         ((param_1[6] == param_4[2] && (param_1[7] == param_4[3])))) {
        return param_1 + 4;
      }
      if (((param_1[8] == dVar3) && (param_1[9] == param_4[1])) &&
         ((param_1[10] == param_4[2] && (param_1[0xb] == param_4[3])))) {
        return param_1 + 8;
      }
      if ((((param_1[0xc] == dVar3) && (param_1[0xd] == param_4[1])) && (param_1[0xe] == param_4[2])
          ) && (param_1[0xf] == param_4[3])) {
        return param_1 + 0xc;
      }
      param_1 = param_1 + 0x10;
    } while (pdVar1 != param_1);
    iVar2 = (int)param_3 - (int)pdVar1;
    param_1 = pdVar1;
  }
  iVar2 = iVar2 >> 5;
  if (iVar2 == 2) {
    dVar3 = *param_4;
  }
  else {
    if (iVar2 != 3) {
      if (iVar2 != 1) {
        return param_3;
      }
      dVar3 = *param_4;
      goto LAB_001a3660;
    }
    dVar3 = *param_4;
    if (((*param_1 == dVar3) && (param_1[1] == param_4[1])) &&
       ((param_1[2] == param_4[2] && (param_1[3] == param_4[3])))) {
      return param_1;
    }
    param_1 = param_1 + 4;
  }
  if (((*param_1 == dVar3) && (param_1[1] == param_4[1])) &&
     ((param_1[2] == param_4[2] && (param_1[3] == param_4[3])))) {
    return param_1;
  }
  param_1 = param_1 + 4;
LAB_001a3660:
  if (((*param_1 != dVar3) || (param_1[1] != param_4[1])) || (param_1[2] != param_4[2])) {
    return param_3;
  }
  if (param_1[3] == param_4[3]) {
    return param_1;
  }
  return param_3;
}

