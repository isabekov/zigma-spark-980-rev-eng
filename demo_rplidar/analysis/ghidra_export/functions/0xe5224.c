
void FUN_000e5224(int param_1,int *param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  int local_50;
  int local_4c;
  
  if ((0 < param_4) && (0 < param_3)) {
    iVar4 = param_2[1];
    iVar2 = *param_2;
    iVar8 = 0;
    local_50 = 0;
    local_4c = param_1 + 0x44;
    do {
      iVar6 = local_50;
      if (param_3 < 9) {
        iVar3 = 0;
      }
      else {
        puVar7 = (undefined4 *)((undefined4 *)(iVar2 + iVar8 * 4));
        puVar1 = (undefined4 *)((undefined4 *)(iVar2 + (iVar8 + iVar4 * 5) * 4));
        iVar3 = 0;
        iVar5 = local_4c;
        do {
          iVar3 = iVar3 + 8;
          HintPreloadData(iVar5);
          iVar6 = iVar6 + 8;
          *(undefined4 *)(iVar5 + -0x44) = *puVar7;
          puVar9 = (undefined4 *)(puVar7 + iVar4 * 2);
          *(undefined4 *)(iVar5 + -0x40) = puVar7[iVar4];
          puVar10 = (undefined4 *)(puVar7 + iVar4 * 4);
          puVar7 = (undefined4 *)(puVar7 + iVar4 * 8);
          *(undefined4 *)(iVar5 + -0x3c) = *puVar9;
          puVar9 = (undefined4 *)(puVar1 + iVar4);
          *(undefined4 *)(iVar5 + -0x38) = puVar1[iVar4 * -2];
          puVar11 = (undefined4 *)(puVar1 + iVar4 * 2);
          *(undefined4 *)(iVar5 + -0x34) = *puVar10;
          uVar12 = *puVar1;
          puVar1 = (undefined4 *)(puVar1 + iVar4 * 8);
          *(undefined4 *)(iVar5 + -0x30) = uVar12;
          *(undefined4 *)(iVar5 + -0x2c) = *puVar9;
          *(undefined4 *)(iVar5 + -0x28) = *puVar11;
          iVar5 = iVar5 + 0x20;
        } while (iVar3 != (param_3 - 9U & 0xfffffff8) + 8);
      }
      puVar7 = (undefined4 *)((undefined4 *)(iVar2 + (iVar4 * iVar3 + iVar8) * 4));
      puVar1 = (undefined4 *)((undefined4 *)(param_1 + iVar6 * 4));
      do {
        uVar12 = *puVar7;
        iVar3 = iVar3 + 1;
        puVar7 = (undefined4 *)(puVar7 + iVar4);
        *puVar1 = uVar12;
        puVar1 = (undefined4 *)(puVar1 + 1);
      } while (iVar3 < param_3);
      iVar8 = iVar8 + 1;
      local_50 = local_50 + param_3;
      local_4c = local_4c + param_3 * 4;
    } while (param_4 != iVar8);
  }
  return;
}

