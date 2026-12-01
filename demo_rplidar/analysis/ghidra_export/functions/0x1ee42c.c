
int FUN_001ee42c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_001ebdf8((undefined4)(param_1));
  FUN_001e902c((int)(param_1));
  iVar1 = FUN_001ee972();
  if (iVar1 != 0) {
    uVar2 = FUN_001ee414((undefined4)(param_2));
    FUN_001ee988((undefined4)(param_1),(undefined4)(uVar2));
    *(undefined4 *)(param_1 + 0xc) = 0x1ee9ad;
    *(undefined4 *)(param_1 + 8) = 0x1ee9cd;
  }
  return param_1;
}

