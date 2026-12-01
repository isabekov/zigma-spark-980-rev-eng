
undefined4 FUN_001edd50(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if (*param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)*param_1 + 0x10))(*param_1,param_2);
  }
  return uVar1;
}

