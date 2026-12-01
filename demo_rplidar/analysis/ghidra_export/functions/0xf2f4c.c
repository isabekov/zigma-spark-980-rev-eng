
undefined4
FUN_000f2f4c(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r3;
  uint uVar2;
  byte local_30 [2];
  undefined2 local_2e;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20;
  undefined3 uStack_1f;
  undefined4 local_1c;
  
  local_2e = 8;
  local_30[0] = 0;
  local_30[1] = 0x6d;
  _local_20 = CONCAT31((int3)((uint)param_4 >> 8),2);
  local_28 = param_4;
  local_24 = param_4;
  local_1c = param_4;
  uStack_2c = param_4;
  FUN_0019fc6c((byte *)(local_30));
  if (*(int *)(param_1 + 4) == 0) {
    uVar2 = (uint)(byte)*param_1;
    FUN_000f3a2c((int)(uVar2));
    iVar1 = FUN_000f3a90();
    if (iVar1 == 0) {
      FUN_000f3a48((int)(uVar2));
      return 1;
    }
    FUN_000f3a5c((int)(uVar2),(int)((int)local_30),(int)(CONCAT22((undefined2)uStack_2c,local_2e) + 0xc),(undefined4)(extraout_r3));
    FUN_000f3a48((int)(uVar2));
  }
  *(undefined4 *)(param_1 + 4) = 2;
  return 0;
}

