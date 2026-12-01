
int FUN_001b3630(int param_1,int *param_2,int param_3,int *param_4,int *param_5)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  
  iVar7 = param_3 - (int)param_2;
  uVar1 = iVar7 >> 2;
  if (0x3fffffff < uVar1 * 3) {
                    /* WARNING: Subroutine does not return */
    std____throw_bad_alloc();
  }
  piVar2 = (int *)(operator_new(uVar1 * 0xc));
  iVar3 = (int)piVar2 + iVar7;
  iVar5 = *param_5;
  iVar4 = 1;
  *(int **)(param_1 + 4) = (int *)(piVar2);
  *(uint *)(param_1 + 0x10) = uVar1;
  *(int **)(param_1 + 0xc) = (int *)((int *)(iVar3 + iVar7));
  *(int *)(param_1 + 8) = iVar3;
  *(int *)(param_1 + 0x18) = iVar5;
  *(undefined4 *)(param_1 + 0x14) = 1;
  *(undefined1 *)(param_1 + 0x1c) = 1;
  if (uVar1 != 0) {
    iVar5 = *param_4;
    *(bool *)(param_1 + 0x1c) = *param_5 == iVar5;
    if (uVar1 < 9) {
      uVar11 = 0;
    }
    else {
      uVar11 = 0;
      piVar6 = (int *)(piVar2);
      piVar8 = (int *)(param_2);
      do {
        param_2 = (int *)(piVar8 + 8);
        iVar9 = *piVar8;
        uVar10 = uVar11 + 9;
        HintPreloadData(piVar8 + 0x14);
        uVar11 = uVar11 + 8;
        *piVar6 = iVar9;
        iVar9 = iVar9 * iVar4;
        *(int *)(param_1 + 0x14) = iVar9;
        iVar4 = piVar8[1];
        piVar6[1] = iVar4;
        iVar4 = iVar4 * iVar9;
        *(int *)(param_1 + 0x14) = iVar4;
        iVar9 = piVar8[2];
        piVar6[2] = iVar9;
        iVar9 = iVar9 * iVar4;
        *(int *)(param_1 + 0x14) = iVar9;
        iVar4 = piVar8[3];
        piVar6[3] = iVar4;
        iVar4 = iVar4 * iVar9;
        *(int *)(param_1 + 0x14) = iVar4;
        iVar9 = piVar8[4];
        piVar6[4] = iVar9;
        iVar9 = iVar9 * iVar4;
        *(int *)(param_1 + 0x14) = iVar9;
        iVar4 = piVar8[5];
        piVar6[5] = iVar4;
        iVar4 = iVar4 * iVar9;
        *(int *)(param_1 + 0x14) = iVar4;
        iVar9 = piVar8[6];
        piVar6[6] = iVar9;
        iVar9 = iVar9 * iVar4;
        *(int *)(param_1 + 0x14) = iVar9;
        iVar4 = piVar8[7];
        piVar6[7] = iVar4;
        iVar4 = iVar4 * iVar9;
        *(int *)(param_1 + 0x14) = iVar4;
        piVar6 = (int *)(piVar6 + 8);
        piVar8 = (int *)(param_2);
      } while (uVar10 < uVar1 - 7);
    }
    piVar8 = (int *)(param_2 + -1);
    piVar6 = (int *)(piVar2 + uVar11);
    do {
      piVar8 = (int *)(piVar8 + 1);
      iVar9 = *piVar8;
      uVar11 = uVar11 + 1;
      *piVar6 = iVar9;
      iVar4 = iVar9 * iVar4;
      *(int *)(param_1 + 0x14) = iVar4;
      piVar6 = (int *)(piVar6 + 1);
    } while (uVar11 < uVar1);
    FUN_001a4530((int *)(piVar2),(int)(iVar3),(int *)((int *)(iVar3 + iVar7)),(int)(iVar5));
    FUN_001a4530((int *)(*(int **)(param_1 + 4)),(int)((int)(*(int **)(param_1 + 4) + *(int *)(param_1 + 0x10))),
                 (int *)(*(int **)(param_1 + 8)),(int)(*param_5));
  }
  return param_1;
}

