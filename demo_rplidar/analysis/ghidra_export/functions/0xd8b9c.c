
int * FUN_000d8b9c(int *param_1,int param_2,int param_3,int param_4,int *param_5,int param_6,
                  int param_7,undefined4 param_8,int param_9,int *param_10)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  int local_50;
  int local_4c;
  int *local_48;
  
  local_48 = (int *)(param_5);
  iVar3 = param_4 - param_2;
  iVar8 = (iVar3 >> 3) * 0x38e38e39 +
          (param_6 - param_7 >> 3) * 0x38e38e39 + ((param_9 - (int)param_5 >> 2) + -1) * 7;
  if (iVar8 < 1) {
    iVar6 = *param_10;
    iVar2 = param_10[1];
    iVar7 = param_10[2];
  }
  else {
    iVar7 = param_10[2];
    iVar6 = *param_10;
    local_50 = param_3;
    local_4c = param_4;
    while( true ) {
      iVar4 = (iVar3 >> 3) * 0x38e38e39;
      iVar3 = (iVar7 - iVar6 >> 3) * 0x38e38e39;
      if (iVar4 <= iVar3) {
        iVar3 = iVar4;
      }
      if (iVar8 <= iVar3) {
        iVar3 = iVar8;
      }
      iVar4 = iVar3 * 0x48;
      iVar7 = (iVar4 >> 3) * 0x38e38e39;
      if (0 < iVar7) {
        piVar9 = (int *)((int *)(iVar6 + 0x20));
        piVar10 = (int *)((int *)(param_2 + 0x20));
        do {
          iVar6 = piVar10[-6];
          iVar2 = piVar10[-5];
          piVar9[-8] = piVar10[-8];
          piVar9[-7] = piVar10[-7];
          piVar9[-6] = iVar6;
          piVar9[-5] = iVar2;
          piVar9[-4] = piVar10[-4];
          piVar9[-3] = piVar10[-3];
          piVar9[-2] = piVar10[-2];
          piVar9[-1] = piVar10[-1];
          FUN_000d8944((int *)(piVar9),(int *)(piVar10));
          iVar7 = iVar7 + -1;
          piVar9 = (int *)(piVar9 + 0x12);
          piVar10 = (int *)(piVar10 + 0x12);
        } while (iVar7 != 0);
        iVar6 = *param_10;
      }
      uVar5 = (param_2 - local_50 >> 3) * 0x38e38e39 + iVar3;
      if (uVar5 < 7) {
        param_2 = param_2 + iVar4;
      }
      else {
        if ((int)uVar5 < 1) {
          uVar1 = ~(~uVar5 / 7);
        }
        else {
          uVar1 = (int)uVar5 / 7;
        }
        local_48 = (int *)(local_48 + uVar1);
        local_50 = *local_48;
        local_4c = local_50 + 0x1f8;
        param_2 = local_50 + (uVar5 + uVar1 * -7) * 0x48;
      }
      iVar2 = param_10[1];
      uVar5 = (iVar6 - iVar2 >> 3) * 0x38e38e39 + iVar3;
      if (uVar5 < 7) {
        iVar7 = param_10[2];
        iVar6 = iVar6 + iVar4;
        *param_10 = iVar6;
      }
      else {
        if ((int)uVar5 < 1) {
          uVar1 = ~(~uVar5 / 7);
        }
        else {
          uVar1 = (int)uVar5 / 7;
        }
        iVar2 = *(int *)(param_10[3] + uVar1 * 4);
        iVar7 = iVar2 + 0x1f8;
        param_10[1] = iVar2;
        iVar6 = iVar2 + (uVar5 + uVar1 * -7) * 0x48;
        param_10[3] = param_10[3] + uVar1 * 4;
        param_10[2] = iVar7;
        *param_10 = iVar6;
      }
      iVar8 = iVar8 - iVar3;
      if (iVar8 < 1) break;
      iVar3 = local_4c - param_2;
    }
  }
  iVar8 = param_10[3];
  *param_1 = iVar6;
  param_1[1] = iVar2;
  param_1[3] = iVar8;
  param_1[2] = iVar7;
  return (int *)(param_1);
}

