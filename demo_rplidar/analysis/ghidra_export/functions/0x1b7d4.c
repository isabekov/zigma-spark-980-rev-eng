
void FUN_0001b7d4(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  local_24 = *param_1;
  local_20 = param_1[1];
  *param_1 = 0;
  param_1[1] = 0;
  local_1c = param_1[2];
  param_1[2] = 0;
  *param_1 = *param_2;
  *param_2 = 0;
  uVar1 = param_1[1];
  param_1[1] = param_2[1];
  param_2[1] = uVar1;
  uVar1 = param_1[2];
  param_1[2] = param_2[2];
  param_2[2] = uVar1;
  FUN_00026aac((undefined4 *)(&local_24));
  return;
}

