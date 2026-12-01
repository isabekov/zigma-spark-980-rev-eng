
undefined4 * FUN_001fa4ae(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  
  if (*(int *)(param_2 + 4) < 1) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
  }
  else {
    *(undefined1 *)(param_2 + 0x18) = 0;
    if (*(int *)(param_2 + 4) < 2) {
      puVar7 = (undefined4 *)(*(undefined4 **)(param_2 + 8));
      uVar2 = *puVar7;
      uVar4 = puVar7[1];
      uVar6 = puVar7[2];
      uVar8 = puVar7[3];
      uVar3 = puVar7[4];
      uVar5 = puVar7[5];
      operator_delete_ov2(*(void **)(param_2 + 8),0x1c);
      *(undefined4 *)(param_2 + 8) = 0;
      *(undefined4 *)(param_2 + 0xc) = 0;
      *(undefined4 *)(param_2 + 4) = 0;
      *param_1 = uVar2;
      param_1[1] = uVar4;
      param_1[2] = uVar6;
      param_1[3] = uVar8;
      param_1[4] = uVar3;
      param_1[5] = uVar5;
    }
    else {
      iVar1 = FUN_001fa434((int)(param_2),(int)(*(int *)(param_2 + 4) + -2));
      puVar7 = (undefined4 *)(*(undefined4 **)(iVar1 + 0x18));
      uVar2 = *puVar7;
      uVar4 = puVar7[1];
      uVar6 = puVar7[2];
      uVar8 = puVar7[3];
      uVar3 = puVar7[4];
      uVar5 = puVar7[5];
      operator_delete_ov2(*(void **)(iVar1 + 0x18),0x1c);
      *(undefined4 *)(iVar1 + 0x18) = 0;
      *(int *)(param_2 + 0xc) = iVar1;
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + -1;
      *param_1 = uVar2;
      param_1[1] = uVar4;
      param_1[2] = uVar6;
      param_1[3] = uVar8;
      param_1[4] = uVar3;
      param_1[5] = uVar5;
    }
  }
  return (undefined4 *)(param_1);
}

