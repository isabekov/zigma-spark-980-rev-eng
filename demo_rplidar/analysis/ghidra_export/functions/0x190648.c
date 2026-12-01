
void FUN_00190648(int *param_1)

{
  int iVar1;
  
  if (DAT_004cfd34 == '\0') {
    FUN_0018e3b0((int *)(param_1));
    return;
  }
  iVar1 = param_1[0x2174];
  if (iVar1 != -1) {
    if (0 < param_1[0x3275]) {
      if (DAT_004cfd3c != (code *)0x0) {
        (*DAT_004cfd3c)(iVar1,param_1 + 0x2175);
        iVar1 = param_1[0x2174];
      }
      param_1[0x3275] = 0;
    }
    if (DAT_004cfd40 != (code *)0x0) {
      (*DAT_004cfd40)(iVar1);
    }
    param_1[0x2174] = -1;
  }
  iVar1 = std__filebuf__close();
  if (iVar1 == 0) {
    iVar1 = *(int *)(*param_1 + -0xc) + (int)param_1;
    std__ios__clear(iVar1,*(uint *)(iVar1 + 0x14) | 4);
    return;
  }
  return;
}

