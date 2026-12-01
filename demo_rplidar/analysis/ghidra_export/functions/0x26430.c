
undefined4 FUN_00026430(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  if (param_3 == 1) {
    *param_1 = param_2;
  }
  else {
    if (param_3 == 0) {
      *param_1 = &DAT_004639e4;
      return 0;
    }
    if (param_3 == 2) {
      *param_1 = *param_2;
    }
  }
  return 0;
}

