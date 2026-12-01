
void FUN_00180484(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  int local_24 [2];
  void *local_1c;
  int local_18;
  
  if (param_2 != 0) {
    piVar1 = (int *)(*(int **)(param_1 + 0x1a8));
    local_24[0] = param_2;
    if (piVar1 == *(int **)(param_1 + 0x1ac)) {
      FUN_0017ffec((int *)((int *)(param_1 + 0x1a4)),(undefined4 *)(local_24));
    }
    else {
      if (piVar1 != (int *)0x0) {
        *piVar1 = param_2;
      }
      *(int **)(param_1 + 0x1a8) = (int *)(piVar1 + 1);
    }
    FUN_0017f70c((undefined4 *)(&local_1c),(int *)((int *)(local_24[0] + 0x18)));
    if ((uint)(local_18 - (int)local_1c) >> 2 != 0) {
      uVar2 = 0;
      do {
        FUN_00180484((int)(param_1),(int)(*(int *)((int)local_1c + uVar2 * 4)));
        uVar2 = uVar2 + 1;
      } while (uVar2 < (uint)(local_18 - (int)local_1c >> 2));
    }
    if (local_1c != (void *)0x0) {
      operator_delete(local_1c);
    }
  }
  return;
}

