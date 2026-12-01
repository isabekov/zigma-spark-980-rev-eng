
undefined4 * FUN_001a8fa8(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_40 [4];
  void *local_3c;
  void *local_38;
  void *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_24;
  
  *param_1 = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 1;
  *(undefined1 *)(param_1 + 8) = 1;
  puVar1 = (undefined4 *)(operator_new(8));
  uVar2 = *param_2;
  uVar3 = param_2[1];
  *param_1 = puVar1;
  *puVar1 = uVar2;
  puVar1[1] = uVar3;
  local_3c = (void *)(operator_new(0));
  local_28 = *param_3;
  local_30 = 0;
  local_2c = 1;
  local_24 = 1;
  local_38 = (void *)(local_3c);
  local_34 = (void *)(local_3c);
  FUN_001a85a4((int)((int)(param_1 + 1)),(int)((int)auStack_40));
  operator_delete(local_3c);
  return (undefined4 *)(param_1);
}

