// rea decompile_all
// name: FUN_000aa6a4
// address: 0xaa6a4
// body: available
// range: 0xaa560-0xaa6a1 inclusive
// range: 0xaa6a4-0xaa6fb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000aa6a4(undefined4 *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  
  puVar5 = (undefined4 *)param_1[1];
  if (puVar5 != (undefined4 *)param_1[2]) {
    if (puVar5 != (undefined4 *)0x0) {
      uVar4 = param_2[1];
      uVar1 = *(undefined1 *)(param_2 + 2);
      uVar11 = param_2[3];
      uVar10 = param_2[4];
      *puVar5 = *param_2;
      uVar8 = param_2[5];
      puVar5[8] = 0;
      puVar5[6] = 0;
      puVar5[7] = 0;
      puVar5[1] = uVar4;
      uVar4 = param_2[6];
      *(undefined1 *)(puVar5 + 2) = uVar1;
      puVar5[3] = uVar11;
      puVar5[6] = uVar4;
      puVar5[4] = uVar10;
      uVar4 = param_2[7];
      puVar5[5] = uVar8;
      param_2[6] = 0;
      uVar8 = puVar5[7];
      puVar5[7] = uVar4;
      param_2[7] = uVar8;
      uVar4 = puVar5[8];
      puVar5[8] = param_2[8];
      param_2[8] = uVar4;
    }
    param_1[1] = puVar5 + 9;
    return;
  }
  puVar5 = (undefined4 *)*param_1;
  puVar2 = (undefined4 *)param_1[1];
  iVar12 = (int)puVar2 - (int)puVar5;
  iVar14 = iVar12 >> 2;
  uVar9 = iVar14 * 0x38e38e39;
  if (uVar9 == 0) {
    uVar9 = 0x24;
  }
  else if ((CARRY4(uVar9,uVar9)) || (0x71c71c7 < (uint)(iVar14 * 0x71c71c72))) {
    uVar9 = 0xfffffffc;
  }
  else {
    puVar7 = (undefined4 *)&DAT_00000024;
    puVar3 = (undefined4 *)0x0;
    iVar13 = 0;
    if (iVar14 * 0x71c71c72 == 0) goto LAB_000aa5b2;
    uVar9 = iVar14 << 3;
  }
  puVar3 = operator_new(uVar9);
  puVar5 = (undefined4 *)*param_1;
  puVar2 = (undefined4 *)param_1[1];
  iVar13 = uVar9 + (int)puVar3;
  puVar7 = puVar3 + 9;
  iVar12 = (int)puVar2 - (int)puVar5;
LAB_000aa5b2:
  iVar14 = (int)puVar3 + iVar12;
  if (iVar14 != 0) {
    uVar1 = *(undefined1 *)(param_2 + 2);
    uVar10 = param_2[1];
    *(undefined4 *)((int)puVar3 + iVar12) = *param_2;
    uVar8 = param_2[3];
    *(undefined1 *)(iVar14 + 8) = uVar1;
    uVar4 = param_2[5];
    *(undefined4 *)(iVar14 + 0xc) = uVar8;
    uVar8 = param_2[6];
    *(undefined4 *)(iVar14 + 4) = uVar10;
    *(undefined4 *)(iVar14 + 0x14) = uVar4;
    uVar10 = param_2[4];
    uVar4 = param_2[8];
    *(undefined4 *)(iVar14 + 0x18) = uVar8;
    uVar8 = param_2[7];
    *(undefined4 *)(iVar14 + 0x10) = uVar10;
    *(undefined4 *)(iVar14 + 0x20) = uVar4;
    *(undefined4 *)(iVar14 + 0x1c) = uVar8;
    param_2[6] = 0;
    param_2[7] = 0;
    param_2[8] = 0;
  }
  if (puVar5 != puVar2) {
    puVar7 = puVar3;
    puVar6 = puVar5;
    do {
      if (puVar7 != (undefined4 *)0x0) {
        uVar1 = *(undefined1 *)(puVar6 + 2);
        *puVar7 = *puVar6;
        uVar4 = puVar6[1];
        *(undefined1 *)(puVar7 + 2) = uVar1;
        puVar7[1] = uVar4;
        puVar7[3] = puVar6[3];
        puVar7[4] = puVar6[4];
        uVar4 = puVar6[5];
        puVar7[7] = 0;
        puVar7[8] = 0;
        puVar7[6] = 0;
        uVar8 = puVar6[6];
        puVar7[5] = uVar4;
        puVar7[6] = uVar8;
        puVar6[6] = 0;
        uVar4 = puVar7[7];
        puVar7[7] = puVar6[7];
        puVar6[7] = uVar4;
        uVar4 = puVar7[8];
        puVar7[8] = puVar6[8];
        puVar6[8] = uVar4;
      }
      puVar6 = puVar6 + 9;
      puVar7 = puVar7 + 9;
    } while (puVar6 != puVar2);
    puVar7 = (undefined4 *)(((int)puVar6 - (int)(puVar5 + 9) & 0xfffffffcU) + 0x48 + (int)puVar3);
    puVar2 = puVar5 + 9;
    do {
      if ((void *)puVar5[6] != (void *)0x0) {
        operator_delete((void *)puVar5[6]);
      }
      bVar15 = puVar2 != puVar6;
      puVar5 = puVar2;
      puVar2 = puVar2 + 9;
    } while (bVar15);
    puVar2 = (undefined4 *)*param_1;
  }
  if (puVar2 != (undefined4 *)0x0) {
    operator_delete(puVar2);
  }
  *param_1 = puVar3;
  param_1[1] = puVar7;
  param_1[2] = iVar13;
  return;
}

