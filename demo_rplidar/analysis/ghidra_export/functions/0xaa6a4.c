
void FUN_000aa6a4(undefined4 *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  puVar3 = (undefined4 *)((undefined4 *)param_1[1]);
  if (puVar3 == (undefined4 *)param_1[2]) {
    FUN_000aa560((undefined4 *)(param_1),(undefined4 *)(param_2));
    return;
  }
  if (puVar3 != (undefined4 *)0x0) {
    uVar2 = param_2[1];
    uVar1 = *(undefined1 *)(param_2 + 2);
    uVar6 = param_2[3];
    uVar5 = param_2[4];
    *puVar3 = *param_2;
    uVar4 = param_2[5];
    puVar3[8] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[1] = uVar2;
    uVar2 = param_2[6];
    *(undefined1 *)(puVar3 + 2) = uVar1;
    puVar3[3] = uVar6;
    puVar3[6] = uVar2;
    puVar3[4] = uVar5;
    uVar2 = param_2[7];
    puVar3[5] = uVar4;
    param_2[6] = 0;
    uVar4 = puVar3[7];
    puVar3[7] = uVar2;
    param_2[7] = uVar4;
    uVar2 = puVar3[8];
    puVar3[8] = param_2[8];
    param_2[8] = uVar2;
  }
  param_1[1] = puVar3 + 9;
  return;
}

