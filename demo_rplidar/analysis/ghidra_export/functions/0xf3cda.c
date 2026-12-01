
int FUN_000f3cda(int param_1,void *param_2,size_t param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_1 + 0x28);
  FUN_000f3b44((void *)(param_2),(size_t)(param_3));
  if (-1 < param_4 << 0x1f) {
    do {
      iVar1 = FUN_000f3ab8((undefined4)(uVar2),(undefined4)(param_2),(undefined4)(param_3));
    } while (iVar1 == 0);
    return iVar1;
  }
  iVar1 = FUN_000f3ab8((undefined4)(uVar2),(undefined4)(param_2),(undefined4)(param_3));
  if (iVar1 == 0) {
    return 0;
  }
  return iVar1;
}

