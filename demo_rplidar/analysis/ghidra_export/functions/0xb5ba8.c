
void FUN_000b5ba8(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)((undefined4 *)param_1[1]);
  if (puVar2 == (undefined4 *)param_1[2]) {
    FUN_000719f4((undefined4 *)(param_1),(undefined4 *)(param_2),(undefined4 *)(param_3));
    return;
  }
  uVar1 = *param_3;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_2;
    puVar2[1] = uVar1;
  }
  param_1[1] = puVar2 + 2;
  return;
}

