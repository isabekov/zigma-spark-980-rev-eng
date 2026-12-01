
/* WARNING: Removing unreachable block (ram,0x00192a38) */
/* WARNING: Removing unreachable block (ram,0x00192a44) */
/* WARNING: Removing unreachable block (ram,0x00192a58) */

void FUN_001927a0(undefined4 *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  bool bVar3;
  int iVar4;
  void *pvVar5;
  void *pvVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  uint uVar10;
  int *piVar11;
  undefined4 *puVar12;
  int *piVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  int iVar17;
  int iVar18;
  undefined4 *puVar19;
  
  puVar12 = (undefined4 *)((undefined4 *)*param_1);
  puVar19 = (undefined4 *)((undefined4 *)param_1[1]);
  iVar4 = (int)puVar19 - (int)puVar12;
  iVar7 = iVar4 >> 2;
  uVar10 = iVar7 * -0x3d70a3d7;
  if (uVar10 == 0) {
    uVar10 = 100;
  }
  else if ((CARRY4(uVar10,uVar10)) || (0x28f5c28 < (uint)(iVar7 * -0x7ae147ae))) {
    uVar10 = 0xffffffa0;
  }
  else {
    iVar17 = 100;
    pvVar5 = (void *)((void *)0x0);
    iVar18 = 0;
    if (iVar7 * -0x7ae147ae == 0) goto LAB_001927fe;
    uVar10 = iVar7 * 8;
  }
  pvVar5 = (void *)(operator_new(uVar10));
  puVar19 = (undefined4 *)((undefined4 *)param_1[1]);
  iVar18 = (int)pvVar5 + uVar10;
  puVar12 = (undefined4 *)((undefined4 *)*param_1);
  iVar17 = (int)pvVar5 + 100;
  iVar4 = (int)puVar19 - (int)puVar12;
LAB_001927fe:
  iVar7 = (int)pvVar5 + iVar4;
  if (iVar7 != 0) {
    puVar19 = (undefined4 *)((undefined4 *)param_2[2]);
    uVar14 = param_2[1];
    *(undefined4 *)((int)pvVar5 + iVar4) = *param_2;
    puVar12 = (undefined4 *)(param_2 + 4);
    *(int *)(iVar7 + 8) = iVar7 + 0x10;
    *(undefined4 *)(iVar7 + 4) = uVar14;
    param_2[1] = 0;
    *param_2 = 0;
    if (puVar19 == puVar12) {
      uVar15 = param_2[5];
      uVar14 = param_2[6];
      *(undefined4 *)(iVar7 + 0x10) = *puVar12;
      uVar8 = param_2[7];
      *(undefined4 *)(iVar7 + 0x14) = uVar15;
      *(undefined4 *)(iVar7 + 0x18) = uVar14;
      *(undefined4 *)(iVar7 + 0x1c) = uVar8;
    }
    else {
      uVar14 = param_2[4];
      *(undefined4 **)(iVar7 + 8) = (undefined4 *)(puVar19);
      *(undefined4 *)(iVar7 + 0x10) = uVar14;
    }
    uVar15 = param_2[3];
    param_2[2] = puVar12;
    puVar9 = (undefined4 *)(param_2 + 0xe);
    *(undefined4 *)(iVar7 + 0x20) = param_2[8];
    uVar14 = param_2[10];
    *(undefined4 *)(iVar7 + 0xc) = uVar15;
    uVar15 = param_2[9];
    *(undefined4 *)(iVar7 + 0x28) = uVar14;
    puVar12 = (undefined4 *)((undefined4 *)param_2[0xc]);
    *(undefined4 *)(iVar7 + 0x24) = uVar15;
    param_2[3] = 0;
    *(undefined1 *)(param_2 + 4) = 0;
    *(undefined4 *)(iVar7 + 0x2c) = param_2[0xb];
    *(int *)(iVar7 + 0x30) = iVar7 + 0x38;
    if (puVar12 == puVar9) {
      uVar15 = param_2[0xf];
      uVar8 = param_2[0x10];
      *(undefined4 *)(iVar7 + 0x38) = *puVar9;
      uVar14 = param_2[0x11];
      *(undefined4 *)(iVar7 + 0x3c) = uVar15;
      *(undefined4 *)(iVar7 + 0x40) = uVar8;
      *(undefined4 *)(iVar7 + 0x44) = uVar14;
    }
    else {
      uVar14 = param_2[0xe];
      *(undefined4 **)(iVar7 + 0x30) = (undefined4 *)(puVar12);
      *(undefined4 *)(iVar7 + 0x38) = uVar14;
    }
    *(undefined1 *)(param_2 + 0xe) = 0;
    puVar12 = (undefined4 *)((undefined4 *)*param_1);
    puVar19 = (undefined4 *)((undefined4 *)param_1[1]);
    *(undefined4 *)(iVar7 + 0x34) = param_2[0xd];
    param_2[0xc] = puVar9;
    param_2[0xd] = 0;
    uVar14 = param_2[0x13];
    uVar8 = param_2[0x14];
    *(undefined4 *)(iVar7 + 0x48) = param_2[0x12];
    uVar15 = param_2[0x15];
    *(undefined4 *)(iVar7 + 0x4c) = uVar14;
    *(undefined4 *)(iVar7 + 0x50) = uVar8;
    uVar14 = param_2[0x16];
    uVar1 = *(undefined1 *)(param_2 + 0x17);
    *(undefined4 *)(iVar7 + 0x54) = uVar15;
    uVar15 = param_2[0x18];
    uVar2 = *(undefined1 *)((int)param_2 + 0x5d);
    *(undefined4 *)(iVar7 + 0x58) = uVar14;
    *(undefined1 *)(iVar7 + 0x5c) = uVar1;
    *(undefined1 *)(iVar7 + 0x5d) = uVar2;
    *(undefined4 *)(iVar7 + 0x60) = uVar15;
  }
  if (puVar19 != puVar12) {
    puVar12 = (undefined4 *)(puVar12 + 0xe);
    puVar9 = (undefined4 *)((undefined4 *)((int)pvVar5 + 0x38));
    pvVar6 = (void *)(pvVar5);
    while( true ) {
      puVar16 = (undefined4 *)(puVar12 + -10);
      if (pvVar6 != (void *)0x0) {
        uVar14 = puVar12[-0xe];
        puVar9[-0xd] = 0;
        puVar9[-0xe] = uVar14;
        uVar14 = puVar12[-0xd];
        puVar12[-0xd] = 0;
        puVar9[-0xd] = uVar14;
        puVar12[-0xe] = 0;
        puVar9[-0xc] = (int)pvVar6 + 0x10;
        if ((undefined4 *)puVar12[-0xc] == puVar16) {
          uVar14 = puVar12[-9];
          uVar15 = puVar12[-8];
          uVar8 = puVar12[-7];
          *(undefined4 *)((int)pvVar6 + 0x10) = *puVar16;
          *(undefined4 *)((int)pvVar6 + 0x14) = uVar14;
          *(undefined4 *)((int)pvVar6 + 0x18) = uVar15;
          *(undefined4 *)((int)pvVar6 + 0x1c) = uVar8;
        }
        else {
          puVar9[-0xc] = (undefined4 *)puVar12[-0xc];
          puVar9[-10] = puVar12[-10];
        }
        puVar9[-0xb] = puVar12[-0xb];
        puVar12[-0xc] = puVar16;
        puVar12[-0xb] = 0;
        *(undefined1 *)(puVar12 + -10) = 0;
        puVar9[-6] = puVar12[-6];
        puVar9[-5] = puVar12[-5];
        puVar9[-4] = puVar12[-4];
        uVar14 = puVar12[-3];
        puVar9[-2] = puVar9;
        puVar16 = (undefined4 *)((undefined4 *)puVar12[-2]);
        puVar9[-3] = uVar14;
        if (puVar12 == puVar16) {
          uVar8 = puVar12[1];
          uVar15 = puVar12[2];
          uVar14 = puVar12[3];
          *puVar9 = *puVar12;
          puVar9[1] = uVar8;
          puVar9[2] = uVar15;
          puVar9[3] = uVar14;
        }
        else {
          puVar9[-2] = puVar16;
          *puVar9 = *puVar12;
        }
        uVar15 = puVar12[6];
        uVar1 = *(undefined1 *)(puVar12 + 9);
        puVar9[-1] = puVar12[-1];
        puVar12[-2] = puVar12;
        puVar12[-1] = 0;
        *(undefined1 *)puVar12 = 0;
        puVar9[4] = puVar12[4];
        puVar9[5] = puVar12[5];
        uVar14 = puVar12[7];
        puVar9[6] = uVar15;
        uVar15 = puVar12[8];
        puVar9[7] = uVar14;
        *(undefined1 *)(puVar9 + 9) = uVar1;
        uVar14 = puVar12[10];
        uVar1 = *(undefined1 *)((int)puVar12 + 0x25);
        puVar9[8] = uVar15;
        puVar9[10] = uVar14;
        *(undefined1 *)((int)puVar9 + 0x25) = uVar1;
      }
      puVar16 = (undefined4 *)(puVar12 + 0xb);
      puVar9 = (undefined4 *)(puVar9 + 0x19);
      puVar12 = (undefined4 *)(puVar12 + 0x19);
      if (puVar19 == puVar16) break;
      pvVar6 = (void *)((void *)((int)pvVar6 + 100));
    }
    iVar17 = (int)pvVar6 + 200;
    puVar19 = (undefined4 *)((undefined4 *)*param_1);
    puVar12 = (undefined4 *)((undefined4 *)param_1[1]);
    if (puVar19 != puVar12) {
      puVar9 = (undefined4 *)(puVar19 + 0x3e);
      do {
        while( true ) {
          HintPreloadData(puVar9);
          if ((undefined4 *)puVar19[0xc] != puVar19 + 0xe) {
            operator_delete((undefined4 *)puVar19[0xc]);
          }
          HintPreloadData(puVar9);
          if ((undefined4 *)puVar19[2] != puVar19 + 4) {
            operator_delete((undefined4 *)puVar19[2]);
          }
          piVar13 = (int *)((int *)puVar19[1]);
          if (piVar13 != (int *)0x0) break;
LAB_001929f4:
          puVar19 = (undefined4 *)(puVar19 + 0x19);
          puVar9 = (undefined4 *)(puVar9 + 0x19);
          if (puVar19 == puVar12) goto LAB_00192a6c;
        }
        piVar11 = (int *)(piVar13 + 1);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar11);
          iVar4 = *piVar11;
          bVar3 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar3);
        *piVar11 = iVar4 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar4 != 1) goto LAB_001929f4;
        (**(code **)(*piVar13 + 8))(piVar13);
        DataMemoryBarrier(0x1b);
        piVar11 = (int *)(piVar13 + 2);
        do {
          ExclusiveAccess(piVar11);
          iVar4 = *piVar11;
          bVar3 = (bool)hasExclusiveAccess(piVar11);
        } while (!bVar3);
        *piVar11 = iVar4 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar4 != 1) goto LAB_001929f4;
        (**(code **)(*piVar13 + 0xc))(piVar13);
        puVar19 = (undefined4 *)(puVar19 + 0x19);
        puVar9 = (undefined4 *)(puVar9 + 0x19);
      } while (puVar19 != puVar12);
LAB_00192a6c:
      puVar12 = (undefined4 *)((undefined4 *)*param_1);
    }
  }
  if (puVar12 != (undefined4 *)0x0) {
    operator_delete(puVar12);
  }
  *param_1 = pvVar5;
  param_1[1] = iVar17;
  param_1[2] = iVar18;
  return;
}

