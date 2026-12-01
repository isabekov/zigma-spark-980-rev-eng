
undefined4 FUN_0009c668(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  switch(param_3) {
  case 0:
    *param_1 = &DAT_004640a4;
    return 0;
  case 1:
    *param_1 = *param_2;
    return 0;
  case 2:
    puVar5 = (undefined4 *)((undefined4 *)*param_2);
    puVar1 = (undefined4 *)(operator_new(0xc));
    uVar2 = *puVar5;
    uVar3 = puVar5[1];
    uVar4 = puVar5[2];
    *param_1 = puVar1;
    *puVar1 = uVar2;
    puVar1[1] = uVar3;
    puVar1[2] = uVar4;
    return 0;
  case 3:
    operator_delete_ov2((void *)*param_1,0xc);
  }
  return 0;
}

