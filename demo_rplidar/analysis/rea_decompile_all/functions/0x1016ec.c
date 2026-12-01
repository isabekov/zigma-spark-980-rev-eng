// rea decompile_all
// name: FUN_001016ec
// address: 0x1016ec
// body: available
// range: 0x1016ec-0x1017f9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001016ec(int param_1,int param_2,uint param_3,undefined4 param_4,int param_5,
                 undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  
  iVar1 = (int)(param_3 - 1) / 2;
  if (param_2 < iVar1) {
    iVar10 = param_2;
    do {
      puVar11 = (undefined4 *)(param_1 + iVar10 * 0x10);
      iVar9 = (iVar10 + 1) * 2;
      puVar8 = (undefined4 *)(param_1 + (iVar10 + 1) * 0x20);
      iVar6 = iVar9 + -1;
      puVar3 = (undefined4 *)(param_1 + iVar6 * 0x10);
      iVar10 = iVar9;
      if ((int)puVar8[1] < (int)puVar3[1]) {
        iVar10 = iVar6;
        puVar8 = puVar3;
      }
      uVar4 = puVar8[1];
      uVar5 = puVar8[2];
      uVar7 = puVar8[3];
      *puVar11 = *puVar8;
      puVar11[1] = uVar4;
      puVar11[2] = uVar5;
      puVar11[3] = uVar7;
    } while (iVar10 < iVar1);
    puVar3 = puVar8;
    if ((param_3 & 1) == 0) goto LAB_00101742;
  }
  else {
    if ((param_3 & 1) != 0) {
      puVar3 = (undefined4 *)(param_1 + param_2 * 0x10);
      goto LAB_001017ae;
    }
    puVar8 = (undefined4 *)(param_1 + param_2 * 0x10);
    iVar10 = param_2;
LAB_00101742:
    puVar3 = puVar8;
    if (iVar10 == (int)(param_3 - 2) / 2) {
      iVar10 = iVar10 * 2 + 1;
      puVar3 = (undefined4 *)(param_1 + iVar10 * 0x10);
      uVar4 = puVar3[1];
      uVar5 = puVar3[2];
      uVar7 = puVar3[3];
      *puVar8 = *puVar3;
      puVar8[1] = uVar4;
      puVar8[2] = uVar5;
      puVar8[3] = uVar7;
    }
  }
  if (param_2 < iVar10) {
    iVar1 = (iVar10 + -1) / 2;
    iVar6 = iVar1 * 0x10;
    iVar9 = *(int *)(param_1 + iVar6 + 4);
    while (iVar2 = iVar1, iVar9 < param_5) {
      puVar3 = (undefined4 *)(param_1 + iVar6);
      uVar4 = puVar3[1];
      uVar5 = puVar3[2];
      uVar7 = puVar3[3];
      puVar8 = (undefined4 *)(param_1 + iVar10 * 0x10);
      iVar1 = (iVar2 + -1) / 2;
      iVar6 = iVar1 * 0x10;
      *puVar8 = *puVar3;
      puVar8[1] = uVar4;
      puVar8[2] = uVar5;
      puVar8[3] = uVar7;
      if (iVar2 <= param_2) break;
      iVar10 = iVar2;
      iVar9 = *(int *)(param_1 + iVar6 + 4);
    }
  }
LAB_001017ae:
  *puVar3 = param_4;
  puVar3[1] = param_5;
  puVar3[2] = param_6;
  puVar3[3] = param_7;
  return;
}

