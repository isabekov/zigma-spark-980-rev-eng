
void FUN_0007548c(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)((undefined4 *)param_1[1]);
  if (puVar1 == (undefined4 *)param_1[2]) {
    FUN_000347ac((int *)(param_1),(undefined4 *)(param_2));
    return;
  }
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  param_1[1] = (int)(puVar1 + 1);
  return;
}

