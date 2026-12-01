
undefined4 FUN_001ea2ac(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 local_18;
  undefined4 local_14;
  
  local_18 = param_2;
  local_14 = param_3;
  piVar1 = (int *)((int *)FUN_0002a36c());
  uVar2 = (**(code **)(*piVar1 + 0xf8))(piVar1,param_1,&local_18,8);
  return uVar2;
}

