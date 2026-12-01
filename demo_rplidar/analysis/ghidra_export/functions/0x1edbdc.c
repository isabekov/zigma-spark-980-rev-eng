
void FUN_001edbdc(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_001ee0a8((int *)((int *)param_1),(int)(1));
  iVar2 = *(int *)(param_1 + 0x24);
  uVar1 = FUN_001eddb4((undefined4)(param_1));
  *(undefined4 *)(iVar2 + 4) = uVar1;
  uVar3 = *(undefined4 *)(param_1 + 0x18);
  uVar1 = FUN_001ecc76((undefined4)(param_2));
  FUN_001edbb6((undefined4)(param_1),(undefined4)(uVar3),(undefined4)(uVar1));
  FUN_001ed9cc((int)(param_1 + 0x18),(undefined4 *)((undefined4 *)(*(int *)(param_1 + 0x24) + 4)));
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x1c);
  return;
}

