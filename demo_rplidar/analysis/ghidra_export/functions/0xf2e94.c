
void FUN_000f2e94(undefined1 *param_1,int param_2)

{
  int iVar1;
  
  memset(param_1,0,0x98);
  *param_1 = (char)param_2;
  iVar1 = FUN_000f39b8((int)(param_2),(undefined4)(&DAT_004a5d4c),(undefined4)(0x8c),(undefined4)(&DAT_004a5dd8),(undefined4)(0x400),(undefined4)(0x1c200),(undefined4)(0),(undefined4)(0));
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return;
}

