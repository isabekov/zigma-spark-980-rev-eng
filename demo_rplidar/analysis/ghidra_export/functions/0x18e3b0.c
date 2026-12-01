
void FUN_0018e3b0(int *param_1)

{
  int iVar1;
  
  if ((DAT_004cf8e0 != '\0') && (0 < param_1[0x214b])) {
    FUN_0018da74((char *)((char *)param_1[0x45]),(undefined4)(param_1 + 0x4b),(undefined4)(param_1[0x214b]));
    param_1[0x214b] = 0;
  }
  iVar1 = std__filebuf__close();
  if (iVar1 == 0) {
    iVar1 = *(int *)(*param_1 + -0xc) + (int)param_1;
    std__ios__clear(iVar1,*(uint *)(iVar1 + 0x14) | 4);
    return;
  }
  return;
}

