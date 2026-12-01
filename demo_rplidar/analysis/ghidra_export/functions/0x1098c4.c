
void FUN_001098c4(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)((undefined4 *)param_1[1]);
  if (puVar1 == (undefined4 *)param_1[2]) {
    FUN_00109750((undefined4 *)(param_1),(int *)(param_2));
    return;
  }
  iVar2 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0010822c((undefined4 *)(puVar1),(int *)(param_2));
    iVar2 = param_1[1];
  }
  param_1[1] = iVar2 + 0xc;
  return;
}

