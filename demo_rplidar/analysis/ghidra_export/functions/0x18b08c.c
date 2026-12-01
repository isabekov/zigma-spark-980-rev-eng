
void FUN_0018b08c(uint *param_1,undefined4 *******param_2,int *param_3,int *param_4,int *param_5,
                 int param_6)

{
  bool bVar1;
  void *__s;
  void *pvVar2;
  int iVar3;
  undefined4 *puVar4;
  uint *puVar5;
  int *piVar6;
  uint uVar7;
  void *pvVar8;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  int aiStack_74 [5];
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  int *local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint *local_38;
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  local_60 = 0x42ff0000;
  puVar5 = (uint *)(param_1 + 1);
  *param_1 = (param_5[1] - *param_5 >> 2) * -0x55555555 + (param_4[1] - *param_4 >> 2) * -0x55555555
  ;
  local_38 = (uint *)(&local_58);
  local_2c = 0;
  local_30 = 0;
  local_54 = 0;
  local_58 = 0;
  local_5c = 0;
  local_40 = 0;
  local_44 = 0;
  local_48 = 0;
  local_50 = 0;
  local_4c = (int *)((int *)0x0);
  local_3c = 0;
  local_34 = (undefined4 *)(&local_30);
  opencv_2829f4((undefined4 *)(aiStack_74),(undefined4)(&local_60));
  opencv_29c588((undefined4)(extraout_s0),(undefined4)(extraout_s1),(undefined4 *******)(param_2),(int *)(aiStack_74));
  if (puVar5 == &local_60) goto LAB_0018b19c;
  if (local_4c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_4c);
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = *local_4c + 1;
    DataMemoryBarrier(0x1b);
  }
  piVar6 = (int *)((int *)param_1[6]);
  if (piVar6 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar3 = *piVar6;
      bVar1 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar1);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      opencv_28289c((int)((int)puVar5));
    }
  }
  iVar3 = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[5] = 0;
  if ((int)param_1[2] < 1) {
    param_1[6] = 0;
    param_1[1] = local_60;
LAB_0018b176:
    if (2 < (int)local_5c) goto LAB_0018b17c;
    param_1[2] = local_5c;
    param_1[4] = local_54;
    param_1[3] = local_58;
    puVar4 = (undefined4 *)((undefined4 *)param_1[0xc]);
    *puVar4 = *local_34;
    puVar4[1] = local_34[1];
  }
  else {
    puVar4 = (undefined4 *)((undefined4 *)(param_1[0xb] - 4));
    do {
      puVar4 = (undefined4 *)(puVar4 + 1);
      *puVar4 = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)param_1[2]);
    param_1[6] = 0;
    param_1[1] = local_60;
    if ((int)param_1[2] < 3) goto LAB_0018b176;
LAB_0018b17c:
    opencv_288510((int)((int)puVar5),(int)((int)&local_60));
  }
  param_1[5] = local_50;
  param_1[7] = local_48;
  param_1[8] = local_44;
  param_1[9] = local_40;
  param_1[6] = (uint)local_4c;
  param_1[10] = local_3c;
LAB_0018b19c:
  if (local_4c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_4c);
      iVar3 = *local_4c;
      bVar1 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar1);
    *local_4c = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      opencv_28289c((int)((int)&local_60));
    }
  }
  iVar3 = 0;
  local_40 = 0;
  local_44 = 0;
  local_48 = 0;
  local_50 = 0;
  if (0 < (int)local_5c) {
    puVar5 = (uint *)(local_38 + -1);
    do {
      puVar5 = (uint *)(puVar5 + 1);
      *puVar5 = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)local_5c);
  }
  local_4c = (int *)((int *)0x0);
  if (local_34 != &local_30) {
    opencv_27f94c((int)((int)local_34));
  }
  uVar7 = *param_1;
  if (uVar7 == 0) {
    pvVar8 = (void *)((void *)0x0);
    __s = (void *)((void *)0x0);
  }
  else {
    if (0x3fffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
    uVar7 = uVar7 * 4;
    __s = (void *)(operator_new(uVar7));
    pvVar8 = (void *)((void *)(uVar7 + (int)__s));
    memset(__s,0,uVar7);
  }
  pvVar2 = (void *)((void *)param_1[0xf]);
  param_1[0x10] = (uint)pvVar8;
  param_1[0x11] = (uint)pvVar8;
  param_1[0xf] = (uint)__s;
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  FUN_001893f0((undefined4)(param_1),(int *)(param_3));
  FUN_00189840((uint *)(param_1),(int *)(param_3),(int *)(param_4),(int *)(param_5),(int)(param_6));
  FUN_0018a804((int *)((int *)param_1));
  return;
}

