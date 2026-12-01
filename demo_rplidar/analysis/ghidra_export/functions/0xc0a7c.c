
undefined4 * FUN_000c0a7c(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  iVar3 = param_2 - (int)param_1;
  iVar4 = (iVar3 >> 4) * -0x33333333;
  puVar1 = (undefined4 *)(param_3);
  if (0 < iVar4) {
    do {
      uVar6 = param_1[1];
      iVar4 = iVar4 + -1;
      uVar5 = param_1[0xc];
      uVar2 = param_1[8];
      *puVar1 = *param_1;
      puVar1[1] = uVar6;
      uVar6 = param_1[3];
      puVar1[2] = param_1[2];
      puVar1[3] = uVar6;
      uVar6 = param_1[4];
      uVar7 = param_1[5];
      puVar1[8] = uVar2;
      uVar2 = param_1[9];
      puVar1[4] = uVar6;
      puVar1[5] = uVar7;
      puVar1[9] = uVar2;
      puVar1[10] = param_1[10];
      uVar6 = param_1[0xb];
      puVar1[0xc] = uVar5;
      uVar2 = param_1[0xd];
      puVar1[0xb] = uVar6;
      puVar1[0xd] = uVar2;
      puVar1[0xe] = param_1[0xe];
      puVar1[0xf] = param_1[0xf];
      puVar1[0x10] = param_1[0x10];
      param_1 = (undefined4 *)(param_1 + 0x14);
      puVar1 = (undefined4 *)(puVar1 + 0x14);
    } while (iVar4 != 0);
    param_3 = (undefined4 *)((undefined4 *)((int)param_3 + iVar3));
  }
  return (undefined4 *)(param_3);
}

