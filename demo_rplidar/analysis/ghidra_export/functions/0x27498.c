
undefined4 FUN_00027498(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  switch(param_3) {
  case 0:
    *param_1 = &DAT_00463a84;
    break;
  case 1:
    *param_1 = *param_2;
    return 0;
  case 2:
    puVar4 = (undefined4 *)((undefined4 *)*param_2);
    puVar1 = (undefined4 *)(operator_new(8));
    uVar2 = *puVar4;
    uVar3 = puVar4[1];
    *param_1 = puVar1;
    *puVar1 = uVar2;
    puVar1[1] = uVar3;
    return 0;
  case 3:
    operator_delete_ov2((void *)*param_1,8);
    return 0;
  }
  return 0;
}

