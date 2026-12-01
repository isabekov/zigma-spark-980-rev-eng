
void FUN_00106128(int param_1,int *param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  int local_1ac [98];
  
  iVar4 = param_2[1];
  iVar1 = *param_2;
  piVar6 = (int *)((int *)*param_3);
  piVar11 = (int *)((int *)param_3[1]);
  local_1ac[0] = iVar4 - iVar1 >> 3;
  if (piVar6 == piVar11) {
    if (iVar1 == iVar4) goto LAB_001061fa;
LAB_0010616a:
    iVar1 = iVar1 + 8;
    iVar4 = ((uint)(iVar4 - iVar1) >> 3) + 1;
    piVar3 = (int *)(local_1ac);
    do {
      iVar8 = *(int *)(iVar1 + -8);
      piVar2 = (int *)(piVar3 + 3);
      iVar5 = *(int *)(iVar1 + -4);
      iVar1 = iVar1 + 8;
      *piVar2 = 0;
      piVar3[1] = iVar8;
      piVar3[2] = iVar5;
      piVar3 = (int *)(piVar2);
    } while (piVar2 != local_1ac + iVar4 * 3);
    if (piVar6 == piVar11) goto LAB_001061fa;
  }
  else {
    piVar3 = (int *)(piVar6);
    do {
      piVar2 = (int *)(piVar3 + 3);
      local_1ac[0] = local_1ac[0] + (piVar3[1] - *piVar3 >> 3);
      piVar3 = (int *)(piVar2);
    } while (piVar11 != piVar2);
    if (iVar1 != iVar4) goto LAB_0010616a;
    iVar4 = 0;
  }
  iVar1 = 1;
  do {
    if (*piVar6 != piVar6[1]) {
      iVar5 = *piVar6 + 8;
      uVar12 = (uint)(piVar6[1] - iVar5) >> 3;
      piVar3 = (int *)(local_1ac + iVar4 * 3);
      do {
        iVar7 = *(int *)(iVar5 + -8);
        piVar2 = (int *)(piVar3 + 3);
        iVar8 = *(int *)(iVar5 + -4);
        iVar5 = iVar5 + 8;
        *piVar2 = iVar1;
        piVar3[1] = iVar7;
        piVar3[2] = iVar8;
        piVar3 = (int *)(piVar2);
      } while (piVar2 != local_1ac + (iVar4 + 1 + uVar12) * 3);
      iVar4 = uVar12 + iVar4 + 1;
    }
    piVar6 = (int *)(piVar6 + 3);
    iVar1 = iVar1 + 1;
  } while (piVar11 != piVar6);
LAB_001061fa:
  iVar1 = *(int *)(param_1 + 0xc);
  param_4[1] = local_1ac[0];
  *param_4 = iVar1;
  if (0 < local_1ac[0]) {
    iVar1 = 0;
    piVar6 = (int *)(local_1ac);
    piVar11 = (int *)(local_1ac + 1);
    do {
      while( true ) {
        iVar1 = iVar1 + 1;
        iVar5 = piVar6[3];
        iVar4 = 0;
        if (iVar1 < local_1ac[0]) {
          iVar4 = iVar1;
        }
        iVar8 = 4;
        if (iVar1 < local_1ac[0]) {
          iVar8 = (0x10 - (int)local_1ac) + (int)piVar6;
        }
        iVar10 = piVar6[1];
        param_4[6] = (uint)(iVar5 != 0);
        iVar7 = local_1ac[iVar4 * 3 + 3];
        iVar9 = piVar6[2];
        param_4[2] = iVar10;
        param_4[3] = iVar9;
        if (iVar5 != iVar7) break;
        iVar5 = local_1ac[iVar4 * 3 + 2];
        piVar6 = (int *)(piVar6 + 3);
        param_4[4] = local_1ac[iVar4 * 3 + 1];
        param_4[5] = iVar5;
        param_4 = (int *)(param_4 + 5);
        if (iVar1 == local_1ac[0]) {
          return;
        }
      }
      iVar4 = piVar11[1];
      piVar6 = (int *)(piVar6 + 3);
      param_4[4] = *piVar11;
      param_4[5] = iVar4;
      param_4 = (int *)(param_4 + 5);
      piVar11 = (int *)((int *)(iVar8 + (int)local_1ac));
    } while (iVar1 != local_1ac[0]);
  }
  return;
}

