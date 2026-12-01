
undefined4 * FUN_000bdea0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  uVar4 = param_2[8];
  uVar6 = param_2[9];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  uVar7 = param_2[10];
  uVar1 = param_2[1];
  uVar8 = param_2[0xb];
  uVar5 = param_2[0xc];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  uVar1 = param_2[0xe];
  uVar2 = param_2[3];
  param_1[2] = param_2[2];
  param_1[3] = uVar2;
  uVar2 = param_2[4];
  uVar3 = param_2[5];
  param_1[8] = uVar4;
  uVar4 = param_2[0xd];
  param_1[4] = uVar2;
  param_1[5] = uVar3;
  uVar2 = param_2[0xf];
  uVar3 = param_2[0x10];
  param_1[9] = uVar6;
  param_1[10] = uVar7;
  param_1[0xb] = uVar8;
  param_1[0xc] = uVar5;
  param_1[0xd] = uVar4;
  param_1[0xe] = uVar1;
  param_1[0xf] = uVar2;
  param_1[0x10] = uVar3;
  return (undefined4 *)(param_1);
}

