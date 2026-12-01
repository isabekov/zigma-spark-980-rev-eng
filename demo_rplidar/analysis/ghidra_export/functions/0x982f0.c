
void FUN_000982f0(float *param_1,float *param_2,int param_3,undefined4 param_4)

{
  float fVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  uint uVar9;
  float *pfVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  iVar2 = (int)param_2 - (int)param_1;
  if (0xcb < iVar2) {
    if (param_3 != 0) {
      pfVar8 = (float *)(param_2);
LAB_00098322:
      fVar12 = param_1[3];
      param_3 = param_3 + -1;
      fVar11 = pfVar8[-3];
      pfVar7 = (float *)(param_1 + ((((int)pfVar8 - (int)param_1 >> 2) * -0x55555555) / 2) * 3);
      fVar13 = *pfVar7;
      if (fVar12 <= fVar13) {
        if (fVar11 < fVar12) {
          fVar1 = *param_1;
          fVar3 = param_1[1];
          fVar5 = param_1[2];
LAB_00098370:
          *param_1 = param_1[3];
          param_1[1] = param_1[4];
          param_1[2] = param_1[5];
          param_1[3] = fVar1;
          param_1[4] = fVar3;
          param_1[5] = fVar5;
          goto LAB_00098386;
        }
        fVar1 = *param_1;
        fVar3 = param_1[1];
        fVar5 = param_1[2];
        if (fVar11 < fVar13) goto LAB_0009852e;
      }
      else if (fVar11 < fVar13) {
        fVar1 = *param_1;
        fVar3 = param_1[1];
        fVar5 = param_1[2];
      }
      else {
        fVar1 = *param_1;
        fVar3 = param_1[1];
        fVar5 = param_1[2];
        if (fVar12 <= fVar11) goto LAB_00098370;
LAB_0009852e:
        pfVar7 = (float *)(pfVar8 + -3);
      }
      fVar11 = pfVar7[1];
      fVar12 = pfVar7[2];
      *param_1 = *pfVar7;
      param_1[1] = fVar11;
      param_1[2] = fVar12;
      *pfVar7 = fVar1;
      pfVar7[1] = fVar3;
      pfVar7[2] = fVar5;
LAB_00098386:
      fVar11 = *param_1;
      pfVar10 = (float *)(param_1 + 6);
      pfVar7 = (float *)(pfVar8);
      do {
        param_2 = (float *)(pfVar10 + -3);
        HintPreloadData(pfVar10 + 0xc);
        if (pfVar10[-3] <= fVar11) {
          pfVar6 = (float *)(pfVar7 + -3);
          if (pfVar7[-3] < fVar11) {
            pfVar7 = (float *)(pfVar7 + -6);
            do {
              pfVar6 = (float *)(pfVar7);
              pfVar7 = (float *)(pfVar6 + -3);
            } while (*pfVar6 < fVar11);
          }
          pfVar7 = (float *)(pfVar6);
          if (pfVar7 <= param_2) goto LAB_000983f8;
          fVar11 = *param_2;
          fVar12 = pfVar10[-2];
          fVar1 = pfVar10[-1];
          fVar13 = pfVar7[1];
          fVar3 = pfVar7[2];
          *param_2 = *pfVar7;
          pfVar10[-2] = fVar13;
          pfVar10[-1] = fVar3;
          *pfVar7 = fVar11;
          pfVar7[1] = fVar12;
          pfVar7[2] = fVar1;
          fVar11 = *param_1;
        }
        pfVar10 = (float *)(pfVar10 + 3);
      } while( true );
    }
LAB_00098428:
    uVar9 = (iVar2 >> 2) * -0x55555555;
    iVar2 = (int)(uVar9 - 2) >> 1;
    pfVar8 = (float *)(param_1 + iVar2 * 3 + -0x15);
    do {
      HintPreloadData(pfVar8);
      FUN_0009780c((int)((int)param_1),(int)(iVar2),(uint)(uVar9),pfVar8[0x15],pfVar8[0x16],pfVar8[0x17]);
      iVar4 = iVar2 + -1;
      iVar2 = iVar2 + -2;
      FUN_0009780c((int)((int)param_1),(int)(iVar4),(uint)(uVar9),pfVar8[0x12],pfVar8[0x13],pfVar8[0x14]);
      pfVar8 = (float *)(pfVar8 + -6);
    } while (1 < iVar2);
    pfVar8 = (float *)(param_1 + iVar2 * 3);
    while( true ) {
      fVar11 = *pfVar8;
      pfVar7 = (float *)(pfVar8 + 1);
      pfVar10 = (float *)(pfVar8 + 2);
      pfVar8 = (float *)(pfVar8 + -3);
      FUN_0009780c((int)((int)param_1),(int)(iVar2),(uint)(uVar9),fVar11,*pfVar7,*pfVar10);
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
    }
    pfVar8 = (float *)(param_2 + -0x15);
    do {
      pfVar7 = (float *)(pfVar8 + 0x12);
      HintPreloadData(pfVar8);
      fVar11 = *pfVar7;
      fVar12 = pfVar8[0x13];
      fVar1 = pfVar8[0x14];
      fVar13 = param_1[1];
      fVar3 = param_1[2];
      *pfVar7 = *param_1;
      pfVar8[0x13] = fVar13;
      pfVar8[0x14] = fVar3;
      FUN_0009780c((int)((int)param_1),(int)(0),(uint)(((int)pfVar7 - (int)param_1 >> 2) * -0x55555555),fVar11,fVar12,
                   fVar1);
      pfVar8 = (float *)(pfVar8 + -3);
    } while (0x17 < (int)pfVar7 - (int)param_1);
  }
  return;
LAB_000983f8:
  FUN_000982f0((float *)(param_2),(float *)(pfVar8),(int)(param_3),(undefined4)(param_4));
  iVar2 = (int)param_2 - (int)param_1;
  if (iVar2 < 0xcc) {
    return;
  }
  pfVar8 = (float *)(param_2);
  if (param_3 == 0) goto LAB_00098428;
  goto LAB_00098322;
}

