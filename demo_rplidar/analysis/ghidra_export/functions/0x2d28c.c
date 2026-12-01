
undefined4 * FUN_0002d28c(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 local_28;
  undefined4 uStack_24;
  code *local_20;
  undefined4 local_1c;
  
  local_20 = (undefined1 *)((code *)0x0);
  if (*(code **)(param_2 + 8) == (code *)0x0) {
    uVar4 = 0;
  }
  else {
    (**(code **)(param_2 + 8))(&local_28,param_2,2);
    local_1c = *(undefined4 *)(param_2 + 0xc);
    uVar4 = *(undefined4 *)(param_2 + 8);
  }
  local_20 = (undefined1 *)((code *)param_1[2]);
  uVar3 = param_1[3];
  uVar1 = *param_1;
  uVar2 = param_1[1];
  param_1[2] = uVar4;
  param_1[3] = local_1c;
  *param_1 = local_28;
  param_1[1] = uStack_24;
  if (local_20 != (code *)0x0) {
    local_28 = uVar1;
    uStack_24 = uVar2;
    local_1c = uVar3;
    (*local_20)(&local_28,&local_28,3);
  }
  return (undefined4 *)(param_1);
}

