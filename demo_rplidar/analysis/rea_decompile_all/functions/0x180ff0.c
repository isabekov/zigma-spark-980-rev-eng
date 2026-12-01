// rea decompile_all
// name: FUN_00180ff0
// address: 0x180ff0
// body: available
// range: 0x180ff0-0x18120f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00180ff0(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  void *pvVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  void *pvVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  
  puVar13 = (undefined4 *)*param_1;
  puVar15 = (undefined4 *)param_1[1];
  iVar3 = (int)puVar15 - (int)puVar13;
  iVar5 = iVar3 >> 3;
  uVar8 = iVar5 * -0x49249249;
  if (uVar8 == 0) {
    uVar8 = 0x38;
  }
  else if ((CARRY4(uVar8,uVar8)) || (0x4924924 < (uint)(iVar5 * 0x6db6db6e))) {
    uVar8 = 0xffffffe0;
  }
  else {
    uVar8 = 0;
    pvVar2 = (void *)0x0;
    if (iVar5 * 0x6db6db6e == 0) goto LAB_0018103e;
    uVar8 = iVar5 << 4;
  }
  pvVar2 = operator_new(uVar8);
  puVar13 = (undefined4 *)*param_1;
  puVar15 = (undefined4 *)param_1[1];
  iVar3 = (int)puVar15 - (int)puVar13;
LAB_0018103e:
  iVar5 = (int)pvVar2 + iVar3;
  if (iVar5 != 0) {
    piVar9 = (int *)param_2[5];
    iVar14 = param_2[1];
    *(undefined4 *)((int)pvVar2 + iVar3) = *param_2;
    uVar4 = param_2[2];
    uVar6 = param_2[4];
    *(int *)(iVar5 + 0x28) = iVar5 + 8;
    *(undefined4 *)(iVar5 + 8) = uVar4;
    uVar4 = param_2[3];
    *(undefined4 *)(iVar5 + 0x10) = uVar6;
    uVar6 = param_2[7];
    *(undefined4 *)(iVar5 + 0xc) = uVar4;
    uVar4 = param_2[6];
    *(undefined4 *)(iVar5 + 0x1c) = uVar6;
    iVar3 = param_2[9];
    *(undefined4 *)(iVar5 + 0x18) = uVar4;
    uVar4 = param_2[8];
    *(int **)(iVar5 + 0x14) = piVar9;
    *(int *)(iVar5 + 4) = iVar14;
    *(int *)(iVar5 + 0x2c) = iVar5 + 0x30;
    *(undefined4 *)(iVar5 + 0x20) = uVar4;
    *(undefined4 *)(iVar5 + 0x34) = 0;
    *(int *)(iVar5 + 0x24) = iVar3;
    *(undefined4 *)(iVar5 + 0x30) = 0;
    if (piVar9 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar9);
        iVar3 = *piVar9 + 1;
        bVar1 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar1);
      *piVar9 = iVar3;
      DataMemoryBarrier(0x1b);
      iVar14 = param_2[1];
    }
    if (iVar14 < 3) {
      puVar7 = (undefined4 *)param_2[0xb];
      puVar10 = *(undefined4 **)(iVar5 + 0x2c);
      puVar13 = (undefined4 *)*param_1;
      puVar15 = (undefined4 *)param_1[1];
      *puVar10 = *puVar7;
      puVar10[1] = puVar7[1];
    }
    else {
      *(undefined4 *)(iVar5 + 4) = 0;
      FUN_00288510(iVar5,param_2,iVar3,0,param_4);
      puVar13 = (undefined4 *)*param_1;
      puVar15 = (undefined4 *)param_1[1];
    }
  }
  if (puVar15 == puVar13) {
    iVar3 = (int)pvVar2 + 0x38;
  }
  else {
    puVar7 = (undefined4 *)((int)pvVar2 + 8);
    pvVar12 = pvVar2;
    while( true ) {
      if (pvVar12 != (void *)0x0) {
        uVar6 = puVar13[4];
        piVar9 = (int *)puVar13[5];
        puVar7[-2] = *puVar13;
        iVar3 = puVar13[9];
        puVar7[-1] = puVar13[1];
        uVar4 = puVar13[2];
        puVar7[7] = iVar3;
        *puVar7 = uVar4;
        uVar4 = puVar13[3];
        puVar7[2] = uVar6;
        uVar6 = puVar13[6];
        puVar7[1] = uVar4;
        puVar7[3] = piVar9;
        puVar7[4] = uVar6;
        puVar7[5] = puVar13[7];
        uVar4 = puVar13[8];
        puVar7[8] = puVar7;
        puVar7[0xb] = 0;
        puVar7[6] = uVar4;
        puVar7[10] = 0;
        puVar7[9] = (int)pvVar12 + 0x30;
        if (piVar9 != (int *)0x0) {
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar9);
            iVar3 = *piVar9 + 1;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar3;
          DataMemoryBarrier(0x1b);
        }
        iVar5 = puVar13[1];
        if (iVar5 < 3) {
          puVar10 = (undefined4 *)puVar13[0xb];
          puVar11 = (undefined4 *)puVar7[9];
          *puVar11 = *puVar10;
          puVar11[1] = puVar10[1];
        }
        else {
          puVar7[-1] = 0;
          FUN_00288510(pvVar12,puVar13,iVar3,iVar5,param_4);
        }
      }
      if (puVar13 + 0xe == puVar15) break;
      pvVar12 = (void *)((int)pvVar12 + 0x38);
      puVar13 = puVar13 + 0xe;
      puVar7 = puVar7 + 0xe;
    }
    puVar13 = (undefined4 *)*param_1;
    iVar3 = (int)pvVar12 + 0x70;
    puVar15 = (undefined4 *)param_1[1];
    if (puVar13 != puVar15) {
      do {
        piVar9 = (int *)puVar13[5];
        HintPreloadData(puVar13 + 0x3d);
        if (piVar9 != (int *)0x0) {
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar9);
            iVar5 = *piVar9;
            bVar1 = (bool)hasExclusiveAccess(piVar9);
          } while (!bVar1);
          *piVar9 = iVar5 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar5 == 1) {
            FUN_0028289c(puVar13);
          }
        }
        puVar13[8] = 0;
        puVar13[7] = 0;
        puVar13[6] = 0;
        puVar13[4] = 0;
        if (0 < (int)puVar13[1]) {
          iVar5 = 0;
          puVar7 = (undefined4 *)(puVar13[10] + -4);
          do {
            puVar7 = puVar7 + 1;
            *puVar7 = 0;
            iVar5 = iVar5 + 1;
          } while (iVar5 < (int)puVar13[1]);
        }
        puVar13[5] = 0;
        if ((undefined4 *)puVar13[0xb] != puVar13 + 0xc) {
          FUN_0027f94c();
        }
        puVar13 = puVar13 + 0xe;
      } while (puVar15 != puVar13);
      puVar15 = (undefined4 *)*param_1;
    }
  }
  if (puVar15 != (undefined4 *)0x0) {
    operator_delete(puVar15);
  }
  *param_1 = pvVar2;
  param_1[2] = (int)pvVar2 + uVar8;
  param_1[1] = iVar3;
  return;
}

