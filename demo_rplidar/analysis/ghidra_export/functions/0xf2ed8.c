
undefined4 FUN_000f2ed8(undefined1 *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 extraout_r3;
  undefined4 uVar2;
  uint uVar3;
  
  if (param_2 == 0) {
    return 1;
  }
  if (*(int *)(param_1 + 4) != 0) {
    return 0;
  }
  uVar3 = (uint)(byte)*param_1;
  FUN_000f3a2c((int)(uVar3));
  iVar1 = FUN_000f3a90();
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else {
    FUN_000f3a5c((int)(uVar3),(int)(param_2),(int)((0xc - param_4) + *(int *)(param_2 + 2)),(undefined4)(*(int *)(param_2 + 2)));
    uVar2 = 0;
    if (0 < param_4) {
      FUN_000f3a5c((int)(uVar3),(int)(param_3),(int)(param_4),(undefined4)(extraout_r3));
    }
  }
  FUN_000f3a48((int)(uVar3));
  return uVar2;
}

