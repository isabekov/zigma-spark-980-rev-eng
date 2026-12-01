
void FUN_00183840(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  puVar2 = (undefined4 *)((undefined4 *)param_1[1]);
  if (puVar2 == (undefined4 *)param_1[2]) {
    FUN_00183714((undefined4 *)(param_1),(undefined4 *)(param_2));
    return;
  }
  if (puVar2 != (undefined4 *)0x0) {
    uVar3 = param_2[1];
    uVar4 = *param_2;
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[2] = 0;
    uVar1 = param_2[2];
    puVar2[1] = uVar3;
    *puVar2 = uVar4;
    puVar2[2] = uVar1;
    param_2[2] = 0;
    uVar1 = puVar2[3];
    uVar3 = param_2[5];
    puVar2[3] = param_2[3];
    param_2[3] = uVar1;
    uVar1 = puVar2[4];
    puVar2[4] = param_2[4];
    param_2[4] = uVar1;
    puVar2[5] = uVar3;
  }
  param_1[1] = puVar2 + 6;
  return;
}

