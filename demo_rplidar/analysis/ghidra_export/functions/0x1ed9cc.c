
void FUN_001ed9cc(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  
  *(undefined4 **)(param_1 + 0xc) = (undefined4 *)(param_2);
  *(undefined4 *)(param_1 + 4) = *param_2;
  iVar2 = *(int *)(param_1 + 4);
  uVar1 = FUN_001eddd8();
  *(uint *)(param_1 + 8) = iVar2 + uVar1 * 0x10;
  return;
}

