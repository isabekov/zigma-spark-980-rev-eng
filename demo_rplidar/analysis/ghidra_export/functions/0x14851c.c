
undefined4
FUN_0014851c(float param_1,float param_2,float param_3,float param_4,undefined4 param_5,int param_6,
            int param_7,int param_8)

{
  int *extraout_r0;
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  FUN_000ffbbc();
  piVar4 = (int *)((int *)*extraout_r0);
  piVar6 = (int *)((int *)extraout_r0[1]);
  if (piVar4 == piVar6) {
    fVar10 = 100.0;
  }
  else {
    fVar10 = 100.0;
    if (!(piVar6 < &DAT_0000001c || piVar6 + -7 <= piVar4 + 1)) {
      do {
        piVar5 = (int *)(piVar4 + 8);
        piVar1 = (int *)(piVar4 + 9);
        HintPreloadData(piVar4 + 0x19);
        fVar7 = *(float *)(param_6 + *piVar4 * 4);
        fVar9 = *(float *)(param_6 + piVar4[1] * 4);
        fVar8 = *(float *)(param_6 + piVar4[2] * 4);
        if (fVar7 < fVar10) {
          fVar10 = fVar7;
        }
        if (fVar9 < fVar10) {
          fVar10 = fVar9;
        }
        fVar7 = *(float *)(param_6 + piVar4[3] * 4);
        if (fVar10 <= fVar8) {
          fVar8 = fVar10;
        }
        fVar10 = *(float *)(param_6 + piVar4[4] * 4);
        if (fVar8 <= fVar7) {
          fVar7 = fVar8;
        }
        fVar8 = *(float *)(param_6 + piVar4[5] * 4);
        if (fVar7 <= fVar10) {
          fVar10 = fVar7;
        }
        fVar7 = *(float *)(param_6 + piVar4[6] * 4);
        if (fVar10 <= fVar8) {
          fVar8 = fVar10;
        }
        fVar10 = *(float *)(param_6 + piVar4[7] * 4);
        if (fVar8 <= fVar7) {
          fVar7 = fVar8;
        }
        if (fVar7 <= fVar10) {
          fVar10 = fVar7;
        }
        piVar4 = (int *)(piVar5);
      } while (piVar1 < piVar6 + -7);
    }
    do {
      piVar1 = (int *)(piVar4 + 1);
      fVar8 = *(float *)(param_6 + *piVar4 * 4);
      if (fVar8 < fVar10) {
        fVar10 = fVar8;
      }
      piVar4 = (int *)(piVar1);
    } while (piVar1 != piVar6);
  }
  if (((fVar10 <= param_2) && (fVar10 = FUN_000ffc4c((int)(param_7)), fVar10 <= param_1)) &&
     (fVar10 = FUN_000ffc58((int)(param_7)), param_3 <= fVar10)) {
    if (param_8 == 0) {
LAB_001486ca:
      if (param_4 <= 0.0) {
        return 1;
      }
      iVar2 = 0;
      do {
        iVar3 = *extraout_r0;
        if ((extraout_r0[1] - iVar3 >> 2) + -1 <= iVar2) {
          return 1;
        }
        fVar10 = FUN_001000f4((int)(param_7),(int)(*(int *)(iVar3 + iVar2 * 4)),(int)(*(int *)(iVar3 + iVar2 * 4 + 4)));
        iVar2 = iVar2 + 1;
      } while (fVar10 <= param_4);
    }
    else {
      iVar2 = 0;
      piVar4 = (int *)((int *)*extraout_r0);
      do {
        if ((extraout_r0[1] - *extraout_r0 >> 2) + -1 <= iVar2) goto LAB_001486ca;
        iVar3 = *piVar4;
        piVar6 = (int *)(piVar4 + 1);
        iVar2 = iVar2 + 1;
        piVar4 = (int *)(piVar4 + 1);
      } while ((uint)(*piVar6 - iVar3) < 0x2e);
    }
  }
  return 0;
}

