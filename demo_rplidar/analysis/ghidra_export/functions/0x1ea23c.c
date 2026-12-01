
undefined4 FUN_001ea23c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c [2];
  undefined4 local_24;
  undefined4 local_20;
  undefined1 auStack_1c [8];
  undefined1 auStack_14 [8];
  
  local_34 = param_2;
  local_30 = param_1;
  local_2c[0] = param_3;
  if (param_3 == 0x2a) {
    FUN_001ec144((undefined4)(auStack_1c),(int)(0x4d5538),(undefined4)(auStack_14),(undefined4)(local_2c),(undefined4)(&local_30),(undefined4)(&local_34));
    FUN_001e9aa8((int)((int)auStack_1c));
    uVar2 = 0;
  }
  else {
    local_24 = param_1;
    local_20 = param_2;
    piVar1 = (int *)((int *)FUN_0002a36c());
    uVar2 = (**(code **)(*piVar1 + 0xf8))(piVar1,local_2c[0],&local_24,8);
  }
  return uVar2;
}

