
void FUN_00180b28(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  int local_30;
  
  if (param_4 == param_3) {
    return;
  }
  iVar11 = (int)param_4 - (int)param_3;
  puVar6 = (undefined4 *)((undefined4 *)param_1[1]);
  uVar7 = iVar11 >> 3;
  if (uVar7 <= (uint)(param_1[2] - (int)puVar6 >> 3)) {
    iVar12 = (int)puVar6 - (int)param_2;
    uVar10 = iVar12 >> 3;
    if (uVar7 < uVar10) {
      puVar4 = (undefined4 *)((undefined4 *)((int)puVar6 - iVar11));
      puVar1 = (undefined4 *)(puVar6);
      for (puVar2 = (undefined4 *)(puVar4); puVar6 != puVar2; puVar2 = (undefined4 *)(puVar2 + 2)) {
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = *puVar2;
          puVar1[1] = puVar2[1];
        }
        puVar1 = (undefined4 *)(puVar1 + 2);
      }
      param_1[1] = (int)puVar6 + iVar11;
      if (7 < (int)puVar4 - (int)param_2) {
        puVar1 = (undefined4 *)(puVar4);
        do {
          puVar2 = (undefined4 *)(puVar1 + -2);
          puVar6[-2] = puVar1[-2];
          puVar6[-1] = puVar1[-1];
          puVar1 = (undefined4 *)(puVar2);
          puVar6 = (undefined4 *)(puVar6 + -2);
        } while ((undefined4 *)((int)puVar4 - ((int)puVar4 - (int)param_2)) != puVar2);
      }
      if (0 < (int)uVar7) {
        do {
          uVar7 = uVar7 - 1;
          *param_2 = *param_3;
          param_2[1] = param_3[1];
          param_2 = (undefined4 *)(param_2 + 2);
          param_3 = (undefined4 *)(param_3 + 2);
        } while (uVar7 != 0);
      }
    }
    else {
      puVar1 = (undefined4 *)(puVar6);
      puVar2 = (undefined4 *)((undefined4 *)(param_1[2] - (int)puVar6));
      for (puVar4 = (undefined4 *)((undefined4 *)((int)param_3 + iVar12)); param_4 != puVar4; puVar4 = (undefined4 *)(puVar4 + 2)) {
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = *puVar4;
          puVar1[1] = puVar4[1];
        }
        puVar1 = (undefined4 *)(puVar1 + 2);
        puVar2 = (undefined4 *)(puVar1);
      }
      bVar13 = puVar6 != param_2;
      puVar1 = (undefined4 *)(puVar6 + (uVar7 - uVar10) * 2);
      if (bVar13) {
        puVar2 = (undefined4 *)(param_2);
      }
      param_1[1] = puVar1;
      puVar4 = (undefined4 *)(puVar1);
      while (bVar13) {
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = *puVar2;
          puVar4[1] = puVar2[1];
        }
        puVar2 = (undefined4 *)(puVar2 + 2);
        puVar4 = (undefined4 *)(puVar4 + 2);
        bVar13 = puVar6 != puVar2;
      }
      param_1[1] = (int)puVar1 + iVar12;
      if (0 < (int)uVar10) {
        do {
          uVar10 = uVar10 - 1;
          *param_2 = *param_3;
          param_2[1] = param_3[1];
          param_2 = (undefined4 *)(param_2 + 2);
          param_3 = (undefined4 *)(param_3 + 2);
        } while (uVar10 != 0);
        return;
      }
    }
    return;
  }
  puVar1 = (undefined4 *)((undefined4 *)*param_1);
  uVar10 = (int)puVar6 - (int)puVar1 >> 3;
  if (0x1fffffff - uVar10 < uVar7) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("vector::_M_range_insert");
  }
  if (uVar7 < uVar10) {
    uVar7 = uVar10;
  }
  uVar8 = uVar7 + uVar10;
  if (uVar8 < 0x20000000 && !CARRY4(uVar7,uVar10)) {
    if (uVar8 == 0) {
      puVar2 = (undefined4 *)((undefined4 *)0x0);
      local_30 = 0;
      goto LAB_00180c84;
    }
    uVar8 = uVar8 * 8;
  }
  else {
    uVar8 = 0xfffffff8;
  }
  puVar2 = (undefined4 *)(operator_new(uVar8));
  local_30 = uVar8 + (int)puVar2;
  puVar1 = (undefined4 *)((undefined4 *)*param_1);
  puVar6 = (undefined4 *)((undefined4 *)param_1[1]);
LAB_00180c84:
  if (param_2 == puVar1) {
    puVar4 = (undefined4 *)(puVar2);
  }
  else {
    puVar4 = (undefined4 *)(puVar1);
    puVar3 = (undefined4 *)(puVar2);
    do {
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = *puVar4;
        puVar3[1] = puVar4[1];
      }
      puVar4 = (undefined4 *)(puVar4 + 2);
      puVar3 = (undefined4 *)(puVar3 + 2);
    } while (param_2 != puVar4);
    puVar4 = (undefined4 *)((undefined4 *)(((int)param_2 - (int)(puVar1 + 2) & 0xfffffff8U) + 8 + (int)puVar2));
  }
  puVar3 = (undefined4 *)(puVar4);
  puVar5 = (undefined4 *)(param_3);
  do {
    if (puVar3 != (undefined4 *)0x0) {
      uVar9 = puVar5[1];
      *puVar3 = *puVar5;
      puVar3[1] = uVar9;
    }
    puVar5 = (undefined4 *)(puVar5 + 2);
    puVar3 = (undefined4 *)(puVar3 + 2);
  } while (param_4 != puVar5);
  puVar4 = (undefined4 *)((undefined4 *)((int)puVar4 + ((int)param_4 - (int)(param_3 + 2) & 0xfffffff8U) + 8));
  if (param_2 != puVar6) {
    puVar3 = (undefined4 *)(puVar4);
    puVar5 = (undefined4 *)(param_2);
    do {
      if (puVar3 != (undefined4 *)0x0) {
        uVar9 = *puVar5;
        puVar3[1] = puVar5[1];
        *puVar3 = uVar9;
      }
      puVar5 = (undefined4 *)(puVar5 + 2);
      puVar3 = (undefined4 *)(puVar3 + 2);
    } while (puVar5 != puVar6);
    puVar4 = (undefined4 *)((undefined4 *)((int)puVar4 + ((int)puVar5 - (int)(param_2 + 2) & 0xfffffff8U) + 8));
  }
  if (puVar1 != (undefined4 *)0x0) {
    operator_delete(puVar1);
  }
  *param_1 = puVar2;
  param_1[1] = puVar4;
  param_1[2] = local_30;
  return;
}

