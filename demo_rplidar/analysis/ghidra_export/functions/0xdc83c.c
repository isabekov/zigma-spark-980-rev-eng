
int FUN_000dc83c(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  
  if (param_2 != param_3) {
    if (param_3 == *(int *)(param_1 + 4)) {
      iVar7 = 0;
    }
    else {
      iVar7 = *(int *)(param_1 + 4) - param_3;
      if (0x1f < iVar7) {
        iVar6 = 0;
        do {
          puVar5 = (undefined4 *)((undefined4 *)(param_3 + iVar6));
          puVar4 = (undefined4 *)((undefined4 *)(param_2 + iVar6));
          uVar1 = puVar5[1];
          uVar2 = puVar5[2];
          uVar3 = puVar5[3];
          iVar6 = iVar6 + 0x20;
          *puVar4 = *puVar5;
          puVar4[1] = uVar1;
          puVar4[2] = uVar2;
          puVar4[3] = uVar3;
          uVar1 = puVar5[5];
          uVar2 = puVar5[6];
          uVar3 = puVar5[7];
          puVar4[4] = puVar5[4];
          puVar4[5] = uVar1;
          puVar4[6] = uVar2;
          puVar4[7] = uVar3;
        } while (iVar7 != iVar6);
      }
    }
    *(int *)(param_1 + 4) = iVar7 + param_2;
  }
  return param_2;
}

