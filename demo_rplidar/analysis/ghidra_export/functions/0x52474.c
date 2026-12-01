
void FUN_00052474(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)((undefined4 *)param_1[1]);
  if (puVar4 == (undefined4 *)param_1[2]) {
    FUN_000523c0((undefined4 *)(param_1),(undefined4 *)(param_2),(undefined4 *)(param_3),(undefined4 *)(param_4),(undefined4 *)(param_5));
    return;
  }
  uVar1 = *param_3;
  uVar2 = *param_4;
  uVar3 = *param_5;
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = uVar1;
    puVar4[2] = uVar2;
    puVar4[3] = uVar3;
  }
  param_1[1] = puVar4 + 4;
  return;
}

