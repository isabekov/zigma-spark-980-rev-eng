
void FUN_0001ccd2(int *param_1)

{
  size_t sVar1;
  int iVar2;
  
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    iVar2 = param_1[2];
    sVar1 = strlen((char *)(*param_1 + iVar2));
    param_1[2] = sVar1 + iVar2;
  }
  return;
}

