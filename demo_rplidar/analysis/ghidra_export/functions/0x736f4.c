
void FUN_000736f4(int *param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  int iVar2;
  
  puVar1 = (undefined1 *)((undefined1 *)param_1[1]);
  if (puVar1 == (undefined1 *)param_1[2]) {
    FUN_00033be4((int *)(param_1),(undefined1 *)(param_2));
    return;
  }
  iVar2 = 0;
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = *param_2;
    iVar2 = param_1[1];
  }
  param_1[1] = iVar2 + 1;
  return;
}

