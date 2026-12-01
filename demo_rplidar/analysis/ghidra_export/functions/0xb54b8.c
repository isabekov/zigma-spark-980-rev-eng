
void FUN_000b54b8(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)((undefined4 *)param_1[1]);
  if (puVar3 == (undefined4 *)param_1[2]) {
    FUN_000b53bc((int *)(param_1),(undefined4 *)(param_2));
    return;
  }
  if (puVar3 != (undefined4 *)0x0) {
    uVar1 = param_2[1];
    uVar2 = param_2[2];
    *puVar3 = *param_2;
    puVar3[1] = uVar1;
    puVar3[2] = uVar2;
  }
  param_1[1] = (int)(puVar3 + 3);
  return;
}

