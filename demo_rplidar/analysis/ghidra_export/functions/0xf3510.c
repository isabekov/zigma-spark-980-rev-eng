
void FUN_000f3510(int param_1,char *param_2,int param_3,byte param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_000f3088((int)(param_1),(char *)(param_2));
  if (uVar1 != 0xff) {
    iVar2 = *(int *)(param_1 + 8);
    if (param_3 != 0) {
      *(byte *)(iVar2 + uVar1) = param_4 | *(byte *)(iVar2 + uVar1);
      return;
    }
    *(byte *)(iVar2 + uVar1) = *(byte *)(iVar2 + uVar1) & ~param_4;
  }
  return;
}

