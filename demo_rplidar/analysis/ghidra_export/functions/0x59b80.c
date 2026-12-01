
void FUN_00059b80(int *param_1,undefined4 *param_2,int *param_3)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  void *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  puVar4 = (undefined4 *)((undefined4 *)param_1[1]);
  if (puVar4 != (undefined4 *)param_1[2]) {
    puVar3 = (undefined4 *)(puVar4 + -3);
    if (puVar4 != (undefined4 *)0x0) {
      uVar5 = puVar4[-2];
      uVar1 = puVar4[-3];
      puVar4[-2] = 0;
      puVar4[-3] = 0;
      *puVar4 = uVar1;
      puVar4[1] = uVar5;
      puVar4[2] = puVar4[-1];
      puVar4[-1] = 0;
    }
    iVar9 = ((int)puVar3 - (int)param_2 >> 2) * -0x55555555;
    param_1[1] = (int)(puVar4 + 3);
    if (0 < iVar9) {
      while( true ) {
        uVar1 = puVar3[-3];
        pvVar2 = (void *)((void *)*puVar3);
        puVar3[-3] = 0;
        *puVar3 = uVar1;
        puVar3[1] = puVar3[-2];
        puVar3[-2] = 0;
        puVar3[2] = puVar3[-1];
        puVar3[-1] = 0;
        if (pvVar2 != (void *)0x0) {
          operator_delete(pvVar2);
        }
        iVar9 = iVar9 + -1;
        if (iVar9 == 0) break;
        puVar3 = (undefined4 *)(puVar3 + -3);
      }
    }
    FUN_00051570((undefined4 *)(&local_2c),(int *)(param_3));
    pvVar2 = (void *)((void *)*param_2);
    *param_2 = local_2c;
    param_2[1] = local_28;
    param_2[2] = local_24;
    local_2c = (void *)((void *)0x0);
    local_28 = 0;
    local_24 = 0;
    if (pvVar2 == (void *)0x0) {
      return;
    }
    operator_delete(pvVar2);
    if (local_2c == (void *)0x0) {
      return;
    }
    operator_delete(local_2c);
    return;
  }
  iVar7 = *param_1;
  iVar9 = (int)puVar4 - iVar7 >> 2;
  uVar6 = iVar9 * -0x55555555;
  if (uVar6 == 0) {
    iVar7 = (int)param_2 - iVar7;
    uVar11 = 1;
LAB_00059c42:
    uVar11 = uVar11 * 0xc;
  }
  else {
    uVar11 = iVar9 * 0x55555556;
    if ((!CARRY4(uVar6,uVar6)) && (uVar11 < 0x15555556)) {
      iVar7 = (int)param_2 - iVar7;
      if (uVar11 == 0) {
        uVar11 = 0;
        puVar4 = (undefined4 *)((undefined4 *)0x0);
        goto LAB_00059c52;
      }
      goto LAB_00059c42;
    }
    iVar7 = (int)param_2 - iVar7;
    uVar11 = 0xfffffffc;
  }
  puVar4 = (undefined4 *)(operator_new(uVar11));
LAB_00059c52:
  if ((undefined4 *)((int)puVar4 + iVar7) != (undefined4 *)0x0) {
    FUN_00051570((undefined4 *)((undefined4 *)((int)puVar4 + iVar7)),(int *)(param_3));
  }
  puVar3 = (undefined4 *)(FUN_00059998((int)(*param_1),(int)((int)param_2),(undefined4 *)(puVar4)));
  puVar3 = (undefined4 *)(FUN_00059998((int)((int)param_2),(int)(param_1[1]),(undefined4 *)(puVar3 + 3)));
  puVar8 = (undefined4 *)((undefined4 *)*param_1);
  puVar10 = (undefined4 *)((undefined4 *)param_1[1]);
  if (puVar8 != puVar10) {
    do {
      if ((void *)*puVar8 != (void *)0x0) {
        operator_delete((void *)*puVar8);
      }
      puVar8 = (undefined4 *)(puVar8 + 3);
    } while (puVar10 != puVar8);
    puVar10 = (undefined4 *)((undefined4 *)*param_1);
  }
  if (puVar10 != (undefined4 *)0x0) {
    operator_delete(puVar10);
  }
  *param_1 = (int)puVar4;
  param_1[2] = (int)puVar4 + uVar11;
  param_1[1] = (int)puVar3;
  return;
}

