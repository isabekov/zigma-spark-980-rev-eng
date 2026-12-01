
void FUN_000b80e0(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(*(int **)(param_1 + 0x4740));
  *(undefined4 *)(param_1 + 0x4740) = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  *(int *)(param_1 + 0x4778) = *(int *)(param_1 + 0x4774);
  *(undefined4 *)(param_1 + 0x4744) = 0xffffffff;
  if (*(int *)(param_1 + 0x477c) == *(int *)(param_1 + 0x4774)) {
    return;
  }
  FUN_000741c0((undefined4 *)((undefined4 *)(param_1 + 0x4774)));
  return;
}

