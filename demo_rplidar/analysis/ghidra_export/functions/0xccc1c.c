
float FUN_000ccc1c(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  int unaff_r7;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int local_60;
  int local_5c;
  int local_50;
  float local_4c;
  float local_48 [3];
  
  if (param_3 < 1) {
    return 1e-05;
  }
  local_60 = param_2 + 0x3c;
  fVar9 = 100000.0;
  local_5c = 0;
  do {
    fVar7 = *(float *)(local_60 + -0x3c);
    fVar8 = *(float *)(local_60 + -0x38);
    HintPreloadData(local_60);
    local_48[0] = fVar7;
    local_48[1] = fVar8;
    local_4c = 100000.0;
    if ((*(int **)&DAT_0048fcec) != (int *)0x0) {
      piVar3 = (int *)((*(int **)&DAT_0048fcec));
      do {
        iVar5 = piVar3[3];
        pfVar4 = (float *)((float *)((*(int *)&DAT_0048fcf0) + *piVar3 * 8));
        fVar7 = (local_48[1] - pfVar4[1]) * (local_48[1] - pfVar4[1]) +
                (local_48[0] - *pfVar4) * (local_48[0] - *pfVar4);
        if (fVar7 < local_4c) {
          local_50 = *piVar3;
          local_4c = fVar7;
        }
        bVar1 = pfVar4[iVar5] <= local_48[iVar5];
        if (bVar1) {
          iVar2 = 4;
        }
        else {
          iVar2 = 0;
          unaff_r7 = 1;
        }
        if (bVar1) {
          unaff_r7 = 0;
        }
        FUN_000cc5f8((int)(0x48fcec),(float *)(local_48),(int *)(*(int **)((int)piVar3 + iVar2 + 4)),(int *)(&local_50),(float *)(&local_4c));
      } while ((ABS(local_48[iVar5] - pfVar4[iVar5]) < local_4c) &&
              (piVar3 = (int *)((int *)piVar3[unaff_r7 + 1]), piVar3 != (int *)0x0));
      fVar7 = *(float *)(local_60 + -0x3c);
      fVar8 = *(float *)(local_60 + -0x38);
    }
    pfVar4 = (float *)((float *)((*(int *)&DAT_0048fcfc) + local_50 * 8));
    fVar8 = fVar8 - pfVar4[1];
    fVar7 = fVar7 - *pfVar4;
    fVar7 = fVar8 * fVar8 + fVar7 * fVar7;
    if (fVar7 <= *(float *)(param_1 + 0x24)) {
      return 100000.0;
    }
    fVar8 = FUN_000a2ae0();
    fVar6 = FUN_000a2ae0();
    if ((fVar8 / 2000.0 + 0.6) * (fVar6 / 2000.0 + 0.6) <= fVar7) {
      fVar9 = FUN_000a2ae0();
      fVar7 = FUN_000a2ae0();
      return 1.0 / ((fVar9 / 2000.0 + 0.6) * (fVar7 / 2000.0 + 0.6));
    }
    local_5c = local_5c + 1;
    local_60 = local_60 + 0x1c;
    fVar9 = fminf(fVar9,fVar7);
  } while (param_3 != local_5c);
  return 1.0 / fVar9;
}

