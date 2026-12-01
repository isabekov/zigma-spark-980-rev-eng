// rea decompile_all
// name: FUN_0014c018
// address: 0x14c018
// body: available
// range: 0x14c018-0x14c10d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0014c018(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  piVar3 = (int *)*param_2;
  piVar6 = (int *)param_2[1];
  iVar1 = (int)piVar6 - (int)piVar3;
  piVar4 = piVar3;
  if (0 < iVar1 >> 5) {
    iVar2 = *param_1;
    piVar5 = piVar3 + (iVar1 >> 5) * 8;
    do {
      if ((*piVar4 == iVar2) && (piVar4[1] == param_1[1])) goto LAB_0014c056;
      if ((piVar4[2] == iVar2) && (piVar4[3] == param_1[1])) {
        piVar4 = piVar4 + 2;
        goto LAB_0014c056;
      }
      if ((piVar4[4] == iVar2) && (piVar4[5] == param_1[1])) {
        piVar4 = piVar4 + 4;
        goto LAB_0014c056;
      }
      if ((piVar4[6] == iVar2) && (piVar4[7] == param_1[1])) {
        piVar4 = piVar4 + 6;
        goto LAB_0014c056;
      }
      piVar4 = piVar4 + 8;
    } while (piVar5 != piVar4);
    iVar1 = (int)piVar6 - (int)piVar5;
    piVar4 = piVar5;
  }
  iVar2 = iVar1 >> 3;
  if (iVar2 == 2) {
    iVar1 = *param_1;
LAB_0014c0d6:
    if ((*piVar4 != iVar1) || (iVar2 = param_1[1], piVar4[1] != iVar2)) {
      piVar4 = piVar4 + 2;
LAB_0014c0b6:
      iVar2 = *piVar4;
      if ((iVar1 != iVar2) || (iVar2 = piVar4[1], iVar2 != param_1[1])) goto LAB_0014c096;
    }
  }
  else {
    if (iVar2 != 3) {
      if (iVar2 != 1) goto LAB_0014c096;
      iVar1 = *param_1;
      goto LAB_0014c0b6;
    }
    iVar1 = *param_1;
    if ((*piVar4 != iVar1) || (iVar2 = param_1[1], piVar4[1] != iVar2)) {
      piVar4 = piVar4 + 2;
      goto LAB_0014c0d6;
    }
  }
LAB_0014c056:
  if (piVar6 != piVar4) {
    return (int)piVar4 - (int)piVar3 >> 3;
  }
LAB_0014c096:
  if ((int *)param_2[2] == piVar6) {
    FUN_0012e7c0(param_2,param_1,iVar2,(int *)param_2[2],param_4);
    piVar6 = (int *)param_2[1];
    piVar3 = (int *)*param_2;
  }
  else {
    if (piVar6 != (int *)0x0) {
      iVar1 = param_1[1];
      *piVar6 = *param_1;
      piVar6[1] = iVar1;
    }
    piVar6 = piVar6 + 2;
    param_2[1] = piVar6;
  }
  return ((int)piVar6 - (int)piVar3 >> 3) + -1;
}

