
void FUN_00184e98(int *param_1,int *param_2,int param_3,undefined1 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int local_30;
  int local_2c;
  
  iVar2 = (int)param_2 - (int)param_1;
  if (0x87 < iVar2) {
    if (param_3 != 0) {
      piVar8 = (int *)(param_2);
LAB_00184eb8:
      iVar2 = param_1[2];
      param_3 = param_3 + -1;
      iVar4 = ((int)piVar8 - (int)param_1 >> 3) - ((int)piVar8 - (int)param_1 >> 0x1f) >> 1;
      iVar7 = param_1[iVar4 * 2];
      if ((iVar2 < iVar7) || ((iVar2 == iVar7 && (param_1[3] < param_1[iVar4 * 2 + 1])))) {
        iVar1 = piVar8[-2];
        if (iVar7 < iVar1) {
          iVar3 = param_1[iVar4 * 2 + 1];
        }
        else if ((iVar7 != iVar1) || (iVar3 = param_1[iVar4 * 2 + 1], piVar8[-1] <= iVar3)) {
          if (iVar2 < iVar1) goto LAB_00185022;
          if ((iVar2 != iVar1) || (iVar3 = piVar8[-1], iVar3 <= param_1[3])) {
            iVar4 = *param_1;
            iVar7 = param_1[1];
            *param_1 = iVar2;
            param_1[1] = param_1[3];
            param_1[2] = iVar4;
            param_1[3] = iVar7;
            goto LAB_00184f08;
          }
          goto LAB_00185026;
        }
        iVar2 = *param_1;
        iVar1 = param_1[1];
        *param_1 = iVar7;
        param_1[1] = iVar3;
        param_1[iVar4 * 2] = iVar2;
        param_1[iVar4 * 2 + 1] = iVar1;
        iVar2 = *param_1;
      }
      else {
        iVar1 = piVar8[-2];
        if (iVar2 < iVar1) {
          iVar3 = param_1[3];
        }
        else if ((iVar2 != iVar1) || (iVar3 = param_1[3], piVar8[-1] <= iVar3)) {
          if (iVar7 < iVar1) {
LAB_00185022:
            iVar3 = piVar8[-1];
          }
          else {
            iVar2 = param_1[iVar4 * 2 + 1];
            if ((iVar7 != iVar1) || (iVar3 = piVar8[-1], iVar3 <= iVar2)) {
              iVar1 = *param_1;
              iVar3 = param_1[1];
              *param_1 = iVar7;
              param_1[1] = iVar2;
              param_1[iVar4 * 2] = iVar1;
              iVar2 = *param_1;
              param_1[iVar4 * 2 + 1] = iVar3;
              goto LAB_00184f08;
            }
          }
LAB_00185026:
          iVar2 = *param_1;
          iVar4 = param_1[1];
          *param_1 = iVar1;
          param_1[1] = iVar3;
          piVar8[-1] = iVar4;
          piVar8[-2] = iVar2;
          iVar2 = *param_1;
          goto LAB_00184f08;
        }
        iVar4 = *param_1;
        iVar7 = param_1[1];
        *param_1 = iVar2;
        param_1[1] = iVar3;
        param_1[2] = iVar4;
        param_1[3] = iVar7;
      }
LAB_00184f08:
      piVar5 = (int *)(piVar8);
      piVar9 = (int *)(param_1 + 4);
      do {
        iVar4 = piVar9[-2];
        param_2 = (int *)(piVar9 + -2);
        if ((iVar2 == iVar4 || iVar2 < iVar4) && ((iVar2 != iVar4 || (param_1[1] <= piVar9[-1])))) {
          do {
            do {
              piVar6 = (int *)(piVar5);
              piVar5 = (int *)(piVar6 + -2);
              iVar7 = *piVar5;
            } while (iVar2 < iVar7);
          } while ((iVar2 == iVar7) && (param_1[1] < piVar6[-1]));
          if (piVar5 <= param_2) goto LAB_00184f54;
          piVar9[-2] = iVar7;
          iVar2 = piVar9[-1];
          HintPreloadData(piVar9 + 0xd);
          piVar9[-1] = piVar6[-1];
          *piVar5 = iVar4;
          piVar6[-1] = iVar2;
          iVar2 = *param_1;
        }
        piVar9 = (int *)(piVar9 + 2);
      } while( true );
    }
LAB_00184f6e:
    iVar4 = (int)((iVar2 >> 3) - 2U) >> 1;
    piVar8 = (int *)(param_1 + iVar4 * 2);
    while( true ) {
      local_2c = piVar8[1];
      local_30 = param_1[iVar4 * 2];
      piVar8 = (int *)(piVar8 + -2);
      FUN_0017d004((int)((int)param_1),(int)(iVar4),(uint)(iVar2 >> 3),(int *)(&local_30));
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
    }
    do {
      local_30 = param_2[-2];
      iVar2 = (int)(param_2 + -2) - (int)param_1;
      local_2c = param_2[-1];
      param_2[-2] = *param_1;
      param_2[-1] = param_1[1];
      FUN_00184bdc((int)((int)param_1),(int)(0),(int)(iVar2 >> 3),(undefined4 *)(&local_30),(undefined1 *)(param_4));
      param_2 = (int *)(param_2 + -2);
    } while (0xf < iVar2);
  }
  return;
LAB_00184f54:
  FUN_00184cfc((undefined4 *)(param_2),(undefined4 *)(piVar8),(int)(param_3),(undefined1 *)(param_4));
  iVar2 = (int)param_2 - (int)param_1;
  if (iVar2 < 0x88) {
    return;
  }
  piVar8 = (int *)(param_2);
  if (param_3 == 0) goto LAB_00184f6e;
  goto LAB_00184eb8;
}

