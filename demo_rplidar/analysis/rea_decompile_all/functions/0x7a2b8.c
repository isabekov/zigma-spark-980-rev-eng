// rea decompile_all
// name: FUN_0007a2b8
// address: 0x7a2b8
// body: available
// range: 0x7a164-0x7a311 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0007a2b8(undefined4 *param_1,undefined4 *param_2)

{
  void *pvVar1;
  int *piVar2;
  void *pvVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  uint uVar15;
  int iVar16;
  undefined4 uVar17;
  int iVar18;
  bool bVar19;
  
  puVar9 = (undefined4 *)param_1[1];
  if (puVar9 != (undefined4 *)param_1[2]) {
    iVar10 = 0;
    if (puVar9 != (undefined4 *)0x0) {
      *puVar9 = puVar9 + 2;
      puVar11 = param_2 + 2;
      if ((undefined4 *)*param_2 == puVar11) {
        uVar17 = param_2[3];
        uVar14 = param_2[4];
        uVar13 = param_2[5];
        puVar9[2] = *puVar11;
        puVar9[3] = uVar17;
        puVar9[4] = uVar14;
        puVar9[5] = uVar13;
      }
      else {
        *puVar9 = (undefined4 *)*param_2;
        puVar9[2] = param_2[2];
      }
      uVar13 = param_2[6];
      puVar9[1] = param_2[1];
      *(undefined1 *)(param_2 + 2) = 0;
      *param_2 = puVar11;
      param_2[1] = 0;
      puVar9[6] = uVar13;
      iVar10 = param_1[1];
    }
    param_1[1] = iVar10 + 0x1c;
    return;
  }
  puVar9 = (undefined4 *)*param_1;
  puVar11 = (undefined4 *)param_1[1];
  iVar8 = (int)puVar11 - (int)puVar9;
  iVar10 = iVar8 >> 2;
  uVar15 = iVar10 * -0x49249249;
  if (uVar15 == 0) {
    uVar15 = 0x1c;
  }
  else if ((CARRY4(uVar15,uVar15)) || (0x9249249 < (uint)(iVar10 * 0x6db6db6e))) {
    uVar15 = 0xfffffffc;
  }
  else {
    iVar18 = 0x1c;
    iVar16 = 0;
    pvVar1 = (void *)0x0;
    if (iVar10 * 0x6db6db6e == 0) goto LAB_0007a1b4;
    uVar15 = iVar10 << 3;
  }
  pvVar1 = operator_new(uVar15);
  puVar11 = (undefined4 *)param_1[1];
  puVar9 = (undefined4 *)*param_1;
  iVar16 = uVar15 + (int)pvVar1;
  iVar18 = (int)pvVar1 + 0x1c;
  iVar8 = (int)puVar11 - (int)puVar9;
LAB_0007a1b4:
  piVar6 = (int *)((int)pvVar1 + iVar8);
  if (piVar6 != (int *)0x0) {
    piVar4 = param_2 + 2;
    piVar2 = (int *)*param_2;
    *(int **)((int)pvVar1 + iVar8) = piVar6 + 2;
    if (piVar2 == piVar4) {
      iVar12 = param_2[3];
      iVar10 = param_2[4];
      piVar6[2] = *piVar4;
      iVar8 = param_2[5];
      piVar6[3] = iVar12;
      piVar6[4] = iVar10;
      piVar6[5] = iVar8;
    }
    else {
      iVar10 = param_2[2];
      *piVar6 = (int)piVar2;
      piVar6[2] = iVar10;
    }
    *param_2 = piVar4;
    iVar10 = param_2[6];
    *(undefined1 *)(param_2 + 2) = 0;
    piVar6[1] = param_2[1];
    puVar9 = (undefined4 *)*param_1;
    puVar11 = (undefined4 *)param_1[1];
    piVar6[6] = iVar10;
    param_2[1] = 0;
  }
  if (puVar11 != puVar9) {
    puVar9 = puVar9 + 2;
    puVar5 = (undefined4 *)((int)pvVar1 + 8);
    pvVar3 = pvVar1;
    while( true ) {
      if (pvVar3 != (void *)0x0) {
        puVar5[-2] = puVar5;
        if (puVar9 == (undefined4 *)puVar9[-2]) {
          uVar17 = puVar9[1];
          uVar14 = puVar9[2];
          uVar13 = puVar9[3];
          *puVar5 = *puVar9;
          puVar5[1] = uVar17;
          puVar5[2] = uVar14;
          puVar5[3] = uVar13;
        }
        else {
          puVar5[-2] = (undefined4 *)puVar9[-2];
          *puVar5 = *puVar9;
        }
        uVar13 = puVar9[4];
        puVar5[-1] = puVar9[-1];
        puVar9[-1] = 0;
        puVar9[-2] = puVar9;
        *(undefined1 *)puVar9 = 0;
        puVar5[4] = uVar13;
      }
      puVar7 = puVar9 + 5;
      puVar5 = puVar5 + 7;
      puVar9 = puVar9 + 7;
      if (puVar11 == puVar7) break;
      pvVar3 = (void *)((int)pvVar3 + 0x1c);
    }
    puVar11 = (undefined4 *)*param_1;
    iVar18 = (int)pvVar3 + 0x38;
    puVar9 = (undefined4 *)param_1[1];
    if (puVar11 != puVar9) {
      puVar5 = puVar11 + 2;
      do {
        puVar7 = puVar5 + -2;
        puVar11 = puVar11 + 7;
        bVar19 = (undefined4 *)*puVar7 != puVar5;
        puVar5 = puVar5 + 7;
        if (bVar19) {
          operator_delete((undefined4 *)*puVar7);
        }
      } while (puVar11 != puVar9);
      puVar9 = (undefined4 *)*param_1;
    }
  }
  if (puVar9 != (undefined4 *)0x0) {
    operator_delete(puVar9);
  }
  *param_1 = pvVar1;
  param_1[1] = iVar18;
  param_1[2] = iVar16;
  return;
}

