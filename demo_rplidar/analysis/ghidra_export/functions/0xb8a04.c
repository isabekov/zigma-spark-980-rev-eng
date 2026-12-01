
void FUN_000b8a04(undefined4 param_1,void *param_2,int param_3,int *param_4,undefined4 *param_5,
                 undefined4 *param_6,undefined4 *param_7)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  undefined1 auStack_b8 [120];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  cartographer_205d08((int)((int)auStack_b8));
  memcpy(param_2,auStack_b8,0x78);
  pvVar2 = (void *)(*(void **)((int)param_2 + 0x78));
  *(undefined4 *)((int)param_2 + 0x78) = local_40;
  *(undefined4 *)((int)param_2 + 0x7c) = local_3c;
  local_40 = 0;
  *(undefined4 *)((int)param_2 + 0x80) = local_38;
  local_3c = 0;
  local_38 = 0;
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  pvVar2 = (void *)(*(void **)((int)param_2 + 0x84));
  *(undefined4 *)((int)param_2 + 0x84) = local_34;
  *(undefined4 *)((int)param_2 + 0x88) = local_30;
  local_34 = 0;
  *(undefined4 *)((int)param_2 + 0x8c) = local_2c;
  local_30 = 0;
  local_2c = 0;
  if (pvVar2 != (void *)0x0) {
    operator_delete(pvVar2);
  }
  FUN_0002a948((int)((int)auStack_b8));
  FUN_000307f4((undefined4)(param_3),(void *)(*(void **)(param_3 + 8)));
  *(undefined4 *)(param_3 + 8) = 0;
  *(undefined4 *)(param_3 + 0x14) = 0;
  *(int *)(param_3 + 0xc) = param_3 + 4;
  *(int *)(param_3 + 0x10) = param_3 + 4;
  FUN_000b82dc((undefined4)(param_1),(int *)(param_4));
  *param_6 = 0;
  param_6[1] = 0;
  param_6[2] = 0;
  param_6[3] = 0;
  param_6[4] = 0;
  iVar8 = param_5[0xe];
  iVar7 = param_5[0xf];
  uVar3 = param_5[5];
  uVar4 = param_5[8];
  bVar9 = iVar8 != iVar7;
  uVar5 = param_5[0xb];
  param_6[6] = param_6[5];
  *param_5 = 0;
  param_5[1] = 0;
  param_5[2] = 0;
  param_5[3] = 0;
  param_5[4] = 0;
  iVar6 = 0;
  if (bVar9) {
    iVar6 = iVar8;
  }
  param_5[6] = uVar3;
  param_5[9] = uVar4;
  param_5[0xc] = uVar5;
  while (bVar9) {
    puVar1 = (undefined4 *)((undefined4 *)(iVar6 + 8));
    iVar6 = iVar6 + 0x14;
    if ((void *)*puVar1 != (void *)0x0) {
      operator_delete((void *)*puVar1);
    }
    bVar9 = iVar7 != iVar6;
  }
  param_5[0xf] = iVar8;
  param_7[3] = 0;
  param_7[2] = 0;
  param_7[1] = 0;
  *param_7 = 0;
  return;
}

