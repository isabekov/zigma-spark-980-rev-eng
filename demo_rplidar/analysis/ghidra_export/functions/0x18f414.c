
undefined4 FUN_0018f414(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 + -1;
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  if (((*(int *)&DAT_004cfda0) - (*(int *)&DAT_004cfd9c) >> 2) * -0x3d70a3d7 <= iVar1) {
    return 0xffffffff;
  }
  iVar1 = iVar1 * 100 + (*(int *)&DAT_004cfd9c);
  if ((*(int *)(iVar1 + 0x48) < 0) || (*(int *)(iVar1 + 0x54) < 1)) {
    return 0;
  }
  FUN_0018f26c((int)(iVar1));
  return 0;
}

