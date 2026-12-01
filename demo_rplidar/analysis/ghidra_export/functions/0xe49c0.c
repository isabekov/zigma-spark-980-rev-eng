
void FUN_000e49c0(int param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  if ((param_4 < 1) || (param_3 < 1)) {
    return;
  }
  iVar9 = *param_2;
  iVar11 = 0;
  iVar1 = param_2[1];
  iVar10 = 0;
  iVar8 = param_1 + 0x4c;
  do {
    iVar3 = iVar10;
    if (param_3 < 9) {
      iVar2 = 0;
    }
    else {
      iVar2 = 0;
      iVar6 = iVar9 + (iVar1 * iVar11 + 0x13) * 4;
      iVar7 = iVar8;
      do {
        iVar2 = iVar2 + 8;
        HintPreloadData(iVar6);
        HintPreloadData(iVar7);
        iVar3 = iVar3 + 8;
        *(undefined4 *)(iVar7 + -0x4c) = *(undefined4 *)(iVar6 + -0x4c);
        *(undefined4 *)(iVar7 + -0x48) = *(undefined4 *)(iVar6 + -0x48);
        *(undefined4 *)(iVar7 + -0x44) = *(undefined4 *)(iVar6 + -0x44);
        *(undefined4 *)(iVar7 + -0x40) = *(undefined4 *)(iVar6 + -0x40);
        *(undefined4 *)(iVar7 + -0x3c) = *(undefined4 *)(iVar6 + -0x3c);
        *(undefined4 *)(iVar7 + -0x38) = *(undefined4 *)(iVar6 + -0x38);
        *(undefined4 *)(iVar7 + -0x34) = *(undefined4 *)(iVar6 + -0x34);
        *(undefined4 *)(iVar7 + -0x30) = *(undefined4 *)(iVar6 + -0x30);
        iVar6 = iVar6 + 0x20;
        iVar7 = iVar7 + 0x20;
      } while (iVar2 != (param_3 - 9U & 0xfffffff8) + 8);
    }
    puVar4 = (undefined4 *)((undefined4 *)(param_1 + iVar3 * 4));
    puVar5 = (undefined4 *)((undefined4 *)(iVar9 + (iVar1 * iVar11 + iVar2) * 4));
    do {
      iVar2 = iVar2 + 1;
      *puVar4 = *puVar5;
      puVar4 = (undefined4 *)(puVar4 + 1);
      puVar5 = (undefined4 *)(puVar5 + 1);
    } while (iVar2 < param_3);
    iVar11 = iVar11 + 1;
    iVar10 = iVar10 + param_3;
    iVar8 = iVar8 + param_3 * 4;
  } while (param_4 != iVar11);
  return;
}

