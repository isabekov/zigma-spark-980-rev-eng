
int FUN_001ee6c8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_001ebdf8((undefined4)(param_1));
  FUN_001e902c((int)(param_1));
  iVar1 = FUN_001eeb30();
  if (iVar1 != 0) {
    uVar2 = FUN_001ee6b2((undefined4)(param_2));
    FUN_001eeb46((undefined4)(param_1),(undefined4)(uVar2));
    *(undefined4 *)(param_1 + 0xc) = 0x1eeb6b;
    *(undefined4 *)(param_1 + 8) = 0x1eeb89;
  }
  return param_1;
}

