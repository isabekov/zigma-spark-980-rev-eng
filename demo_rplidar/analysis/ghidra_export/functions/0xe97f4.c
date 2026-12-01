
void FUN_000e97f4(float param_1,uint param_2,int param_3,uint *param_4,uint *param_5,float *param_6,
                 int param_7)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  uint uVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  uint uVar8;
  uint uVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  int iVar14;
  uint uVar15;
  float *pfVar16;
  uint uVar17;
  float *pfVar18;
  float *pfVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  
  pfVar12 = (float *)((float *)*param_4);
  pfVar18 = (float *)((float *)*param_5);
  uVar8 = param_4[1];
  if (((uint)pfVar12 & 3) == 0) {
    uVar15 = 0;
    if (param_3 != 0) {
      uVar9 = (uint)(((uint)pfVar18 & 3) != 0);
      uVar15 = -uVar9;
      if (param_2 == uVar15) {
        uVar9 = 1;
      }
      if (uVar9 != 0) {
        uVar15 = 0;
      }
    }
  }
  else {
    uVar15 = 0;
  }
  uVar9 = param_2 + 3 & (int)param_2 >> 0x20;
  if (param_2 < 0xfffffffd) {
    uVar9 = param_2;
  }
  uVar9 = uVar9 & 0xfffffffc;
  if (0 < (int)uVar9) {
    pfVar19 = (float *)(param_6 + param_7);
    pfVar11 = (float *)(pfVar12 + uVar8);
    iVar14 = 0;
    pfVar16 = (float *)(pfVar12);
    pfVar7 = (float *)(param_6);
    do {
      fVar26 = 0.0;
      fVar24 = fVar26;
      fVar25 = fVar26;
      fVar27 = fVar26;
      if (0 < param_3) {
        pfVar13 = (float *)(pfVar16 + uVar8 * 2);
        pfVar3 = (float *)(pfVar11 + uVar8 * 2);
        pfVar5 = (float *)(pfVar11);
        pfVar6 = (float *)(pfVar16);
        pfVar10 = (float *)(pfVar18);
        do {
          fVar28 = *pfVar10;
          pfVar10 = (float *)(pfVar10 + 1);
          fVar20 = *pfVar6;
          pfVar6 = (float *)(pfVar6 + 1);
          fVar21 = *pfVar5;
          pfVar5 = (float *)(pfVar5 + 1);
          fVar22 = *pfVar13;
          pfVar13 = (float *)(pfVar13 + 1);
          fVar23 = *pfVar3;
          pfVar3 = (float *)(pfVar3 + 1);
          fVar26 = fVar26 + fVar28 * fVar20;
          fVar24 = fVar24 + fVar28 * fVar21;
          fVar25 = fVar25 + fVar28 * fVar22;
          fVar27 = fVar27 + fVar28 * fVar23;
        } while (pfVar10 != pfVar18 + param_3);
      }
      pfVar5 = (float *)(pfVar7 + param_7 * 2);
      pfVar6 = (float *)(pfVar19 + param_7 * 2);
      iVar14 = iVar14 + 4;
      pfVar16 = (float *)(pfVar16 + uVar8 * 4);
      pfVar11 = (float *)(pfVar11 + uVar8 * 4);
      *pfVar7 = *pfVar7 + param_1 * fVar26;
      pfVar7 = (float *)(pfVar7 + param_7 * 4);
      *pfVar19 = *pfVar19 + param_1 * fVar24;
      pfVar19 = (float *)(pfVar19 + param_7 * 4);
      *pfVar5 = *pfVar5 + fVar25 * param_1;
      *pfVar6 = *pfVar6 + param_1 * fVar27;
    } while (iVar14 < (int)uVar9);
  }
  if ((int)uVar9 < (int)param_2) {
    fVar24 = 0.0;
    pfVar16 = (float *)(param_6 + param_7 * uVar9);
    uVar17 = uVar15 + 8 + (-uVar15 - 9 & 0xfffffff8);
    pfVar12 = (float *)(pfVar12 + uVar8 * uVar9);
    do {
      fVar25 = fVar24;
      if ((int)uVar15 < 1) {
        if ((int)uVar15 < 0) {
          fVar25 = 0.0;
          if (((uint)pfVar12 & 3) == 0) {
            uVar4 = uVar15;
            if ((int)uVar15 < -8) {
              pfVar11 = (float *)(pfVar12 + uVar15 + 0x14);
              pfVar7 = (float *)(pfVar18 + uVar15);
              do {
                uVar4 = uVar4 + 8;
                pfVar19 = (float *)(pfVar11 + -0x14);
                pfVar5 = (float *)(pfVar11 + -0x13);
                pfVar6 = (float *)(pfVar11 + -0x12);
                pfVar10 = (float *)(pfVar11 + -0x11);
                pfVar3 = (float *)(pfVar11 + -0x10);
                pfVar13 = (float *)(pfVar11 + -0xf);
                pfVar1 = (float *)(pfVar11 + -0xe);
                pfVar2 = (float *)(pfVar11 + -0xd);
                HintPreloadData(pfVar11);
                pfVar11 = (float *)(pfVar11 + 8);
                fVar25 = fVar25 + *pfVar7 * *pfVar19 + pfVar7[1] * *pfVar5 + pfVar7[2] * *pfVar6 +
                         pfVar7[3] * *pfVar10 + pfVar7[4] * *pfVar3 + pfVar7[5] * *pfVar13 +
                         pfVar7[6] * *pfVar1 + pfVar7[7] * *pfVar2;
                pfVar7 = (float *)(pfVar7 + 8);
              } while (uVar4 != uVar17);
            }
            pfVar7 = (float *)(pfVar12 + uVar4);
            pfVar11 = (float *)(pfVar18 + uVar4);
            do {
              fVar26 = *pfVar7;
              pfVar7 = (float *)(pfVar7 + 1);
              fVar27 = *pfVar11;
              pfVar11 = (float *)(pfVar11 + 1);
              fVar25 = fVar25 + fVar27 * fVar26;
            } while (pfVar7 != pfVar12);
            fVar25 = fVar25 + 0.0;
          }
          else {
            uVar4 = uVar15;
            if ((int)uVar15 < -8) {
              pfVar11 = (float *)(pfVar12 + uVar15 + 0x14);
              pfVar7 = (float *)(pfVar18 + uVar15);
              do {
                uVar4 = uVar4 + 8;
                pfVar19 = (float *)(pfVar11 + -0x14);
                pfVar5 = (float *)(pfVar11 + -0x13);
                pfVar6 = (float *)(pfVar11 + -0x12);
                pfVar10 = (float *)(pfVar11 + -0x11);
                pfVar3 = (float *)(pfVar11 + -0x10);
                pfVar13 = (float *)(pfVar11 + -0xf);
                pfVar1 = (float *)(pfVar11 + -0xe);
                pfVar2 = (float *)(pfVar11 + -0xd);
                HintPreloadData(pfVar11);
                pfVar11 = (float *)(pfVar11 + 8);
                fVar25 = fVar25 + *pfVar7 * *pfVar19 + pfVar7[1] * *pfVar5 + pfVar7[2] * *pfVar6 +
                         pfVar7[3] * *pfVar10 + *pfVar3 * pfVar7[4] + *pfVar13 * pfVar7[5] +
                         *pfVar1 * pfVar7[6] + *pfVar2 * pfVar7[7];
                pfVar7 = (float *)(pfVar7 + 8);
              } while (uVar4 != uVar17);
            }
            pfVar7 = (float *)(pfVar12 + uVar4);
            pfVar11 = (float *)(pfVar18 + uVar4);
            do {
              fVar26 = *pfVar7;
              pfVar7 = (float *)(pfVar7 + 1);
              fVar27 = *pfVar11;
              pfVar11 = (float *)(pfVar11 + 1);
              fVar25 = fVar25 + fVar27 * fVar26;
            } while (pfVar7 != pfVar12);
            fVar25 = fVar25 + 0.0;
          }
        }
      }
      else {
        if ((int)uVar15 < 9) {
          iVar14 = 0;
        }
        else {
          pfVar11 = (float *)(pfVar12 + 0x14);
          iVar14 = 0;
          pfVar7 = (float *)(pfVar18);
          do {
            iVar14 = iVar14 + 8;
            pfVar19 = (float *)(pfVar11 + -0x14);
            pfVar5 = (float *)(pfVar11 + -0x13);
            pfVar6 = (float *)(pfVar11 + -0x12);
            pfVar10 = (float *)(pfVar11 + -0x11);
            pfVar3 = (float *)(pfVar11 + -0x10);
            pfVar13 = (float *)(pfVar11 + -0xf);
            pfVar1 = (float *)(pfVar11 + -0xe);
            pfVar2 = (float *)(pfVar11 + -0xd);
            HintPreloadData(pfVar11);
            pfVar11 = (float *)(pfVar11 + 8);
            fVar25 = fVar25 + *pfVar7 * *pfVar19 + *pfVar5 * pfVar7[1] + *pfVar6 * pfVar7[2] +
                     *pfVar10 * pfVar7[3] + *pfVar3 * pfVar7[4] + *pfVar13 * pfVar7[5] +
                     *pfVar1 * pfVar7[6] + *pfVar2 * pfVar7[7];
            pfVar7 = (float *)(pfVar7 + 8);
          } while (iVar14 != (uVar15 - 9 & 0xfffffff8) + 8);
        }
        pfVar7 = (float *)(pfVar12 + iVar14);
        pfVar11 = (float *)(pfVar18 + iVar14);
        do {
          fVar27 = *pfVar7;
          pfVar7 = (float *)(pfVar7 + 1);
          iVar14 = iVar14 + 1;
          fVar26 = *pfVar11;
          pfVar11 = (float *)(pfVar11 + 1);
          fVar25 = fVar25 + fVar27 * fVar26;
        } while (iVar14 < (int)uVar15);
      }
      if (0 < param_3) {
        if (param_3 < 9) {
          iVar14 = 0;
        }
        else {
          pfVar11 = (float *)(pfVar12 + 0x14);
          iVar14 = 0;
          pfVar7 = (float *)(pfVar18);
          do {
            iVar14 = iVar14 + 8;
            pfVar19 = (float *)(pfVar11 + -0x14);
            pfVar5 = (float *)(pfVar11 + -0x13);
            pfVar6 = (float *)(pfVar11 + -0x12);
            pfVar10 = (float *)(pfVar11 + -0x11);
            pfVar3 = (float *)(pfVar11 + -0x10);
            pfVar13 = (float *)(pfVar11 + -0xf);
            pfVar1 = (float *)(pfVar11 + -0xe);
            pfVar2 = (float *)(pfVar11 + -0xd);
            HintPreloadData(pfVar11);
            pfVar11 = (float *)(pfVar11 + 8);
            fVar25 = fVar25 + *pfVar7 * *pfVar19 + pfVar7[1] * *pfVar5 + pfVar7[2] * *pfVar6 +
                     pfVar7[3] * *pfVar10 + pfVar7[4] * *pfVar3 + pfVar7[5] * *pfVar13 +
                     pfVar7[6] * *pfVar1 + pfVar7[7] * *pfVar2;
            pfVar7 = (float *)(pfVar7 + 8);
          } while (iVar14 != (param_3 - 9U & 0xfffffff8) + 8);
        }
        pfVar7 = (float *)(pfVar12 + iVar14);
        pfVar11 = (float *)(pfVar18 + iVar14);
        do {
          fVar26 = *pfVar7;
          pfVar7 = (float *)(pfVar7 + 1);
          iVar14 = iVar14 + 1;
          fVar27 = *pfVar11;
          pfVar11 = (float *)(pfVar11 + 1);
          fVar25 = fVar25 + fVar27 * fVar26;
        } while (iVar14 < param_3);
      }
      uVar9 = uVar9 + 1;
      pfVar12 = (float *)(pfVar12 + uVar8);
      *pfVar16 = *pfVar16 + param_1 * fVar25;
      pfVar16 = (float *)(pfVar16 + param_7);
    } while (param_2 != uVar9);
  }
  return;
}

