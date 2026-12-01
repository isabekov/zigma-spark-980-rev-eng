
undefined4 FUN_0005e764(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  switch(param_3) {
  case 0:
    *param_1 = &DAT_0046408c;
    return 0;
  case 1:
    *param_1 = *param_2;
    return 0;
  case 2:
    puVar5 = (undefined4 *)((undefined4 *)*param_2);
    puVar1 = (undefined4 *)(operator_new(0x2c));
    uVar2 = puVar5[1];
    uVar3 = puVar5[2];
    uVar4 = puVar5[3];
    *puVar1 = *puVar5;
    puVar1[1] = uVar2;
    puVar1[2] = uVar3;
    puVar1[3] = uVar4;
    uVar2 = puVar5[5];
    uVar3 = puVar5[6];
    uVar4 = puVar5[7];
    puVar1[4] = puVar5[4];
    puVar1[5] = uVar2;
    puVar1[6] = uVar3;
    puVar1[7] = uVar4;
    uVar2 = puVar5[8];
    uVar3 = puVar5[9];
    uVar4 = puVar5[10];
    *param_1 = puVar1;
    puVar1[8] = uVar2;
    puVar1[9] = uVar3;
    puVar1[10] = uVar4;
    return 0;
  case 3:
    operator_delete_ov2((void *)*param_1,0x2c);
  }
  return 0;
}

