// rea decompile_all
// name: FUN_00208fb8
// address: 0x208fb8
// body: available
// range: 0x208fb8-0x209133 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00208fb8(undefined4 *param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  void *pvVar14;
  bool bVar15;
  
  puVar9 = (undefined4 *)*param_1;
  puVar13 = (undefined4 *)param_1[1];
  iVar3 = (int)puVar13 - (int)puVar9;
  iVar6 = iVar3 >> 5;
  uVar5 = iVar6 * -0x55555555;
  if (uVar5 == 0) {
    uVar5 = 0x60;
  }
  else if ((CARRY4(uVar5,uVar5)) || (0x2aaaaaa < (uint)(iVar6 * 0x55555556))) {
    uVar5 = 0xffffffc0;
  }
  else {
    iVar10 = 0x60;
    iVar12 = 0;
    pvVar1 = (void *)0x0;
    if (iVar6 * 0x55555556 == 0) goto LAB_00209010;
    uVar5 = iVar6 << 6;
  }
  pvVar1 = operator_new(uVar5);
  puVar13 = (undefined4 *)param_1[1];
  puVar9 = (undefined4 *)*param_1;
  iVar12 = uVar5 + (int)pvVar1;
  iVar10 = (int)pvVar1 + 0x60;
  iVar3 = (int)puVar13 - (int)puVar9;
LAB_00209010:
  iVar6 = (int)pvVar1 + iVar3;
  if (iVar6 != 0) {
    *(int *)((int)pvVar1 + iVar3) = iVar6 + 8;
    *(undefined4 *)(iVar6 + 0x18) = 0;
    *(undefined4 *)(iVar6 + 0x1c) = 0;
    *(undefined4 *)(iVar6 + 4) = 0;
    *(undefined4 *)(iVar6 + 0x20) = 0;
    *(undefined4 *)(iVar6 + 0x24) = 0;
    *(undefined4 *)(iVar6 + 0x28) = 0;
    *(undefined4 *)(iVar6 + 0x2c) = 0;
    *(undefined4 *)(iVar6 + 0x30) = 0;
    *(undefined4 *)(iVar6 + 0x34) = 0;
    *(undefined4 *)(iVar6 + 0x38) = 0;
    *(undefined4 *)(iVar6 + 0x3c) = 0;
    *(undefined4 *)(iVar6 + 0x40) = 0;
    *(undefined4 *)(iVar6 + 0x44) = 0;
    *(undefined4 *)(iVar6 + 0x48) = 0;
    *(undefined4 *)(iVar6 + 0x4c) = 0;
    *(undefined4 *)(iVar6 + 0x58) = 0;
    *(undefined4 *)(iVar6 + 0x5c) = 0;
    *(undefined1 *)(iVar6 + 8) = 0;
    *(undefined4 *)(iVar6 + 0x50) = 0;
    *(undefined4 *)(iVar6 + 0x54) = 0;
  }
  if (puVar13 != puVar9) {
    puVar9 = puVar9 + 2;
    puVar11 = (undefined4 *)((int)pvVar1 + 8);
    pvVar14 = pvVar1;
    while( true ) {
      if (pvVar14 != (void *)0x0) {
        puVar11[-2] = puVar11;
        if (puVar9 == (undefined4 *)puVar9[-2]) {
          uVar2 = puVar9[1];
          uVar4 = puVar9[2];
          uVar7 = puVar9[3];
          *puVar11 = *puVar9;
          puVar11[1] = uVar2;
          puVar11[2] = uVar4;
          puVar11[3] = uVar7;
        }
        else {
          puVar11[-2] = (undefined4 *)puVar9[-2];
          *puVar11 = *puVar9;
        }
        puVar11[-1] = puVar9[-1];
        puVar9[-1] = 0;
        puVar9[-2] = puVar9;
        *(undefined1 *)puVar9 = 0;
        uVar2 = puVar9[5];
        uVar4 = puVar9[6];
        uVar7 = puVar9[7];
        puVar11[4] = puVar9[4];
        puVar11[5] = uVar2;
        puVar11[6] = uVar4;
        puVar11[7] = uVar7;
        uVar2 = puVar9[9];
        uVar4 = puVar9[10];
        uVar7 = puVar9[0xb];
        puVar11[8] = puVar9[8];
        puVar11[9] = uVar2;
        puVar11[10] = uVar4;
        puVar11[0xb] = uVar7;
        uVar2 = puVar9[0xd];
        uVar4 = puVar9[0xe];
        uVar7 = puVar9[0xf];
        puVar11[0xc] = puVar9[0xc];
        puVar11[0xd] = uVar2;
        puVar11[0xe] = uVar4;
        puVar11[0xf] = uVar7;
        uVar2 = puVar9[0x11];
        uVar4 = puVar9[0x12];
        puVar11[0x10] = puVar9[0x10];
        puVar11[0x11] = uVar2;
        puVar11[0x12] = uVar4;
        uVar2 = puVar9[0x15];
        uVar4 = puVar9[0x13];
        puVar11[0x14] = puVar9[0x14];
        puVar11[0x15] = uVar2;
        puVar11[0x13] = uVar4;
      }
      puVar8 = puVar9 + 0x16;
      puVar11 = puVar11 + 0x18;
      puVar9 = puVar9 + 0x18;
      if (puVar13 == puVar8) break;
      pvVar14 = (void *)((int)pvVar14 + 0x60);
    }
    puVar13 = (undefined4 *)*param_1;
    iVar10 = (int)pvVar14 + 0xc0;
    puVar9 = (undefined4 *)param_1[1];
    if (puVar13 != puVar9) {
      puVar11 = puVar13 + 2;
      do {
        puVar8 = puVar11 + -2;
        puVar13 = puVar13 + 0x18;
        bVar15 = (undefined4 *)*puVar8 != puVar11;
        puVar11 = puVar11 + 0x18;
        if (bVar15) {
          operator_delete((undefined4 *)*puVar8);
        }
      } while (puVar9 != puVar13);
      puVar9 = (undefined4 *)*param_1;
    }
  }
  if (puVar9 != (undefined4 *)0x0) {
    operator_delete(puVar9);
  }
  *param_1 = pvVar1;
  param_1[1] = iVar10;
  param_1[2] = iVar12;
  return;
}

