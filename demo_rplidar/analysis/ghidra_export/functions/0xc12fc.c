
undefined4 *
FUN_000c12fc(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  if (param_1 == param_3) {
    return (undefined4 *)(param_4);
  }
  puVar5 = (undefined4 *)(param_4);
  puVar6 = (undefined4 *)(param_1);
  do {
    if (puVar5 != (undefined4 *)0x0) {
      uVar1 = *puVar6;
      uVar2 = puVar6[1];
      uVar3 = puVar6[2];
      uVar4 = puVar6[3];
      uVar8 = puVar6[4];
      uVar9 = puVar6[5];
      puVar5[8] = puVar6[8];
      uVar10 = puVar6[9];
      uVar7 = puVar6[0xc];
      *puVar5 = uVar1;
      puVar5[1] = uVar2;
      puVar5[2] = uVar3;
      puVar5[3] = uVar4;
      puVar5[9] = uVar10;
      uVar1 = puVar6[10];
      puVar5[4] = uVar8;
      puVar5[5] = uVar9;
      puVar5[10] = uVar1;
      uVar1 = puVar6[0xb];
      puVar5[0xc] = uVar7;
      uVar2 = puVar6[0xd];
      puVar5[0xb] = uVar1;
      puVar5[0xd] = uVar2;
      puVar5[0xe] = puVar6[0xe];
      puVar5[0xf] = puVar6[0xf];
      puVar5[0x10] = puVar6[0x10];
    }
    puVar6 = (undefined4 *)(puVar6 + 0x14);
    puVar5 = (undefined4 *)(puVar5 + 0x14);
  } while (param_3 != puVar6);
  return (undefined4 *)(param_4 + ((((uint)((int)param_3 - (int)(param_1 + 0x14)) >> 4) * 0xccccccd & 0xfffffff) +
                   1) * 0x14);
}

