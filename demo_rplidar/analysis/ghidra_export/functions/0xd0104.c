
void FUN_000d0104(int param_1,undefined4 *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  size_t sVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  int iVar14;
  float *pfVar15;
  bool bVar16;
  uint in_fpscr;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  
  pfVar12 = (float *)((float *)param_2[1]);
  pfVar13 = (float *)((float *)*param_2);
  fVar20 = 0.0;
  iVar14 = (int)pfVar12 - (int)pfVar13;
  iVar7 = iVar14 >> 3;
  if (iVar7 < 1) {
    fVar17 = BITCAST(float, VCVT_S32_TO_F32(iVar7,(byte)(in_fpscr >> 0x16) & 3));
    fVar18 = fVar20;
  }
  else {
    fVar21 = fVar20;
    if (iVar7 < 5) {
      iVar9 = 0;
      fVar19 = fVar20;
    }
    else {
      iVar9 = 0;
      pfVar11 = (float *)(pfVar13);
      do {
        fVar18 = *pfVar11;
        iVar9 = iVar9 + 4;
        pfVar15 = (float *)(pfVar11 + 1);
        pfVar8 = (float *)(pfVar11 + 2);
        pfVar2 = (float *)(pfVar11 + 3);
        pfVar3 = (float *)(pfVar11 + 4);
        pfVar4 = (float *)(pfVar11 + 5);
        pfVar5 = (float *)(pfVar11 + 6);
        pfVar6 = (float *)(pfVar11 + 7);
        HintPreloadData(pfVar11 + 0x2e);
        pfVar11 = (float *)(pfVar11 + 8);
        fVar20 = fVar20 + fVar18 + *pfVar8 + *pfVar3 + *pfVar5;
        fVar21 = fVar21 + *pfVar15 + *pfVar2 + *pfVar4 + *pfVar6;
        fVar19 = fVar20;
      } while (iVar9 != (iVar7 - 5U & 0xfffffffc) + 4);
    }
    pfVar11 = (float *)(pfVar13 + iVar9 * 2);
    do {
      fVar20 = *pfVar11;
      iVar9 = iVar9 + 1;
      pfVar15 = (float *)(pfVar11 + 1);
      pfVar11 = (float *)(pfVar11 + 2);
      fVar19 = fVar19 + fVar20;
      fVar21 = fVar21 + *pfVar15;
    } while (iVar9 < iVar7);
    fVar17 = BITCAST(float, VCVT_S32_TO_F32(iVar7,(byte)(in_fpscr >> 0x16) & 3));
    if (iVar7 < 5) {
      iVar9 = 0;
    }
    fVar21 = fVar21 / fVar17;
    fVar20 = 0.0;
    fVar19 = fVar19 / fVar17;
    fVar18 = fVar20;
    if (4 < iVar7) {
      pfVar11 = (float *)(pfVar13 + 0x20);
      iVar9 = 0;
      do {
        pfVar15 = (float *)(pfVar11 + -0x20);
        iVar9 = iVar9 + 4;
        pfVar8 = (float *)(pfVar11 + -0x1f);
        pfVar2 = (float *)(pfVar11 + -0x1e);
        pfVar3 = (float *)(pfVar11 + -0x1d);
        pfVar4 = (float *)(pfVar11 + -0x1c);
        pfVar5 = (float *)(pfVar11 + -0x1b);
        pfVar6 = (float *)(pfVar11 + -0x1a);
        pfVar1 = (float *)(pfVar11 + -0x19);
        HintPreloadData(pfVar11);
        pfVar11 = (float *)(pfVar11 + 8);
        fVar20 = fVar20 + (*pfVar15 - fVar19) * (*pfVar15 - fVar19) +
                 (*pfVar2 - fVar19) * (*pfVar2 - fVar19) + (*pfVar4 - fVar19) * (*pfVar4 - fVar19) +
                 (*pfVar6 - fVar19) * (*pfVar6 - fVar19);
        fVar18 = fVar18 + (*pfVar8 - fVar21) * (*pfVar8 - fVar21) +
                 (*pfVar3 - fVar21) * (*pfVar3 - fVar21) + (*pfVar5 - fVar21) * (*pfVar5 - fVar21) +
                 (*pfVar1 - fVar21) * (*pfVar1 - fVar21);
      } while (iVar9 != (iVar7 - 5U & 0xfffffffc) + 4);
    }
    pfVar11 = (float *)(pfVar13 + iVar9 * 2);
    do {
      iVar9 = iVar9 + 1;
      fVar20 = fVar20 + (*pfVar11 - fVar19) * (*pfVar11 - fVar19);
      fVar18 = fVar18 + (pfVar11[1] - fVar21) * (pfVar11[1] - fVar21);
      pfVar11 = (float *)(pfVar11 + 2);
    } while (iVar9 < iVar7);
  }
  if (fVar18 / fVar17 < fVar20 / fVar17) {
    if (pfVar13 != pfVar12) {
      FUN_000cfb64((float *)(pfVar13),(float *)(pfVar12),(int)((0x1f - LZCOUNT(iVar7)) * 2),(undefined4)(0));
      if (iVar14 < 0x88) {
        if (pfVar12 != pfVar13 + 2) {
          pfVar11 = (float *)(pfVar13 + 4);
          do {
            fVar20 = pfVar11[-2];
            pfVar15 = (float *)(pfVar11 + -2);
            HintPreloadData(pfVar11 + 8);
            if (fVar20 < *pfVar13) {
              sVar10 = (-8 - (int)pfVar13) + (int)pfVar11;
              fVar18 = pfVar11[-1];
              if (7 < (int)sVar10) {
                memmove((void *)((8 - sVar10) + (int)pfVar15),(void *)((int)pfVar15 - sVar10),sVar10
                       );
              }
              *pfVar13 = fVar20;
              pfVar13[1] = fVar18;
            }
            else {
              fVar18 = pfVar11[-1];
              if (fVar20 < pfVar11[-4]) {
                pfVar8 = (float *)(pfVar11 + -4);
                do {
                  pfVar15 = (float *)(pfVar8);
                  pfVar15[2] = *pfVar15;
                  pfVar15[3] = pfVar15[1];
                  pfVar8 = (float *)(pfVar15 + -2);
                } while (fVar20 < pfVar15[-2]);
              }
              *pfVar15 = fVar20;
              pfVar15[1] = fVar18;
            }
            bVar16 = pfVar12 != pfVar11;
            pfVar11 = (float *)(pfVar11 + 2);
          } while (bVar16);
        }
      }
      else {
        pfVar11 = (float *)(pfVar13 + 4);
        do {
          while( true ) {
            fVar20 = pfVar11[-2];
            pfVar15 = (float *)(pfVar11 + -2);
            if (fVar20 < *pfVar13) break;
            fVar18 = pfVar11[-1];
            if (fVar20 < pfVar11[-4]) {
              pfVar8 = (float *)(pfVar11 + -4);
              do {
                pfVar15 = (float *)(pfVar8);
                pfVar15[2] = *pfVar15;
                pfVar15[3] = pfVar15[1];
                pfVar8 = (float *)(pfVar15 + -2);
              } while (fVar20 < pfVar15[-2]);
            }
            pfVar11 = (float *)(pfVar11 + 2);
            *pfVar15 = fVar20;
            pfVar15[1] = fVar18;
            if (pfVar11 == pfVar13 + 0x22) goto LAB_000d05a0;
          }
          sVar10 = (-8 - (int)pfVar13) + (int)pfVar11;
          fVar18 = pfVar11[-1];
          if (7 < (int)sVar10) {
            memmove((void *)((8 - sVar10) + (int)pfVar15),(void *)((int)pfVar15 - sVar10),sVar10);
          }
          pfVar11 = (float *)(pfVar11 + 2);
          *pfVar13 = fVar20;
          pfVar13[1] = fVar18;
        } while (pfVar11 != pfVar13 + 0x22);
LAB_000d05a0:
        pfVar11 = (float *)(pfVar13 + 0x20);
        if (pfVar12 != pfVar11) {
          pfVar13 = (float *)(pfVar13 + 0x1e);
          do {
            fVar18 = pfVar13[2];
            fVar20 = pfVar13[3];
            if (*pfVar13 <= fVar18) {
              pfVar15 = (float *)(pfVar11);
            }
            else {
              pfVar8 = (float *)(pfVar13);
              do {
                pfVar15 = (float *)(pfVar8);
                pfVar15[2] = *pfVar15;
                pfVar15[3] = pfVar15[1];
                pfVar8 = (float *)(pfVar15 + -2);
              } while (fVar18 < pfVar15[-2]);
            }
            pfVar11 = (float *)(pfVar11 + 2);
            *pfVar15 = fVar18;
            pfVar15[1] = fVar20;
            pfVar13 = (float *)(pfVar13 + 2);
          } while (pfVar12 != pfVar11);
        }
      }
    }
  }
  else if (pfVar13 != pfVar12) {
    FUN_000cfeac((undefined4 *)(pfVar13),(undefined4 *)(pfVar12),(int)((0x1f - LZCOUNT(iVar7)) * 2),(undefined4)(0));
    if (iVar14 < 0x88) {
      if (pfVar12 != pfVar13 + 2) {
        pfVar11 = (float *)(pfVar13 + 4);
        do {
          fVar20 = pfVar11[-1];
          pfVar15 = (float *)(pfVar11 + -2);
          HintPreloadData(pfVar11 + 9);
          if (fVar20 < pfVar13[1]) {
            sVar10 = (-8 - (int)pfVar13) + (int)pfVar11;
            fVar18 = pfVar11[-2];
            if (7 < (int)sVar10) {
              memmove((void *)((8 - sVar10) + (int)pfVar15),(void *)((int)pfVar15 - sVar10),sVar10);
            }
            *pfVar13 = fVar18;
            pfVar13[1] = fVar20;
          }
          else {
            fVar18 = pfVar11[-2];
            if (fVar20 < pfVar11[-3]) {
              pfVar8 = (float *)(pfVar11 + -4);
              do {
                pfVar15 = (float *)(pfVar8);
                pfVar15[2] = *pfVar15;
                pfVar15[3] = pfVar15[1];
                pfVar8 = (float *)(pfVar15 + -2);
              } while (fVar20 < pfVar15[-1]);
            }
            *pfVar15 = fVar18;
            pfVar15[1] = fVar20;
          }
          bVar16 = pfVar12 != pfVar11;
          pfVar11 = (float *)(pfVar11 + 2);
        } while (bVar16);
      }
    }
    else {
      pfVar11 = (float *)(pfVar13 + 4);
      do {
        while( true ) {
          fVar20 = pfVar11[-1];
          pfVar15 = (float *)(pfVar11 + -2);
          if (fVar20 < pfVar13[1]) break;
          fVar18 = pfVar11[-2];
          if (fVar20 < pfVar11[-3]) {
            pfVar8 = (float *)(pfVar11 + -4);
            do {
              pfVar15 = (float *)(pfVar8);
              pfVar15[2] = *pfVar15;
              pfVar15[3] = pfVar15[1];
              pfVar8 = (float *)(pfVar15 + -2);
            } while (fVar20 < pfVar15[-1]);
          }
          pfVar11 = (float *)(pfVar11 + 2);
          *pfVar15 = fVar18;
          pfVar15[1] = fVar20;
          if (pfVar11 == pfVar13 + 0x22) goto LAB_000d033e;
        }
        sVar10 = (-8 - (int)pfVar13) + (int)pfVar11;
        fVar18 = pfVar11[-2];
        if (7 < (int)sVar10) {
          memmove((void *)((8 - sVar10) + (int)pfVar15),(void *)((int)pfVar15 - sVar10),sVar10);
        }
        pfVar11 = (float *)(pfVar11 + 2);
        *pfVar13 = fVar18;
        pfVar13[1] = fVar20;
      } while (pfVar11 != pfVar13 + 0x22);
LAB_000d033e:
      pfVar11 = (float *)(pfVar13 + 0x20);
      if (pfVar12 != pfVar11) {
        pfVar13 = (float *)(pfVar13 + 0x1e);
        do {
          fVar18 = pfVar13[3];
          fVar20 = pfVar13[2];
          if (pfVar13[1] <= fVar18) {
            pfVar15 = (float *)(pfVar11);
          }
          else {
            pfVar8 = (float *)(pfVar13);
            do {
              pfVar15 = (float *)(pfVar8);
              pfVar15[2] = *pfVar15;
              pfVar15[3] = pfVar15[1];
              pfVar8 = (float *)(pfVar15 + -2);
            } while (fVar18 < pfVar15[-1]);
          }
          pfVar11 = (float *)(pfVar11 + 2);
          *pfVar15 = fVar20;
          pfVar15[1] = fVar18;
          pfVar13 = (float *)(pfVar13 + 2);
        } while (pfVar12 != pfVar11);
      }
    }
  }
  FUN_000cc424((undefined4 *)((undefined4 *)(param_1 + 0x2104)),(undefined4 *)(param_2));
  return;
}

