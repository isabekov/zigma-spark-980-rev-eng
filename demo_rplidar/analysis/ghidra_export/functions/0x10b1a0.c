
void FUN_0010b1a0(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)((undefined4 *)param_1[1]);
  if (puVar1 == (undefined4 *)param_1[2]) {
    FUN_00033a18((int *)(param_1),(undefined4 *)(param_2));
    return;
  }
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  param_1[1] = (int)(puVar1 + 1);
  return;
}

