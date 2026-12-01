
uint FUN_0010bbd0(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  void *pvVar8;
  float *pfVar9;
  float *pfVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  void *local_40;
  int local_3c;
  void *local_34;
  int local_30;
  
  pfVar4 = (float *)((float *)*param_1);
  if ((float *)param_1[1] == pfVar4) {
    return 0;
  }
  pfVar6 = (float *)((float *)*param_2);
  if ((float *)param_2[1] == pfVar6) {
    return 0;
  }
  iVar7 = param_1[1] - (int)pfVar4 >> 3;
  iVar1 = param_2[1] - (int)pfVar6 >> 3;
  if (iVar7 < 1) {
    if (iVar1 < 1) {
      return 0;
    }
    fVar17 = 3.4028235e+38;
    fVar22 = -3.4028235e+38;
    fVar18 = fVar17;
    fVar14 = fVar22;
  }
  else {
    fVar17 = 3.4028235e+38;
    fVar18 = fVar17;
    if (iVar7 < 5) {
      fVar22 = -3.4028235e+38;
      iVar2 = 0;
      fVar14 = fVar22;
    }
    else {
      fVar22 = -3.4028235e+38;
      iVar2 = 0;
      pfVar5 = (float *)(pfVar4);
      fVar14 = fVar22;
      do {
        fVar15 = *pfVar5;
        iVar2 = iVar2 + 4;
        fVar21 = pfVar5[1];
        fVar19 = pfVar5[2];
        fVar20 = pfVar5[3];
        if (fVar22 < fVar15) {
          fVar22 = fVar15;
        }
        if (fVar15 < fVar17) {
          fVar17 = fVar15;
        }
        fVar15 = pfVar5[4];
        if (fVar14 < fVar21) {
          fVar14 = fVar21;
        }
        if (fVar21 < fVar18) {
          fVar18 = fVar21;
        }
        fVar21 = pfVar5[5];
        if (fVar22 < fVar19) {
          fVar22 = fVar19;
        }
        if (fVar17 <= fVar19) {
          fVar19 = fVar17;
        }
        fVar17 = pfVar5[6];
        if (fVar14 < fVar20) {
          fVar14 = fVar20;
        }
        if (fVar18 <= fVar20) {
          fVar20 = fVar18;
        }
        fVar18 = pfVar5[7];
        if (fVar22 < fVar15) {
          fVar22 = fVar15;
        }
        if (fVar19 <= fVar15) {
          fVar15 = fVar19;
        }
        if (fVar14 < fVar21) {
          fVar14 = fVar21;
        }
        if (fVar20 <= fVar21) {
          fVar21 = fVar20;
        }
        if (fVar22 < fVar17) {
          fVar22 = fVar17;
        }
        if (fVar15 <= fVar17) {
          fVar17 = fVar15;
        }
        if (fVar14 < fVar18) {
          fVar14 = fVar18;
        }
        if (fVar21 <= fVar18) {
          fVar18 = fVar21;
        }
        HintPreloadData(pfVar5 + 0x27);
        pfVar5 = (float *)(pfVar5 + 8);
      } while (iVar2 != (iVar7 - 5U & 0xfffffffc) + 4);
    }
    pfVar4 = (float *)(pfVar4 + iVar2 * 2);
    do {
      fVar19 = *pfVar4;
      iVar2 = iVar2 + 1;
      fVar20 = pfVar4[1];
      pfVar4 = (float *)(pfVar4 + 2);
      if (fVar22 < fVar19) {
        fVar22 = fVar19;
      }
      if (fVar19 < fVar17) {
        fVar17 = fVar19;
      }
      if (fVar14 < fVar20) {
        fVar14 = fVar20;
      }
      if (fVar20 < fVar18) {
        fVar18 = fVar20;
      }
    } while (iVar2 < iVar7);
    if (iVar1 < 1) {
      fVar19 = 3.4028235e+38;
      fVar15 = -3.4028235e+38;
      fVar20 = fVar19;
      fVar21 = fVar15;
      goto LAB_0010bf0c;
    }
  }
  fVar19 = 3.4028235e+38;
  fVar20 = fVar19;
  if (iVar1 < 5) {
    fVar15 = -3.4028235e+38;
    iVar7 = 0;
    fVar21 = fVar15;
  }
  else {
    fVar15 = -3.4028235e+38;
    iVar7 = 0;
    pfVar4 = (float *)(pfVar6);
    fVar21 = fVar15;
    do {
      fVar11 = *pfVar4;
      iVar7 = iVar7 + 4;
      fVar16 = pfVar4[1];
      fVar12 = pfVar4[2];
      fVar13 = pfVar4[3];
      if (fVar15 < fVar11) {
        fVar15 = fVar11;
      }
      if (fVar11 < fVar19) {
        fVar19 = fVar11;
      }
      fVar11 = pfVar4[4];
      if (fVar21 < fVar16) {
        fVar21 = fVar16;
      }
      if (fVar16 < fVar20) {
        fVar20 = fVar16;
      }
      fVar16 = pfVar4[5];
      if (fVar15 < fVar12) {
        fVar15 = fVar12;
      }
      if (fVar19 <= fVar12) {
        fVar12 = fVar19;
      }
      fVar19 = pfVar4[6];
      if (fVar21 < fVar13) {
        fVar21 = fVar13;
      }
      if (fVar20 <= fVar13) {
        fVar13 = fVar20;
      }
      fVar20 = pfVar4[7];
      if (fVar15 < fVar11) {
        fVar15 = fVar11;
      }
      if (fVar12 <= fVar11) {
        fVar11 = fVar12;
      }
      if (fVar21 < fVar16) {
        fVar21 = fVar16;
      }
      if (fVar13 <= fVar16) {
        fVar16 = fVar13;
      }
      if (fVar15 < fVar19) {
        fVar15 = fVar19;
      }
      if (fVar11 <= fVar19) {
        fVar19 = fVar11;
      }
      if (fVar21 < fVar20) {
        fVar21 = fVar20;
      }
      if (fVar16 <= fVar20) {
        fVar20 = fVar16;
      }
      HintPreloadData(pfVar4 + 0x27);
      pfVar4 = (float *)(pfVar4 + 8);
    } while (iVar7 != (iVar1 - 5U & 0xfffffffc) + 4);
  }
  pfVar6 = (float *)(pfVar6 + iVar7 * 2);
  do {
    fVar12 = *pfVar6;
    iVar7 = iVar7 + 1;
    fVar13 = pfVar6[1];
    pfVar6 = (float *)(pfVar6 + 2);
    if (fVar15 < fVar12) {
      fVar15 = fVar12;
    }
    if (fVar12 < fVar19) {
      fVar19 = fVar12;
    }
    if (fVar21 < fVar13) {
      fVar21 = fVar13;
    }
    if (fVar13 < fVar20) {
      fVar20 = fVar13;
    }
  } while (iVar7 < iVar1);
LAB_0010bf0c:
  if ((((fVar22 < fVar19) || (fVar15 < fVar17)) || (fVar14 < fVar20)) || (fVar21 < fVar18)) {
    return 0;
  }
  FUN_0010bb28((int *)((int *)&local_40),(int *)(param_1));
  FUN_0010bb28((int *)((int *)&local_34),(int *)(param_2));
  pvVar8 = (void *)(local_40);
  if (0xf < local_3c - (int)local_40) {
    iVar1 = (int)local_40 + 0x44;
    do {
      if (0 < local_30 - (int)local_34 >> 4) {
        fVar22 = *(float *)(iVar1 + -0x44);
        iVar7 = (int)local_34 + 0x6c;
        fVar14 = *(float *)(iVar1 + -0x40);
        HintPreloadData(iVar1);
        fVar17 = *(float *)(iVar1 + -0x3c) - fVar22;
        fVar18 = *(float *)(iVar1 + -0x38) - fVar14;
        do {
          fVar15 = *(float *)(iVar7 + -0x6c);
          fVar21 = *(float *)(iVar7 + -0x68);
          fVar19 = *(float *)(iVar7 + -100) - fVar15;
          fVar20 = *(float *)(iVar7 + -0x60) - fVar21;
          HintPreloadData(iVar7);
          if ((((fVar22 - fVar15) * fVar20 - (fVar14 - fVar21) * fVar19) *
               ((*(float *)(iVar1 + -0x3c) - fVar15) * fVar20 -
               (*(float *)(iVar1 + -0x38) - fVar21) * fVar19) <= 0.0) &&
             (((fVar15 - fVar22) * fVar18 - (fVar21 - fVar14) * fVar17) *
              ((*(float *)(iVar7 + -100) - fVar22) * fVar18 -
              (*(float *)(iVar7 + -0x60) - fVar14) * fVar17) <= 0.0)) {
            uVar3 = 1;
            goto LAB_0010c02c;
          }
          iVar7 = iVar7 + 0x10;
        } while (iVar7 != (int)local_34 + (local_30 - (int)local_34) + 0x6c);
      }
      iVar1 = iVar1 + 0x10;
    } while ((int)local_40 + (local_3c - (int)local_40) + 0x44 != iVar1);
  }
  pfVar10 = (float *)((float *)*param_1);
  pfVar9 = (float *)((float *)param_1[1]);
  pfVar6 = (float *)((float *)param_2[1]);
  pfVar5 = (float *)((float *)*param_2);
  iVar1 = (int)pfVar9 - (int)pfVar10 >> 3;
  iVar7 = (int)pfVar6 - (int)pfVar5 >> 3;
  pfVar4 = (float *)(pfVar10);
  if (0 < iVar1) {
    do {
      uVar3 = FUN_00100bb8((int)((int)pfVar5),(int)(iVar7),(float *)(pfVar4));
      if (uVar3 != 0) goto LAB_0010c02c;
      pfVar4 = (float *)(pfVar4 + 2);
    } while (pfVar4 != pfVar9);
  }
  if (iVar7 < 1) {
    uVar3 = 0;
  }
  else {
    do {
      uVar3 = FUN_00100bb8((int)((int)pfVar10),(int)(iVar1),(float *)(pfVar5));
      if (uVar3 != 0) break;
      pfVar5 = (float *)(pfVar5 + 2);
    } while (pfVar5 != pfVar6);
  }
LAB_0010c02c:
  if (local_34 != (void *)0x0) {
    operator_delete(local_34);
    pvVar8 = (void *)(local_40);
  }
  if (pvVar8 == (void *)0x0) {
    return uVar3;
  }
  operator_delete(pvVar8);
  return uVar3;
}

