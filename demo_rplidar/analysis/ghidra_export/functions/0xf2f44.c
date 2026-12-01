
undefined4 FUN_000f2f44(undefined1 *param_1)

{
  int iVar1;
  undefined4 extraout_r3;
  uint uVar2;
  byte abStack_30 [2];
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  iStack_28 = *(int *)(param_1 + 4);
  if (iStack_28 != 0) {
    return 0;
  }
  uStack_2a = 0;
  uStack_2c = 0;
  uStack_2e = 8;
  abStack_30[0] = 0;
  abStack_30[1] = 0x6d;
  uStack_20 = 2;
  iStack_24 = iStack_28;
  iStack_1c = iStack_28;
  FUN_0019fc6c((byte *)(abStack_30));
  if (*(int *)(param_1 + 4) == 0) {
    uVar2 = (uint)(byte)*param_1;
    FUN_000f3a2c((int)(uVar2));
    iVar1 = FUN_000f3a90();
    if (iVar1 == 0) {
      FUN_000f3a48((int)(uVar2));
      return 1;
    }
    FUN_000f3a5c((int)(uVar2),(int)((int)abStack_30),(int)(CONCAT22(uStack_2c,uStack_2e) + 0xc),(undefined4)(extraout_r3));
    FUN_000f3a48((int)(uVar2));
  }
  *(undefined4 *)(param_1 + 4) = 2;
  return 0;
}

