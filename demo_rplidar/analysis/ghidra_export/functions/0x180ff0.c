
void FUN_00180ff0(undefined4 *param_1,undefined4 *param_2)

{
  bool bVar1;
  void *pvVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint uVar9;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  void *pvVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined4 *puVar16;
  
  puVar14 = (undefined4 *)((undefined4 *)*param_1);
  puVar16 = (undefined4 *)((undefined4 *)param_1[1]);
  iVar3 = (int)puVar16 - (int)puVar14;
  iVar5 = iVar3 >> 3;
  uVar9 = iVar5 * -0x49249249;
  if (uVar9 == 0) {
    uVar9 = 0x38;
  }
  else if ((CARRY4(uVar9,uVar9)) || (0x4924924 < (uint)(iVar5 * 0x6db6db6e))) {
    uVar9 = 0xffffffe0;
  }
  else {
    uVar9 = 0;
    pvVar2 = (void *)((void *)0x0);
    if (iVar5 * 0x6db6db6e == 0) goto LAB_0018103e;
    uVar9 = iVar5 << 4;
  }
  pvVar2 = (void *)(operator_new(uVar9));
  puVar14 = (undefined4 *)((undefined4 *)*param_1);
  puVar16 = (undefined4 *)((undefined4 *)param_1[1]);
  iVar3 = (int)puVar16 - (int)puVar14;
LAB_0018103e:
  iVar5 = (int)pvVar2 + iVar3;
  if (iVar5 != 0) {
    piVar10 = (int *)((int *)param_2[5]);
    iVar15 = param_2[1];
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
    uVar6 = param_2[9];
    *(undefined4 *)(iVar5 + 0x18) = uVar4;
    uVar4 = param_2[8];
    *(int **)(iVar5 + 0x14) = (int *)(piVar10);
    *(int *)(iVar5 + 4) = iVar15;
    *(int *)(iVar5 + 0x2c) = iVar5 + 0x30;
    *(undefined4 *)(iVar5 + 0x20) = uVar4;
    *(undefined4 *)(iVar5 + 0x34) = 0;
    *(undefined4 *)(iVar5 + 0x24) = uVar6;
    *(undefined4 *)(iVar5 + 0x30) = 0;
    if (piVar10 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar10);
        bVar1 = (bool)hasExclusiveAccess(piVar10);
      } while (!bVar1);
      *piVar10 = *piVar10 + 1;
      DataMemoryBarrier(0x1b);
      iVar15 = param_2[1];
    }
    if (iVar15 < 3) {
      puVar7 = (undefined4 *)((undefined4 *)param_2[0xb]);
      puVar11 = (undefined4 *)(*(undefined4 **)(iVar5 + 0x2c));
      puVar14 = (undefined4 *)((undefined4 *)*param_1);
      puVar16 = (undefined4 *)((undefined4 *)param_1[1]);
      *puVar11 = *puVar7;
      puVar11[1] = puVar7[1];
    }
    else {
      *(undefined4 *)(iVar5 + 4) = 0;
      opencv_288510((int)(iVar5),(int)((int)param_2));
      puVar14 = (undefined4 *)((undefined4 *)*param_1);
      puVar16 = (undefined4 *)((undefined4 *)param_1[1]);
    }
  }
  if (puVar16 == puVar14) {
    iVar3 = (int)pvVar2 + 0x38;
  }
  else {
    puVar7 = (undefined4 *)((undefined4 *)((int)pvVar2 + 8));
    pvVar13 = (void *)(pvVar2);
    while( true ) {
      if (pvVar13 != (void *)0x0) {
        uVar6 = puVar14[4];
        piVar10 = (int *)((int *)puVar14[5]);
        puVar7[-2] = *puVar14;
        uVar8 = puVar14[9];
        puVar7[-1] = puVar14[1];
        uVar4 = puVar14[2];
        puVar7[7] = uVar8;
        *puVar7 = uVar4;
        uVar4 = puVar14[3];
        puVar7[2] = uVar6;
        uVar6 = puVar14[6];
        puVar7[1] = uVar4;
        puVar7[3] = piVar10;
        puVar7[4] = uVar6;
        puVar7[5] = puVar14[7];
        uVar4 = puVar14[8];
        puVar7[8] = puVar7;
        puVar7[0xb] = 0;
        puVar7[6] = uVar4;
        puVar7[10] = 0;
        puVar7[9] = (int)pvVar13 + 0x30;
        if (piVar10 != (int *)0x0) {
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar10);
            bVar1 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar1);
          *piVar10 = *piVar10 + 1;
          DataMemoryBarrier(0x1b);
        }
        if ((int)puVar14[1] < 3) {
          puVar11 = (undefined4 *)((undefined4 *)puVar14[0xb]);
          puVar12 = (undefined4 *)((undefined4 *)puVar7[9]);
          *puVar12 = *puVar11;
          puVar12[1] = puVar11[1];
        }
        else {
          puVar7[-1] = 0;
          opencv_288510((int)((int)pvVar13),(int)((int)puVar14));
        }
      }
      if (puVar14 + 0xe == puVar16) break;
      pvVar13 = (void *)((void *)((int)pvVar13 + 0x38));
      puVar14 = (undefined4 *)(puVar14 + 0xe);
      puVar7 = (undefined4 *)(puVar7 + 0xe);
    }
    puVar14 = (undefined4 *)((undefined4 *)*param_1);
    iVar3 = (int)pvVar13 + 0x70;
    puVar16 = (undefined4 *)((undefined4 *)param_1[1]);
    if (puVar14 != puVar16) {
      do {
        piVar10 = (int *)((int *)puVar14[5]);
        HintPreloadData(puVar14 + 0x3d);
        if (piVar10 != (int *)0x0) {
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar10);
            iVar5 = *piVar10;
            bVar1 = (bool)hasExclusiveAccess(piVar10);
          } while (!bVar1);
          *piVar10 = iVar5 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar5 == 1) {
            opencv_28289c((int)((int)puVar14));
          }
        }
        puVar14[8] = 0;
        puVar14[7] = 0;
        puVar14[6] = 0;
        puVar14[4] = 0;
        if (0 < (int)puVar14[1]) {
          iVar5 = 0;
          puVar7 = (undefined4 *)((undefined4 *)(puVar14[10] + -4));
          do {
            puVar7 = (undefined4 *)(puVar7 + 1);
            *puVar7 = 0;
            iVar5 = iVar5 + 1;
          } while (iVar5 < (int)puVar14[1]);
        }
        puVar14[5] = 0;
        if ((undefined4 *)puVar14[0xb] != puVar14 + 0xc) {
          opencv_27f94c((int)((int)puVar14[0xb]));
        }
        puVar14 = (undefined4 *)(puVar14 + 0xe);
      } while (puVar16 != puVar14);
      puVar16 = (undefined4 *)((undefined4 *)*param_1);
    }
  }
  if (puVar16 != (undefined4 *)0x0) {
    operator_delete(puVar16);
  }
  *param_1 = pvVar2;
  param_1[2] = (int)pvVar2 + uVar9;
  param_1[1] = iVar3;
  return;
}

