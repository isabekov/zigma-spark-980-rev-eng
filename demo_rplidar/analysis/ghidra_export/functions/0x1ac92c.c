
void FUN_001ac92c(int *param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int *piVar12;
  int *piVar11;
  undefined1 auStack_48 [4];
  int *local_44;
  int *local_40;
  int *local_3c;
  int local_38;
  int local_34;
  int local_30;
  undefined1 local_2c;
  
  uVar4 = param_1[5];
  piVar9 = (int *)((int *)param_1[4]);
  if (uVar4 == 0) {
    iVar7 = *param_1;
    uVar4 = 0;
    iVar5 = 0;
    iVar8 = 0;
  }
  else {
    if (uVar4 < 9) {
      iVar7 = 0;
      uVar6 = 0;
    }
    else {
      iVar7 = 0;
      uVar6 = (uVar4 - 9 & 0xfffffff8) + 8;
      uVar10 = 0;
      piVar1 = (int *)(piVar9);
      piVar3 = (int *)(param_2);
      do {
        param_2 = (int *)(piVar3 + 8);
        uVar10 = uVar10 + 8;
        HintPreloadData(piVar3 + 0x14);
        iVar7 = iVar7 + piVar1[7] * piVar3[7] +
                        piVar1[6] * piVar3[6] +
                        piVar1[5] * piVar3[5] +
                        piVar1[4] * piVar3[4] +
                        piVar3[3] * piVar1[3] +
                        piVar1[2] * piVar3[2] + *piVar1 * *piVar3 + piVar3[1] * piVar1[1];
        piVar1 = (int *)(piVar1 + 8);
        piVar3 = (int *)(param_2);
      } while (uVar10 != uVar6);
    }
    piVar1 = (int *)(param_2 + -1);
    piVar3 = (int *)(piVar9 + uVar6);
    do {
      uVar6 = uVar6 + 1;
      piVar1 = (int *)(piVar1 + 1);
      iVar7 = *piVar1 * *piVar3 + iVar7;
      piVar3 = (int *)(piVar3 + 1);
    } while (uVar6 < uVar4);
    iVar5 = uVar4 << 2;
    iVar8 = iVar5 >> 2;
    uVar4 = iVar8 * 3;
    iVar7 = *param_1 + iVar7 * 8;
    if (0x3fffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
      std____throw_bad_alloc();
    }
  }
  local_44 = (int *)(operator_new(uVar4 << 2));
  local_30 = *param_4;
  local_40 = (int *)((int *)((int)local_44 + iVar5));
  iVar2 = 1;
  local_3c = (int *)((int *)(iVar5 + (int)local_40));
  local_34 = 1;
  local_2c = 1;
  local_38 = iVar8;
  if (iVar8 != 0) {
    piVar9 = (int *)(piVar9 + -1);
    piVar3 = (int *)(local_3c + -1);
    piVar1 = (int *)(local_44 + -1);
    piVar11 = (int *)(param_3);
    do {
      piVar12 = (int *)(piVar11 + 1);
      iVar5 = *piVar11;
      piVar1 = (int *)(piVar1 + 1);
      *piVar1 = iVar5;
      iVar2 = iVar5 * iVar2;
      piVar9 = (int *)(piVar9 + 1);
      piVar3 = (int *)(piVar3 + 1);
      *piVar3 = *piVar9;
      piVar11 = (int *)(piVar12);
    } while (piVar12 != param_3 + iVar8);
    local_34 = iVar2;
    FUN_001a4530((int *)(local_44),(int)((int)local_40),(int *)(local_40),(int)(local_30));
    if (local_38 == 0) {
LAB_001aca84:
      local_2c = 1;
    }
    else {
      if (*local_40 == *local_3c) {
        iVar5 = 0;
        piVar9 = (int *)(local_40);
        piVar1 = (int *)(local_3c);
        do {
          iVar5 = iVar5 + 1;
          if (local_38 == iVar5) goto LAB_001aca84;
          piVar9 = (int *)(piVar9 + 1);
          piVar1 = (int *)(piVar1 + 1);
        } while (*piVar9 == *piVar1);
      }
      local_2c = 0;
    }
  }
  FUN_001a85a4((int)((int)(param_5 + 1)),(int)((int)auStack_48));
  operator_delete(local_44);
  *param_5 = iVar7;
  return;
}

