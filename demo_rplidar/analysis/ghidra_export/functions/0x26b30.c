
void FUN_00026b30(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined1 *param_5,undefined1 *param_6,undefined1 *param_7)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  code *pcVar4;
  void *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  uVar1 = *param_6;
  local_24 = (void *)((void *)*param_4);
  uVar2 = *param_5;
  uVar3 = *param_7;
  pcVar4 = (undefined1 *)((code *)*param_1);
  local_20 = param_4[1];
  local_1c = param_4[2];
  *param_4 = 0;
  param_4[1] = 0;
  param_4[2] = 0;
  (*pcVar4)(param_2,param_3,&local_24,uVar2,uVar1,uVar3);
  if (local_24 != (void *)0x0) {
    operator_delete(local_24);
  }
  return;
}

