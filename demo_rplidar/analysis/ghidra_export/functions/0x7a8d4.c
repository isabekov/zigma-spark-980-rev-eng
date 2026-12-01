
void FUN_0007a8d4(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)((undefined4 *)param_1[1]);
  if (puVar2 == (undefined4 *)param_1[2]) {
    FUN_0007a854((int *)(param_1),(undefined4 *)(param_2));
    return;
  }
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = param_2[1];
    *puVar2 = *param_2;
    puVar2[1] = uVar1;
  }
  param_1[1] = (int)(puVar2 + 2);
  return;
}

