
undefined4 * FUN_000c1150(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  if (param_1 == param_2) {
    return (undefined4 *)(param_3);
  }
  puVar2 = (undefined4 *)(param_3);
  puVar3 = (undefined4 *)(param_1);
  do {
    if (puVar2 != (undefined4 *)0x0) {
      uVar4 = *puVar3;
      uVar1 = *(undefined1 *)(puVar3 + 7);
      puVar2[1] = puVar3[1];
      uVar5 = puVar3[2];
      *puVar2 = uVar4;
      puVar2[2] = uVar5;
      puVar2[3] = puVar3[3];
      puVar2[4] = puVar3[4];
      puVar2[5] = puVar3[5];
      uVar5 = puVar3[6];
      puVar2[9] = 0;
      puVar2[10] = 0;
      puVar2[8] = 0;
      uVar4 = puVar3[8];
      *(undefined1 *)(puVar2 + 7) = uVar1;
      puVar2[6] = uVar5;
      puVar2[8] = uVar4;
      puVar3[8] = 0;
      uVar4 = puVar2[9];
      puVar2[9] = puVar3[9];
      puVar3[9] = uVar4;
      uVar4 = puVar2[10];
      puVar2[10] = puVar3[10];
      puVar3[10] = uVar4;
    }
    puVar3 = (undefined4 *)(puVar3 + 0xb);
    puVar2 = (undefined4 *)(puVar2 + 0xb);
  } while (param_2 != puVar3);
  return (undefined4 *)(param_3 + (((uint)((int)param_2 - (int)(param_1 + 0xb)) >> 2) * 0x3a2e8ba3 & 0x3fffffff) *
                   0xb + 0xb);
}

