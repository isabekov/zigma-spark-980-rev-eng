
int * FUN_0001cc78(int *param_1)

{
  uint uVar1;
  uint uVar2;
  
  if (param_1 != (int *)0x0) {
    if (*param_1 == 0) {
      param_1 = (int *)0x0;
    }
    else {
      uVar1 = param_1[1];
      while( true ) {
        uVar2 = param_1[2];
        if (uVar1 <= uVar2) break;
        if (0x20 < *(byte *)(*param_1 + uVar2)) {
          return param_1;
        }
        param_1[2] = uVar2 + 1;
      }
      if (uVar2 == uVar1) {
        param_1[2] = uVar1 - 1;
        return param_1;
      }
    }
  }
  return param_1;
}

