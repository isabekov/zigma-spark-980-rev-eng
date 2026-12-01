
void FUN_00181d14(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)((undefined4 *)param_1[1]);
  if (puVar2 == (undefined4 *)param_1[2]) {
    FUN_0012e7c0((undefined4 *)(param_1),(undefined4 *)(param_2),(undefined4)(param_3),(undefined4)(puVar2));
    return;
  }
  if (puVar2 != (undefined4 *)0x0) {
    uVar1 = param_2[1];
    *puVar2 = *param_2;
    puVar2[1] = uVar1;
  }
  param_1[1] = puVar2 + 2;
  return;
}

