
/* WARNING: Removing unreachable block (ram,0x0006bdd6) */
/* WARNING: Removing unreachable block (ram,0x0006bde0) */

void FUN_0006bb3c(float param_1,float param_2,float param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  float *pfVar7;
  bool bVar8;
  bool bVar9;
  uint in_fpscr;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  int iVar16;
  int iVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_54;
  float local_50;
  undefined4 local_4c;
  
  fVar15 = param_2 - *(float *)(param_4 + 0x1100);
  fVar14 = param_1 - *(float *)(param_4 + 0x10fc);
  fVar14 = fVar15 * fVar15 + fVar14 * fVar14;
  uVar10 = in_fpscr & 0xfffffff;
  fVar15 = SQRT(fVar14);
  local_78 = param_1;
  local_74 = param_2;
  local_70 = param_3;
  if (fVar14 < 0.0) {
    sqrtf(fVar14);
  }
  uVar12 = uVar10 & 0xfffffff | (uint)(fVar15 < 0.025) << 0x1f | (uint)(fVar15 == 0.025) << 0x1e;
  uVar11 = uVar12 | (uint)NAN(fVar15) << 0x1c;
  bVar1 = (byte)(uVar12 >> 0x18);
  if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar11 >> 0x1c) & 1)) {
    fVar14 = ABS(param_3 - *(float *)(param_4 + 0x1104));
    uVar10 = uVar10 & 0xfffffff | (uint)(fVar14 < 1.0471976) << 0x1f |
             (uint)(fVar14 == 1.0471976) << 0x1e;
    uVar11 = uVar10 | (uint)NAN(fVar14) << 0x1c;
    bVar1 = (byte)(uVar10 >> 0x18);
    if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar11 >> 0x1c) & 1)) {
      return;
    }
  }
  fVar19 = -3.4028235e+38;
  fVar15 = 3.4028235e+38;
  pfVar7 = (float *)((float *)&DAT_00468b84);
  fVar14 = 3.4028235e+38;
  local_54 = DAT_0048f61c;
  local_50 = BITCAST(float, DAT_0048f620);
  local_4c = 0;
  FUN_000517b8((float *)(&local_6c),(float *)(&local_78),(float *)(&local_54));
  fVar20 = fVar19;
  do {
    local_54 = *pfVar7;
    local_50 = pfVar7[1];
    local_4c = 0;
    pfVar7 = (float *)(pfVar7 + 2);
    FUN_000517b8((float *)(&local_60),(float *)(&local_6c),(float *)(&local_54));
    uVar11 = uVar11 & 0xfffffff;
    if (local_60 < fVar14) {
      fVar14 = local_60;
    }
    if (local_5c < fVar15) {
      fVar15 = local_5c;
    }
    if (fVar19 < local_60) {
      fVar19 = local_60;
    }
    if (fVar20 < local_5c) {
      fVar20 = local_5c;
    }
  } while (pfVar7 != (float *)&DAT_00468ba4);
  iVar2 = pthread_mutex_trylock((pthread_mutex_t *)(param_4 + 0xf18));
  if (iVar2 != 0) {
    return;
  }
  uVar10 = uVar11 & 0xfffffff | (uint)(fVar15 == fVar20) << 0x1e;
  uVar11 = uVar10 | (uint)(fVar20 <= fVar15) << 0x1d;
  if (!(bool)((byte)(uVar11 >> 0x1d) & 1) || SUB41(uVar10 >> 0x1e,0)) {
    iVar2 = 0;
    do {
      while( true ) {
        uVar11 = uVar11 & 0xfffffff | (uint)(fVar14 == fVar19) << 0x1e;
        uVar12 = uVar11 | (uint)(fVar19 <= fVar14) << 0x1d;
        iVar4 = iVar2;
        uVar10 = uVar12;
        if ((bool)((byte)(uVar12 >> 0x1d) & 1) && !SUB41(uVar11 >> 0x1e,0)) break;
        fVar18 = fVar14;
        do {
          fVar13 = hypotf(local_6c - fVar18,local_68 - fVar15);
          uVar10 = uVar12 & 0xfffffff;
          if (fVar13 < 0.06) {
            iVar6 = *(int *)(param_4 + 0xe54);
            iVar3 = *(int *)(param_4 + 0xe58);
            if ((iVar6 != 0) || (iVar3 != 0)) {
              fVar13 = BITCAST(float, VCVT_S32_TO_F32((int)*(float *)(param_4 + 0xe4c),
                                                  (byte)(uVar10 >> 0x16) & 3));
              iVar16 = (int)(fVar13 + fVar18 / *(float *)(param_4 + 0xe5c));
              bVar9 = iVar16 == 0;
              if (-1 < iVar16) {
                bVar9 = iVar6 == iVar16;
              }
              if (!bVar9 && (-1 < iVar16 && iVar16 <= iVar6)) {
                fVar13 = BITCAST(float, VCVT_S32_TO_F32(iVar3 + -1,(byte)(uVar10 >> 0x16) & 3));
                fVar13 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar13 - *(float *)(param_4 + 0xe50)),
                                                    (byte)(uVar10 >> 0x16) & 3));
                iVar17 = (int)(fVar13 + -fVar15 / *(float *)(param_4 + 0xe5c));
                bVar8 = iVar17 < 0;
                bVar9 = iVar17 == 0;
                if (!bVar8) {
                  bVar9 = iVar3 == iVar17;
                }
                iVar4 = iVar3;
                if (!bVar9 && (!bVar8 && iVar17 <= iVar3)) {
                  iVar4 = 1;
                }
                if (bVar9 || (bVar8 || iVar3 < iVar17)) {
                  iVar4 = 0;
                }
                if ((!bVar9 && (!bVar8 && iVar17 <= iVar3)) &&
                   ((*(byte *)(iVar17 * iVar6 + *(int *)(param_4 + 0xe2c) + iVar16) & 10) != 0))
                goto LAB_0006bd36;
              }
            }
          }
          fVar18 = fVar18 + 0.05;
          uVar11 = uVar10 | (uint)(fVar19 < fVar18) << 0x1f;
          uVar12 = uVar11 | (uint)(NAN(fVar19) || NAN(fVar18)) << 0x1c;
        } while ((byte)(uVar11 >> 0x1f) == ((byte)(uVar12 >> 0x1c) & 1));
        fVar15 = fVar15 + 0.05;
        uVar10 = uVar10 | (uint)(fVar20 < fVar15) << 0x1f;
        uVar11 = uVar10 | (uint)(NAN(fVar20) || NAN(fVar15)) << 0x1c;
        iVar4 = iVar2;
        if ((byte)(uVar10 >> 0x1f) != ((byte)(uVar11 >> 0x1c) & 1)) goto LAB_0006bd98;
      }
LAB_0006bd36:
      fVar15 = fVar15 + 0.05;
      uVar10 = uVar10 & 0xfffffff | (uint)(fVar20 < fVar15) << 0x1f;
      uVar11 = uVar10 | (uint)(NAN(fVar20) || NAN(fVar15)) << 0x1c;
      iVar2 = iVar4;
    } while ((byte)(uVar10 >> 0x1f) == ((byte)(uVar11 >> 0x1c) & 1));
  }
  else {
    iVar4 = 0;
  }
LAB_0006bd98:
  pthread_mutex_unlock((pthread_mutex_t *)(param_4 + 0xf18));
  cVar5 = '\x02';
  if (iVar4 == 0) {
    if (*(char *)(param_4 + 0x1108) == '\0') goto LAB_0006bdac;
    cVar5 = *(char *)(param_4 + 0x1108) + -1;
  }
  *(char *)(param_4 + 0x1108) = cVar5;
LAB_0006bdac:
  FUN_001f4fd4((int)(iVar4));
  *(float *)(param_4 + 0x10fc) = local_78;
  *(float *)(param_4 + 0x1100) = local_74;
  *(float *)(param_4 + 0x1104) = local_70;
  return;
}

