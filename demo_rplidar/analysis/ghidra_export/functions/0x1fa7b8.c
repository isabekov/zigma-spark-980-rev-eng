
undefined4 * FUN_001fa7b8(undefined4 *param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  
  if ((param_3 < 0) || (param_2[1] <= param_3)) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
  }
  else if (param_3 == 0) {
    (**(code **)(*param_2 + 0x1c))(param_1,param_2);
  }
  else if (param_2[1] + -1 == param_3) {
    (**(code **)(*param_2 + 0x18))(param_1,param_2);
  }
  else {
    iVar1 = FUN_001fa434((int)((int)param_2),(int)(param_3 + -1));
    puVar7 = (undefined4 *)(*(undefined4 **)(iVar1 + 0x18));
    uVar2 = *puVar7;
    uVar4 = puVar7[1];
    uVar6 = puVar7[2];
    uVar8 = puVar7[3];
    uVar3 = puVar7[4];
    uVar5 = puVar7[5];
    *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(*(int *)(iVar1 + 0x18) + 0x18);
    operator_delete_ov2(puVar7,0x1c);
    param_2[1] = param_2[1] + -1;
    *(undefined1 *)(param_2 + 6) = 0;
    *param_1 = uVar2;
    param_1[1] = uVar4;
    param_1[2] = uVar6;
    param_1[3] = uVar8;
    param_1[4] = uVar3;
    param_1[5] = uVar5;
  }
  return (undefined4 *)(param_1);
}

