
undefined4 FUN_0004fa88(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  
  switch(param_3) {
  case 0:
    *param_1 = &DAT_00463e30;
    return 0;
  case 1:
    *param_1 = *param_2;
    return 0;
  case 2:
    puVar6 = (undefined4 *)((undefined4 *)*param_2);
    puVar1 = (undefined4 *)(operator_new(0x30));
    uVar2 = puVar6[1];
    uVar3 = puVar6[2];
    uVar4 = puVar6[3];
    *puVar1 = *puVar6;
    puVar1[1] = uVar2;
    puVar1[2] = uVar3;
    puVar1[3] = uVar4;
    uVar2 = puVar6[5];
    uVar3 = puVar6[6];
    uVar4 = puVar6[7];
    puVar1[4] = puVar6[4];
    puVar1[5] = uVar2;
    puVar1[6] = uVar3;
    puVar1[7] = uVar4;
    uVar2 = puVar6[8];
    uVar3 = puVar6[9];
    uVar4 = puVar6[10];
    uVar5 = puVar6[0xb];
    *param_1 = puVar1;
    puVar1[8] = uVar2;
    puVar1[9] = uVar3;
    puVar1[10] = uVar4;
    puVar1[0xb] = uVar5;
    return 0;
  case 3:
    operator_delete_ov2((void *)*param_1,0x30);
  }
  return 0;
}

