
undefined4 FUN_001ea1ba(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)((int *)FUN_0002a36c());
  uVar2 = (**(code **)(*piVar1 + 0xf8))(piVar1,param_1,param_2,param_3);
  return uVar2;
}

