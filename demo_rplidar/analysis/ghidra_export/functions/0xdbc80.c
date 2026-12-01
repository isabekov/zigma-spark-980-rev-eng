
undefined4 FUN_000dbc80(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_2 == 0 && param_3 == 2) {
    uVar1 = 1;
  }
  else if (param_2 == 1 && param_3 == 3) {
    uVar1 = 1;
  }
  else if (param_2 == 2 && param_3 == 0) {
    uVar1 = 1;
  }
  else if (param_2 == 3 && param_3 == 1) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

