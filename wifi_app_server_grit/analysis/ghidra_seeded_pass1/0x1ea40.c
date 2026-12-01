
undefined4 FUN_0001ea40(int *param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  char *__s2;
  
  if (*param_3 == -1) {
    __s2 = (char *)*param_4;
    if (__s2 != (char *)0x0) {
      for (iVar2 = 0; iVar2 < param_2; iVar2 = iVar2 + 1) {
        iVar1 = strcmp((char *)param_1[1],__s2);
        if (iVar1 == 0) {
          *param_3 = *param_1;
          return 0;
        }
        param_1 = param_1 + 2;
      }
    }
  }
  else {
    for (iVar2 = 0; iVar2 < param_2; iVar2 = iVar2 + 1) {
      if (*param_3 == param_1[iVar2 * 2]) {
        *param_4 = param_1[iVar2 * 2 + 1];
        return 0;
      }
    }
  }
  return 0xffffffff;
}

