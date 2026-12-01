
undefined4 * FUN_001fa398(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  
  if (param_2[1] < 1) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
  }
  else if (param_2[1] < 2) {
    (**(code **)(*param_2 + 0x18))(param_1,param_2);
  }
  else {
    iVar6 = *(int *)(param_2[2] + 0x18);
    puVar7 = (undefined4 *)((undefined4 *)param_2[2]);
    uVar1 = *puVar7;
    uVar3 = puVar7[1];
    uVar5 = puVar7[2];
    uVar8 = puVar7[3];
    uVar2 = puVar7[4];
    uVar4 = puVar7[5];
    operator_delete_ov2((void *)param_2[2],0x1c);
    param_2[2] = iVar6;
    param_2[1] = param_2[1] + -1;
    *(undefined1 *)(param_2 + 6) = 0;
    *param_1 = uVar1;
    param_1[1] = uVar3;
    param_1[2] = uVar5;
    param_1[3] = uVar8;
    param_1[4] = uVar2;
    param_1[5] = uVar4;
  }
  return (undefined4 *)(param_1);
}

