
undefined4 FUN_000273a0(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_3 == 1) {
    *param_1 = param_2;
  }
  else {
    if (param_3 == 0) {
      *param_1 = &DAT_00463d64;
      return 0;
    }
    if (param_3 == 2) {
      uVar1 = param_2[1];
      *param_1 = *param_2;
      param_1[1] = uVar1;
    }
  }
  return 0;
}

