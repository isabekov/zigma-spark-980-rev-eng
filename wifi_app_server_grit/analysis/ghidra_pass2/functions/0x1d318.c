
undefined4 FUN_0001d318(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  
  if (((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) {
    return 0;
  }
  if (param_4 == 0) {
    param_2 = FUN_0001d2ec(param_2);
    if (param_2 == 0) {
      return 0;
    }
    uVar2 = *(uint *)(param_3 + 0xc) & 0xfffffdff;
  }
  else {
    uVar2 = *(uint *)(param_3 + 0xc) | 0x200;
  }
  if ((-1 < *(int *)(param_3 + 0xc) << 0x16) && (*(int *)(param_3 + 0x20) != 0)) {
    (*DAT_0003f614)();
  }
  *(int *)(param_3 + 0x20) = param_2;
  *(uint *)(param_3 + 0xc) = uVar2;
  if ((param_3 == 0) || (param_1 == 0)) {
    return 0;
  }
  piVar1 = *(int **)(param_1 + 8);
  if (*(int **)(param_1 + 8) == (int *)0x0) {
    *(int *)(param_1 + 8) = param_3;
  }
  else {
    while ((int *)*piVar1 != (int *)0x0) {
      piVar1 = (int *)*piVar1;
    }
    *piVar1 = param_3;
    *(int **)(param_3 + 4) = piVar1;
  }
  return 1;
}

