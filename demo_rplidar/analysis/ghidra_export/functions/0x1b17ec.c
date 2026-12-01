
void FUN_001b17ec(int *param_1,int *param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  void *pvVar9;
  void *pvVar10;
  uint uVar11;
  int *piVar12;
  void *pvVar13;
  int *piVar14;
  void *pvVar15;
  bool bVar16;
  int local_44;
  int aiStack_40 [3];
  int aiStack_34 [4];
  
  if (param_3 == 0) {
    return;
  }
  if (param_3 <= (uint)((param_1[2] - param_1[1] >> 2) * -0x49249249)) {
    FUN_001a97e4((undefined4 *)(&local_44),(undefined4 *)(param_4));
    piVar12 = (int *)((int *)param_1[1]);
    iVar1 = (int)piVar12 - (int)param_2 >> 2;
    if (param_3 < (uint)(iVar1 * -0x49249249)) {
      pvVar13 = (void *)((void *)(param_3 * 0x1c));
      piVar14 = (int *)(piVar12 + param_3 * -7);
      FUN_001ae490((undefined4 *)(piVar14),(undefined4 *)(piVar12),(undefined4 *)(piVar12));
      iVar1 = ((int)piVar14 - (int)param_2 >> 2) * -0x49249249;
      param_1[1] = param_1[1] + (int)pvVar13;
      pvVar9 = (void *)(pvVar13);
      if (0 < iVar1) {
        do {
          iVar6 = piVar14[-7];
          pvVar10 = (void *)((void *)piVar12[-6]);
          piVar12[-5] = 0;
          piVar12[-4] = 0;
          piVar12[-6] = 0;
          iVar8 = piVar14[-6];
          piVar12[-7] = iVar6;
          piVar12[-6] = iVar8;
          piVar14[-6] = 0;
          iVar6 = piVar12[-5];
          piVar12[-5] = piVar14[-5];
          piVar14[-5] = iVar6;
          iVar6 = piVar12[-4];
          piVar12[-4] = piVar14[-4];
          piVar14[-4] = iVar6;
          if (pvVar10 != (void *)0x0) {
            operator_delete(pvVar10);
          }
          piVar12[-1] = 0;
          pvVar15 = (void *)((void *)piVar12[-3]);
          pvVar10 = (void *)((void *)piVar12[-2]);
          piVar12[-3] = 0;
          piVar12[-2] = 0;
          bVar16 = pvVar15 != pvVar10;
          if (bVar16) {
            pvVar9 = (void *)(pvVar15);
          }
          piVar12[-3] = piVar14[-3];
          piVar14[-3] = 0;
          iVar6 = piVar12[-2];
          piVar12[-2] = piVar14[-2];
          piVar14[-2] = iVar6;
          iVar6 = piVar12[-1];
          piVar12[-1] = piVar14[-1];
          piVar14[-1] = iVar6;
          while (bVar16) {
            operator_delete(*(void **)((int)pvVar9 + 0x2c));
            operator_delete(*(void **)((int)pvVar9 + 0x34));
            operator_delete(*(void **)((int)pvVar9 + 4));
            operator_delete(*(void **)((int)pvVar9 + 0xc));
            bVar16 = pvVar10 != (void *)((int)pvVar9 + 0x54);
            pvVar9 = (void *)((void *)((int)pvVar9 + 0x54));
          }
          if (pvVar15 != (void *)0x0) {
            operator_delete(pvVar15);
          }
          iVar1 = iVar1 + -1;
          piVar12 = (int *)(piVar12 + -7);
          piVar14 = (int *)(piVar14 + -7);
        } while (iVar1 != 0);
      }
      if (param_2 != (int *)((int)pvVar13 + (int)param_2)) {
        piVar12 = (int *)(param_2 + 1);
        do {
          HintPreloadData(piVar12 + 0x30);
          piVar12[-1] = local_44;
          FUN_001ac270((int *)(piVar12),(int *)(aiStack_40));
          FUN_001b1388((int *)(piVar12 + 3),(int *)(aiStack_34));
          piVar14 = (int *)(piVar12 + 6);
          piVar12 = (int *)(piVar12 + 7);
        } while ((int *)((int)pvVar13 + (int)param_2) != piVar14);
        FUN_001a5f08((int)((int)&local_44));
        return;
      }
    }
    else {
      puVar4 = (undefined4 *)(FUN_001ace58((undefined4 *)(piVar12),(int)(param_3 + iVar1 * 0x49249249),(undefined4 *)(&local_44)));
      param_1[1] = (int)puVar4;
      FUN_001ae490((undefined4 *)(param_2),(undefined4 *)(piVar12),(undefined4 *)(puVar4));
      param_1[1] = param_1[1] + ((int)piVar12 - (int)param_2);
      if (piVar12 != param_2) {
        piVar14 = (int *)(param_2 + 1);
        do {
          HintPreloadData(piVar14 + 0x30);
          piVar14[-1] = local_44;
          FUN_001ac270((int *)(piVar14),(int *)(aiStack_40));
          FUN_001b1388((int *)(piVar14 + 3),(int *)(aiStack_34));
          piVar7 = (int *)(piVar14 + 6);
          piVar14 = (int *)(piVar14 + 7);
        } while (piVar12 != piVar7);
      }
    }
    FUN_001a5f08((int)((int)&local_44));
    return;
  }
  iVar6 = *param_1;
  iVar1 = param_1[1] - iVar6 >> 2;
  uVar2 = iVar1 * -0x49249249;
  if (iVar1 * 0x49249249 + 0x9249249U < param_3) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("vector::_M_fill_insert");
  }
  uVar11 = param_3;
  if (param_3 < uVar2) {
    uVar11 = uVar2;
  }
  uVar3 = uVar2 + uVar11;
  if (uVar3 < 0x924924a && !CARRY4(uVar2,uVar11)) {
    iVar6 = (int)param_2 - iVar6;
    if (uVar3 == 0) {
      uVar3 = 0;
      puVar4 = (undefined4 *)((undefined4 *)0x0);
      goto LAB_001b186c;
    }
    uVar3 = uVar3 * 0x1c;
  }
  else {
    iVar6 = (int)param_2 - iVar6;
    uVar3 = 0xfffffffc;
  }
  puVar4 = (undefined4 *)(operator_new(uVar3));
LAB_001b186c:
  FUN_001ace58((undefined4 *)((undefined4 *)(iVar6 + (int)puVar4)),(int)(param_3),(undefined4 *)(param_4));
  puVar5 = (undefined4 *)(FUN_001ae490((undefined4 *)((undefined4 *)*param_1),(undefined4 *)(param_2),(undefined4 *)(puVar4)));
  puVar5 = (undefined4 *)(FUN_001ae490((undefined4 *)(param_2),(undefined4 *)((undefined4 *)param_1[1]),(undefined4 *)(puVar5 + param_3 * 7)));
  pvVar13 = (void *)((void *)param_1[1]);
  pvVar9 = (void *)((void *)*param_1);
  if ((void *)*param_1 != pvVar13) {
    do {
      pvVar10 = (void *)((void *)((int)pvVar9 + 0x1c));
      FUN_001a5f08((int)((int)pvVar9));
      pvVar9 = (void *)(pvVar10);
    } while (pvVar13 != pvVar10);
    pvVar13 = (void *)((void *)*param_1);
  }
  if (pvVar13 != (void *)0x0) {
    operator_delete(pvVar13);
  }
  *param_1 = (int)puVar4;
  param_1[2] = uVar3 + (int)puVar4;
  param_1[1] = (int)puVar5;
  return;
}

