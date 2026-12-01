
void FUN_001ed61e(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x18) == *(int *)(param_1 + 0x20) + -0x10) {
    uVar1 = FUN_001ecc76((undefined4)(param_2));
    FUN_001edbdc((int)(param_1),(undefined4)(uVar1));
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x18);
    uVar1 = FUN_001ecc76((undefined4)(param_2));
    FUN_001edbb6((undefined4)(param_1),(undefined4)(uVar2),(undefined4)(uVar1));
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 0x10;
  }
  return;
}

