// rea decompile_all
// name: FUN_0013eb28
// address: 0x13eb28
// body: available
// range: 0x13eb28-0x13ec15 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0013eb28(int param_1,int param_2,uint param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  
  iVar2 = (int)(param_3 - 1) / 2;
  if (param_2 < iVar2) {
    iVar9 = *param_5;
    iVar6 = param_2;
    do {
      iVar4 = iVar6 + 1;
      iVar7 = iVar4 * 2;
      iVar8 = *(int *)(param_1 + iVar4 * 8);
      iVar4 = iVar4 * 8;
      iVar3 = iVar7 + -1;
      iVar1 = *(int *)(param_1 + iVar3 * 4);
      if (*(float *)(iVar9 + iVar1 * 4) < *(float *)(iVar9 + iVar8 * 4)) {
        iVar4 = iVar3 * 4;
        iVar8 = iVar1;
        iVar7 = iVar3;
      }
      piVar5 = (int *)(param_1 + iVar4);
      *(int *)(param_1 + iVar6 * 4) = iVar8;
      iVar6 = iVar7;
    } while (iVar7 < iVar2);
    if ((param_3 & 1) == 0) goto LAB_0013eb92;
  }
  else {
    piVar5 = (int *)(param_1 + param_2 * 4);
    if ((param_3 & 1) != 0) goto LAB_0013ebde;
    iVar7 = param_2;
LAB_0013eb92:
    if (iVar7 == (int)(param_3 - 2) / 2) {
      iVar7 = iVar7 * 2 + 1;
      *piVar5 = *(int *)(param_1 + iVar7 * 4);
      piVar5 = (int *)(param_1 + iVar7 * 4);
    }
  }
  if (param_2 < iVar7) {
    iVar9 = *param_5;
    iVar2 = (iVar7 + -1) / 2;
    fVar10 = *(float *)(iVar9 + param_4 * 4);
    iVar6 = *(int *)(param_1 + iVar2 * 4);
    while (iVar4 = iVar2, fVar10 < *(float *)(iVar9 + iVar6 * 4)) {
      *(int *)(param_1 + iVar7 * 4) = iVar6;
      piVar5 = (int *)(param_1 + iVar4 * 4);
      iVar2 = (iVar4 + -1) / 2;
      if (iVar4 <= param_2) break;
      iVar6 = *(int *)(param_1 + iVar2 * 4);
      iVar7 = iVar4;
    }
  }
LAB_0013ebde:
  *piVar5 = param_4;
  return;
}

