// rea decompile_all
// name: FUN_003509e0
// address: 0x3509e0
// body: available
// range: 0x3509e0-0x350a8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003509e0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  
  puVar11 = (undefined4 *)param_1[1];
  puVar1 = (undefined4 *)*param_1;
  iVar4 = (int)puVar11 - (int)puVar1;
  uVar8 = iVar4 >> 4;
  if (uVar8 == 0) {
    uVar8 = 0x10;
  }
  else if ((CARRY4(uVar8,uVar8)) || (0xfffffff < uVar8 * 2)) {
    uVar8 = 0xfffffff0;
  }
  else {
    puVar7 = (undefined4 *)&DAT_00000010;
    iVar9 = 0;
    puVar2 = (undefined4 *)0x0;
    if (uVar8 * 2 == 0) goto LAB_00350a20;
    uVar8 = uVar8 << 5;
  }
  puVar2 = operator_new(uVar8);
  puVar11 = (undefined4 *)param_1[1];
  iVar9 = uVar8 + (int)puVar2;
  puVar1 = (undefined4 *)*param_1;
  puVar7 = puVar2 + 4;
  iVar4 = (int)puVar11 - (int)puVar1;
LAB_00350a20:
  iVar3 = (int)puVar2 + iVar4;
  if (iVar3 != 0) {
    uVar10 = param_2[2];
    uVar12 = param_2[3];
    *(undefined4 *)((int)puVar2 + iVar4) = *param_2;
    uVar5 = param_2[1];
    *(undefined4 *)(iVar3 + 8) = uVar10;
    *(undefined4 *)(iVar3 + 0xc) = uVar12;
    *(undefined4 *)(iVar3 + 4) = uVar5;
  }
  if (puVar1 != puVar11) {
    puVar7 = puVar2;
    puVar6 = puVar1;
    do {
      if (puVar7 != (undefined4 *)0x0) {
        uVar5 = puVar6[2];
        *puVar7 = *puVar6;
        uVar10 = puVar6[1];
        puVar7[2] = uVar5;
        uVar5 = puVar6[3];
        puVar7[1] = uVar10;
        puVar7[3] = uVar5;
      }
      puVar6 = puVar6 + 4;
      puVar7 = puVar7 + 4;
    } while (puVar6 != puVar11);
    puVar7 = (undefined4 *)(((int)puVar6 - (int)(puVar1 + 4) & 0xfffffff0U) + 0x20 + (int)puVar2);
  }
  if (puVar1 != (undefined4 *)0x0) {
    operator_delete(puVar1);
  }
  *param_1 = (int)puVar2;
  param_1[1] = (int)puVar7;
  param_1[2] = iVar9;
  return;
}

