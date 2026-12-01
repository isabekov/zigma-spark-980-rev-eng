
void FUN_001087b4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_0002fc74((undefined4)(param_1),(void *)(*(void **)(param_1 + 8)));
  iVar2 = param_1 + 4;
  *(int *)(param_1 + 0xc) = iVar2;
  *(int *)(param_1 + 0x10) = iVar2;
  *(undefined4 *)(param_1 + 8) = 0;
  iVar1 = *(int *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (iVar1 != 0) {
    *(int *)(param_1 + 8) = iVar1;
    uVar3 = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
    *(int *)(iVar1 + 4) = iVar2;
    *(undefined4 *)(param_2 + 8) = 0;
    *(int *)(param_2 + 0xc) = param_2 + 4;
    *(int *)(param_2 + 0x10) = param_2 + 4;
    *(undefined4 *)(param_1 + 0x14) = uVar3;
    *(undefined4 *)(param_2 + 0x14) = 0;
  }
  return;
}

