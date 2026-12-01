
void FUN_0018e338(int *param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  char *__s;
  
  if (DAT_004cf8e0 == '\0') {
    iVar1 = std__filebuf__open(param_1 + 1,*param_2,param_3 | 0x10);
    if (iVar1 == 0) {
      iVar1 = *(int *)(*param_1 + -0xc) + (int)param_1;
      uVar2 = *(uint *)(iVar1 + 0x14) | 4;
    }
    else {
      iVar1 = *(int *)(*param_1 + -0xc) + (int)param_1;
      uVar2 = 0;
    }
  }
  else {
    __s = (char *)((char *)*param_2);
    strlen(__s);
    std____cxx11__string___M_replace((uint)(param_1 + 0x45),0,(char *)param_1[0x46],(uint)__s);
    uVar2 = 0;
    iVar1 = *(int *)(*param_1 + -0xc) + (int)param_1;
    *(int **)(iVar1 + 0x78) = (int *)(param_1 + 0x23);
  }
  std__ios__clear(iVar1,uVar2);
  return;
}

