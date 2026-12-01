
void FUN_001b1514(int *param_1,int *param_2,uint param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  void *pvVar7;
  void *pvVar8;
  int iVar9;
  undefined4 *puVar10;
  void *pvVar11;
  uint uVar12;
  int *piVar13;
  undefined4 *puVar14;
  int *piVar15;
  void *pvVar16;
  bool bVar17;
  int aiStack_40 [3];
  int aiStack_34 [4];
  
  if (param_3 == 0) {
    return;
  }
  if (param_3 <= (uint)((param_1[2] - param_1[1] >> 3) * -0x55555555)) {
    FUN_001a9600((undefined4 *)(aiStack_40),(int *)(param_4));
    piVar13 = (int *)((int *)param_1[1]);
    iVar1 = (int)piVar13 - (int)param_2 >> 3;
    if (param_3 < (uint)(iVar1 * -0x55555555)) {
      pvVar7 = (void *)((void *)(param_3 * 0x18));
      piVar15 = (int *)(piVar13 + param_3 * -6);
      FUN_001adf68((int)((int)piVar15),(int)((int)piVar13),(undefined4 *)(piVar13));
      iVar1 = ((int)piVar15 - (int)param_2 >> 3) * -0x55555555;
      param_1[1] = param_1[1] + (int)pvVar7;
      pvVar11 = (void *)(pvVar7);
      if (0 < iVar1) {
        do {
          piVar13[-5] = 0;
          piVar13[-4] = 0;
          pvVar8 = (void *)((void *)piVar13[-6]);
          piVar13[-6] = 0;
          piVar13[-6] = piVar15[-6];
          piVar15[-6] = 0;
          iVar9 = piVar13[-5];
          piVar13[-5] = piVar15[-5];
          piVar15[-5] = iVar9;
          iVar9 = piVar13[-4];
          piVar13[-4] = piVar15[-4];
          piVar15[-4] = iVar9;
          if (pvVar8 != (void *)0x0) {
            operator_delete(pvVar8);
          }
          piVar13[-1] = 0;
          pvVar16 = (void *)((void *)piVar13[-3]);
          pvVar8 = (void *)((void *)piVar13[-2]);
          piVar13[-3] = 0;
          piVar13[-2] = 0;
          bVar17 = pvVar16 != pvVar8;
          if (bVar17) {
            pvVar11 = (void *)(pvVar16);
          }
          piVar13[-3] = piVar15[-3];
          piVar15[-3] = 0;
          iVar9 = piVar13[-2];
          piVar13[-2] = piVar15[-2];
          piVar15[-2] = iVar9;
          iVar9 = piVar13[-1];
          piVar13[-1] = piVar15[-1];
          piVar15[-1] = iVar9;
          while (bVar17) {
            operator_delete(*(void **)((int)pvVar11 + 0x2c));
            operator_delete(*(void **)((int)pvVar11 + 0x34));
            operator_delete(*(void **)((int)pvVar11 + 4));
            operator_delete(*(void **)((int)pvVar11 + 0xc));
            bVar17 = pvVar8 != (void *)((int)pvVar11 + 0x54);
            pvVar11 = (void *)((void *)((int)pvVar11 + 0x54));
          }
          if (pvVar16 != (void *)0x0) {
            operator_delete(pvVar16);
          }
          iVar1 = iVar1 + -1;
          piVar13 = (int *)(piVar13 + -6);
          piVar15 = (int *)(piVar15 + -6);
        } while (iVar1 != 0);
      }
      piVar13 = (int *)((int *)((int)pvVar7 + (int)param_2));
      if (param_2 != piVar13) {
        do {
          FUN_001ac270((int *)(param_2),(int *)(aiStack_40));
          FUN_001b1388((int *)(param_2 + 3),(int *)(aiStack_34));
          param_2 = (int *)(param_2 + 6);
        } while (piVar13 != param_2);
        FUN_001a5ec0((undefined4 *)(aiStack_40));
        return;
      }
    }
    else {
      puVar4 = (undefined4 *)(FUN_001ac330((undefined4 *)(piVar13),(int)(param_3 + iVar1 * 0x55555555),(int *)(aiStack_40)));
      param_1[1] = (int)puVar4;
      FUN_001adf68((int)((int)param_2),(int)((int)piVar13),(undefined4 *)(puVar4));
      param_1[1] = param_1[1] + ((int)piVar13 - (int)param_2);
      if (piVar13 != param_2) {
        do {
          FUN_001ac270((int *)(param_2),(int *)(aiStack_40));
          FUN_001b1388((int *)(param_2 + 3),(int *)(aiStack_34));
          param_2 = (int *)(param_2 + 6);
        } while (piVar13 != param_2);
      }
    }
    FUN_001a5ec0((undefined4 *)(aiStack_40));
    return;
  }
  iVar9 = *param_1;
  iVar1 = param_1[1] - iVar9 >> 3;
  uVar2 = iVar1 * -0x55555555;
  if (iVar1 * 0x55555555 + 0xaaaaaaaU < param_3) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("vector::_M_fill_insert");
  }
  uVar12 = param_3;
  if (param_3 < uVar2) {
    uVar12 = uVar2;
  }
  uVar3 = uVar2 + uVar12;
  if (uVar3 < 0xaaaaaab && !CARRY4(uVar2,uVar12)) {
    iVar9 = (int)param_2 - iVar9;
    if (uVar3 == 0) {
      uVar3 = 0;
      puVar4 = (undefined4 *)((undefined4 *)0x0);
      goto LAB_001b1592;
    }
    uVar3 = uVar3 * 0x18;
  }
  else {
    iVar9 = (int)param_2 - iVar9;
    uVar3 = 0xfffffff0;
  }
  puVar4 = (undefined4 *)(operator_new(uVar3));
LAB_001b1592:
  FUN_001ac330((undefined4 *)((undefined4 *)(iVar9 + (int)puVar4)),(int)(param_3),(int *)(param_4));
  puVar5 = (undefined4 *)(FUN_001adf68((int)(*param_1),(int)((int)param_2),(undefined4 *)(puVar4)));
  puVar6 = (undefined4 *)(FUN_001adf68((int)((int)param_2),(int)(param_1[1]),(undefined4 *)(puVar5 + param_3 * 6)));
  puVar14 = (undefined4 *)((undefined4 *)param_1[1]);
  puVar5 = (undefined4 *)((undefined4 *)*param_1);
  if ((undefined4 *)*param_1 != puVar14) {
    do {
      puVar10 = (undefined4 *)(puVar5 + 6);
      FUN_001a5ec0((undefined4 *)(puVar5));
      puVar5 = (undefined4 *)(puVar10);
    } while (puVar14 != puVar10);
    puVar14 = (undefined4 *)((undefined4 *)*param_1);
  }
  if (puVar14 != (undefined4 *)0x0) {
    operator_delete(puVar14);
  }
  *param_1 = (int)puVar4;
  param_1[2] = uVar3 + (int)puVar4;
  param_1[1] = (int)puVar6;
  return;
}

