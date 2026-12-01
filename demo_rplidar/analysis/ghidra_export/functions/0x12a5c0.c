
bool FUN_0012a5c0(int param_1,int param_2,int param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (param_3 < param_4) {
    iVar5 = param_2 + -5;
    if (param_2 < 6) {
      iVar5 = 0;
    }
    iVar6 = 0;
    iVar3 = param_3;
    iVar4 = param_2 + 5;
    if (*(int *)(param_1 + 0xc) <= param_2 + 5) {
      iVar4 = *(int *)(param_1 + 0xc) + -1;
    }
    do {
      iVar2 = iVar5;
      do {
        if (iVar4 < iVar2) goto joined_r0x0012a602;
        pcVar1 = (char *)((char *)(**(int **)(param_1 + 0x2c) * iVar3 + *(int *)(param_1 + 0x10) + iVar2));
        iVar2 = iVar2 + 1;
      } while (*pcVar1 != '\0');
      iVar6 = iVar6 + 1;
joined_r0x0012a602:
      iVar3 = iVar3 + 1;
    } while (param_4 != iVar3);
  }
  else {
    iVar6 = 0;
  }
  return (param_4 - param_3) / 3 < iVar6;
}

