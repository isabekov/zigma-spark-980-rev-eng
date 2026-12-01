
undefined4 FUN_000681bc(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  void *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  void *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  void *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  
  local_6c = *param_2;
  local_68 = param_2[1];
  local_5c = (void *)((void *)0x0);
  local_58 = 0;
  local_54 = 0;
  local_50 = (void *)((void *)0x0);
  local_4c = 0;
  local_48 = 0;
  local_44 = (void *)((void *)0x0);
  local_40 = 0;
  local_3c = 0;
  (**(code **)(*param_1 + 0x2c))(param_1,&local_5c);
  uVar1 = 0;
  if (param_1[0x7f1] != 0) {
    uVar1 = (*(code *)param_1[0x7f2])(param_1 + 0x7ef,&local_5c,&local_6c,&local_64);
  }
  *param_3 = local_64;
  param_3[1] = local_60;
  if (local_44 != (void *)0x0) {
    operator_delete(local_44);
  }
  if (local_50 != (void *)0x0) {
    operator_delete(local_50);
  }
  if (local_5c != (void *)0x0) {
    operator_delete(local_5c);
  }
  return uVar1;
}

