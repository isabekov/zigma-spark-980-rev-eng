
undefined4 * FUN_001ae490(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (param_1 == param_2) {
    return (undefined4 *)(param_3);
  }
  puVar1 = (undefined4 *)(param_3);
  puVar2 = (undefined4 *)(param_1);
  do {
    if (puVar1 != (undefined4 *)0x0) {
      uVar4 = *puVar2;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[1] = 0;
      uVar3 = puVar2[1];
      *puVar1 = uVar4;
      puVar1[1] = uVar3;
      puVar2[1] = 0;
      uVar3 = puVar1[2];
      puVar1[2] = puVar2[2];
      puVar2[2] = uVar3;
      uVar3 = puVar1[3];
      puVar1[3] = puVar2[3];
      puVar2[3] = uVar3;
      puVar1[5] = 0;
      puVar1[6] = 0;
      puVar1[4] = 0;
      puVar1[4] = puVar2[4];
      puVar2[4] = 0;
      uVar3 = puVar1[5];
      puVar1[5] = puVar2[5];
      puVar2[5] = uVar3;
      uVar3 = puVar1[6];
      puVar1[6] = puVar2[6];
      puVar2[6] = uVar3;
    }
    puVar2 = (undefined4 *)(puVar2 + 7);
    puVar1 = (undefined4 *)(puVar1 + 7);
  } while (param_2 != puVar2);
  return (undefined4 *)(param_3 + ((((uint)((int)param_2 - (int)(param_1 + 7)) >> 2) * 0x36db6db7 & 0x3fffffff) + 1
                   ) * 7);
}

