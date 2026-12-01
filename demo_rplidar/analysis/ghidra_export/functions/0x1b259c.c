
int * FUN_001b259c(int *param_1,int *param_2,uint param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint local_24 [2];
  
  param_1[2] = param_3;
  *param_1 = (int)param_2;
  param_1[1] = 0;
  FUN_001a541c((undefined4 *)(param_1 + 3),(uint)(param_2[5]));
  if (param_2[6] != 0) {
    if ((char)param_2[8] != '\0') {
      FUN_001a46d0((int)((int)param_2),(undefined4 *)(local_24));
      param_1[1] = param_3 * 8 + local_24[0] * 8 + *param_2;
      return (int *)(param_1);
    }
    if (param_3 < (uint)param_2[6]) {
      FUN_001b22b0((int)((int)param_2),(uint)(param_3),(int)(param_1[3]));
      FUN_001aa030((int)((int)param_2),(uint)(param_3),(uint *)(local_24));
      param_1[1] = *param_2 + local_24[0] * 8;
      return (int *)(param_1);
    }
    if (*(int *)(*param_1 + 0x1c) == 1) {
      piVar7 = (int *)((int *)param_2[2]);
      piVar2 = (int *)((int *)param_1[3]);
      *piVar2 = *piVar7;
      uVar5 = 1;
      if (1 < (uint)param_2[5]) {
        do {
          piVar7 = (int *)(piVar7 + 1);
          uVar5 = uVar5 + 1;
          piVar2 = (int *)(piVar2 + 1);
          *piVar2 = *piVar7 + -1;
        } while (uVar5 < (uint)param_2[5]);
      }
    }
    else {
      iVar3 = *(int *)(*param_1 + 0x14);
      iVar6 = param_2[2];
      piVar7 = (int *)((int *)param_1[3]);
      uVar5 = iVar3 - 1;
      piVar7[uVar5] = *(int *)(iVar6 + uVar5 * 4);
      if (uVar5 != 0) {
        if (uVar5 < 9) {
          uVar1 = 0;
        }
        else {
          uVar1 = 0;
          piVar2 = (int *)(piVar7);
          iVar4 = iVar6 + 0x5c;
          do {
            uVar8 = uVar1 + 9;
            HintPreloadData(iVar4);
            uVar1 = uVar1 + 8;
            *piVar2 = *(int *)(iVar4 + -0x5c) + -1;
            piVar2[1] = *(int *)(iVar4 + -0x58) + -1;
            piVar2[2] = *(int *)(iVar4 + -0x54) + -1;
            piVar2[3] = *(int *)(iVar4 + -0x50) + -1;
            piVar2[4] = *(int *)(iVar4 + -0x4c) + -1;
            piVar2[5] = *(int *)(iVar4 + -0x48) + -1;
            piVar2[6] = *(int *)(iVar4 + -0x44) + -1;
            piVar2[7] = *(int *)(iVar4 + -0x40) + -1;
            piVar2 = (int *)(piVar2 + 8);
            iVar4 = iVar4 + 0x20;
          } while (uVar8 < iVar3 - 8U);
        }
        piVar2 = (int *)((int *)(iVar6 + uVar1 * 4));
        piVar7 = (int *)(piVar7 + uVar1);
        do {
          uVar1 = uVar1 + 1;
          *piVar7 = *piVar2 + -1;
          piVar2 = (int *)(piVar2 + 1);
          piVar7 = (int *)(piVar7 + 1);
        } while (uVar1 < uVar5);
      }
    }
    FUN_001aa030((int)((int)param_2),(uint)(param_2[6] - 1),(uint *)(local_24));
    param_1[1] = *param_2 + local_24[0] * 8 + 8;
  }
  return (int *)(param_1);
}

