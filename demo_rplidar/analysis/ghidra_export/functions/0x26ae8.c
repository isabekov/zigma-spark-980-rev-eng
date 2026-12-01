
void FUN_00026ae8(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined1 *param_7)

{
  undefined1 uVar1;
  code *pcVar2;
  void *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  pcVar2 = (undefined1 *)((code *)*param_1);
  local_24 = (void *)((void *)*param_3);
  local_20 = param_3[1];
  uVar1 = *param_7;
  local_1c = param_3[2];
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  (*pcVar2)(param_2,&local_24,param_4,param_5,param_6,uVar1);
  if (local_24 != (void *)0x0) {
    operator_delete(local_24);
  }
  return;
}

