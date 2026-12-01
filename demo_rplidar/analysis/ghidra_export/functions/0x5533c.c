
void FUN_0005533c(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)((undefined4 *)param_1[1]);
  if (puVar4 == (undefined4 *)param_1[2]) {
    FUN_00055298((undefined4 *)(param_1),(undefined4 *)(param_2));
    return;
  }
  if (puVar4 != (undefined4 *)0x0) {
    uVar1 = param_2[1];
    uVar2 = param_2[2];
    uVar3 = param_2[3];
    *puVar4 = *param_2;
    puVar4[1] = uVar1;
    puVar4[2] = uVar2;
    puVar4[3] = uVar3;
  }
  param_1[1] = puVar4 + 4;
  return;
}

