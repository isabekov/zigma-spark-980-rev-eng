/* REVIEW(float-cast): pcode has 1 int->float and 0 float->int reinterpret casts; rewrote 3 and 0 */

void CommVSLAM_vf44(void)

{
  char *pcVar1;
  byte bVar2;
  undefined4 uVar3;
  char cVar4;
  ostream *poVar5;
  double *pdVar6;
  float *pfVar7;
  size_t sVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  float *pfVar13;
  float *in_r3;
  undefined1 *puVar14;
  float *pfVar15;
  float *pfVar16;
  short *psVar17;
  uint in_fpscr;
  uint uVar18;
  float fVar19;
  float fVar20;
  double dVar21;
  float fVar22;
  float fVar23;
  double adStack_e50 [8];
  double local_e10;
  double local_e08;
  undefined4 local_dd0;
  undefined4 uStack_dcc;
  undefined4 local_dc8;
  undefined4 uStack_dc4;
  undefined4 local_dc0;
  undefined4 uStack_dbc;
  undefined4 local_db0;
  undefined4 uStack_dac;
  undefined4 local_da8;
  undefined4 uStack_da4;
  undefined4 local_da0;
  undefined4 uStack_d9c;
  undefined4 local_d98;
  undefined4 uStack_d94;
  float *local_d7c;
  undefined1 **local_d78;
  undefined1 *local_d74;
  float local_d70;
  float local_d6c [9];
  undefined1 auStack_d48 [32];
  float local_d28 [19];
  float fStack_cdc;
  float fStack_cd8;
  float fStack_cd4;
  float local_cd0;
  float fStack_ccc;
  float fStack_cc8;
  float fStack_cc4;
  float local_cc0;
  float fStack_cbc;
  float fStack_cb8;
  float fStack_cb4;
  float local_cb0;
  float fStack_cac;
  float fStack_ca8;
  float fStack_ca4;
  char acStack_ca0 [256];
  float local_ba0 [29];
  undefined1 auStack_b2c [1292];
  float afStack_620 [8];
  float local_600 [361];
  
  ceres_24f8a8((undefined4 *)(local_600),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
               (undefined4)(0x2f6c));
  local_d78 = (undefined1 **)(&__DT_PLTGOT);
  poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_600)));
  std____ostream_insert_char_std__char_traits_char(poVar5,"rapid dir ranges",0x10);
  ceres_24ff84((undefined4 *)(local_600));
  local_d7c = (float *)(local_d28);
  local_d28[0] = 100.0;
  local_d28[1] = 0.0;
  local_d28[2] = 100.0;
  local_d28[3] = 0.0;
  local_d28[4] = 100.0;
  local_d28[5] = 0.0;
  local_d28[6] = 100.0;
  local_d28[7] = 0.0;
  local_d28[8] = 100.0;
  local_d28[9] = 0.0;
  local_d28[10] = 100.0;
  local_d28[0xb] = 0.0;
  local_d28[0xc] = 100.0;
  local_d28[0xd] = 0.0;
  local_d28[0xe] = 100.0;
  local_d28[0xf] = 0.0;
  local_d74 = (undefined1 *)(auStack_d48);
  fVar19 = FUN_000a2ae0();
  local_dd0 = 0;
  uStack_dcc = 0;
  local_dc8 = 0;
  uStack_dc4 = 0;
  local_dc0 = 0;
  uStack_dbc = 0;
  local_db0 = 0;
  uStack_dac = 0;
  local_da8 = 0;
  uStack_da4 = 0;
  local_da0 = 0;
  uStack_d9c = 0;
  local_d98 = 0;
  uStack_d94 = 0x3ff00000;
  fVar19 = fVar19 / 2000.0 - DAT_00468b58;
  pdVar6 = (double *)((double *)FUN_000acbdc());
  FUN_00036c74((double *)(adStack_e50),(double *)(pdVar6));
  FUN_00036d10((undefined4 *)((undefined4 *)&local_e10),(double *)((double *)&local_dd0),(double *)(adStack_e50));
  local_d6c[1] = 100.0;
  local_d6c[2] = 100.0;
  local_d6c[3] = 100.0;
  local_d6c[4] = 100.0;
  local_d6c[5] = 100.0;
  local_d6c[6] = 100.0;
  local_d6c[7] = 100.0;
  local_d6c[8] = 100.0;
  memset(auStack_d48,0,0x20);
  iVar9 = 0;
  puVar14 = (undefined1 *)(auStack_b2c);
  do {
    iVar9 = iVar9 + 8;
    HintPreloadData(puVar14);
    *(undefined4 *)(puVar14 + -0x74) = 0x42c80000;
    *(undefined4 *)(puVar14 + -0x70) = 0x42c80000;
    *(undefined4 *)(puVar14 + -0x6c) = 0x42c80000;
    *(undefined4 *)(puVar14 + -0x68) = 0x42c80000;
    *(undefined4 *)(puVar14 + -100) = 0x42c80000;
    *(undefined4 *)(puVar14 + -0x60) = 0x42c80000;
    *(undefined4 *)(puVar14 + -0x5c) = 0x42c80000;
    *(undefined4 *)(puVar14 + -0x58) = 0x42c80000;
    puVar14 = (undefined1 *)(puVar14 + 0x20);
  } while (iVar9 != 0x160);
  pfVar15 = (float *)(afStack_620);
  do {
    pfVar16 = (float *)(pfVar15 + 1);
    *pfVar15 = 100.0;
    pfVar15 = (float *)(pfVar16);
  } while (pfVar16 != local_600);
  iVar9 = 0;
  memset(local_600,0,0x5a0);
  do {
    while( true ) {
      fVar22 = *in_r3;
      in_r3 = (float *)(in_r3 + 1);
      uVar18 = in_fpscr & 0xfffffff;
      if (fVar22 != 0.0) break;
LAB_0006bfe8:
      in_fpscr = uVar18;
      iVar9 = iVar9 + 1;
      if (iVar9 == 0x168) goto LAB_0006c102;
    }
    dVar21 = BITCAST(double, VCVT_S32_TO_F64(iVar9,(byte)(uVar18 >> 0x16) & 3));
    sincosf((float)((dVar21 * 3.141592653589793) / 180.0),local_d6c,&local_d70);
    fVar23 = BITCAST(float, _local_d70) * fVar22 - (float)local_e10;
    fVar20 = (float)local_e08 + BITCAST(float, ((ulonglong)_local_d70 >> 0x20)) * fVar22;
    fVar22 = atan2f(fVar20,fVar23);
    fVar20 = fVar20 * fVar20 + fVar23 * fVar23;
    uVar18 = uVar18 & 0xfffffff;
    fVar23 = SQRT(fVar20);
    if (fVar20 < 0.0) {
      sqrtf(fVar20);
    }
    in_fpscr = uVar18 & 0xfffffff;
    uVar11 = in_fpscr | (uint)(fVar19 < fVar23) << 0x1f | (uint)(fVar19 == fVar23) << 0x1e;
    uVar18 = uVar11 | (uint)(NAN(fVar19) || NAN(fVar23)) << 0x1c;
    bVar2 = (byte)(uVar11 >> 0x18);
    if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar18 >> 0x1c) & 1)) goto LAB_0006bfe8;
    if (fVar22 < 0.0) {
      fVar22 = fVar22 + 6.2831855;
    }
    uVar18 = -(int)(fVar22 / 0.7853982);
    uVar11 = (int)(fVar22 / 0.7853982) & 7;
    if (-1 < (int)uVar18) {
      uVar11 = -(uVar18 & 7);
    }
    if (fVar23 < local_d6c[uVar11 + 1]) {
      local_d6c[uVar11 + 1] = fVar23;
      *(float *)(local_d74 + uVar11 * 4) = fVar22;
    }
    iVar12 = (int)(longlong)((fVar22 * 180.0) / 3.1415927);
    if (iVar12 < 0) {
      iVar12 = iVar12 + 0x168;
    }
    else if (0x167 < iVar12) {
      iVar12 = iVar12 + -0x168;
    }
    iVar9 = iVar9 + 1;
    local_ba0[iVar12] = fVar23;
    local_600[iVar12] = fVar22;
  } while (iVar9 != 0x168);
LAB_0006c102:
  pfVar15 = (float *)(local_d7c);
  pfVar16 = (float *)(local_d28 + 1);
  psVar17 = (short *)((short *)&DAT_00468b64);
  do {
    iVar9 = (int)*psVar17;
    iVar12 = psVar17[1] - iVar9;
    if (iVar9 < 0) {
      do {
        iVar9 = iVar9 + 0x168;
      } while (iVar9 < 0);
    }
    else {
      for (; 0x168 < iVar9; iVar9 = iVar9 + -0x168) {
      }
    }
    if (iVar12 < 0) {
      do {
        iVar12 = iVar12 + 0x168;
      } while (iVar12 < 0);
    }
    else {
      for (; 0x168 < iVar12; iVar12 = iVar12 + -0x168) {
      }
    }
    iVar9 = -iVar9;
    pfVar7 = (float *)(local_600);
    pfVar13 = (float *)(local_ba0);
    do {
      iVar10 = iVar9;
      if (iVar9 < 0) {
        iVar10 = iVar9 + 0x168;
      }
      if (iVar10 <= iVar12) {
        if (*pfVar13 < pfVar16[-1]) {
          fVar19 = *pfVar7;
          pfVar16[-1] = *pfVar13;
          *pfVar16 = fVar19;
        }
      }
      pfVar13 = (float *)(pfVar13 + 1);
      iVar9 = iVar9 + 1;
      pfVar7 = (float *)(pfVar7 + 1);
    } while (local_600 != pfVar13);
    psVar17 = (short *)(psVar17 + 2);
    pfVar16 = (float *)(pfVar16 + 2);
  } while (psVar17 != (short *)&DAT_00468b84);
  memset(acStack_ca0,0,0x100);
  iVar9 = 0;
  do {
    sVar8 = strlen(acStack_ca0);
    iVar12 = iVar9 + 1;
    sprintf(acStack_ca0 + sVar8,"%d:%f %f ",iVar9,pfVar15,(double)*pfVar15,(double)pfVar15[1]);
    iVar9 = iVar12;
    pfVar15 = (float *)(pfVar15 + 2);
  } while (iVar12 != 8);
  pfVar15 = (float *)(local_d28 + 0x10);
  sVar8 = strlen(acStack_ca0);
  pcVar1 = (char *)(acStack_ca0 + sVar8);
  pcVar1[0] = '\r';
  pcVar1[1] = '\n';
  acStack_ca0[sVar8 + 2] = '\0';
  ceres_24f8a8((undefined4 *)(pfVar15),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),
               (undefined4)(0x2f7b));
  poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)pfVar15)));
  sVar8 = strlen(acStack_ca0);
  std____ostream_insert_char_std__char_traits_char(poVar5,acStack_ca0,sVar8);
  ceres_24ff84((undefined4 *)(pfVar15));
  local_d28[0x10] = 2.33176e-41;
  local_d28[0x11] = 8.96831e-44;
  local_d28[0x12] = *local_d7c;
  fStack_cdc = local_d7c[1];
  fStack_cd8 = local_d7c[2];
  fStack_cd4 = local_d7c[3];
  local_cd0 = local_d7c[4];
  fStack_ccc = local_d7c[5];
  fStack_cc8 = local_d7c[6];
  fStack_cc4 = local_d7c[7];
  local_cc0 = local_d7c[8];
  fStack_cbc = local_d7c[9];
  fStack_cb8 = local_d7c[10];
  fStack_cb4 = local_d7c[0xb];
  local_cb0 = local_d7c[0xc];
  fStack_cac = local_d7c[0xd];
  fStack_ca8 = local_d7c[0xe];
  fStack_ca4 = local_d7c[0xf];
  FUN_001f38f0((void *)(local_d28 + 0x12));
  cVar4 = FUN_000e0208();
  uVar3 = DAT_0048f50c;
  if (cVar4 != '\0') {
    if (local_d78[0x3bb] == (undefined1 *)0x0) {
      FUN_000e0214((undefined4)(0),(undefined4)(0),(uint)(0x4100),(int)((int)pfVar15),(uint)(0x48),(undefined4)(DAT_0048f50c));
      *(int *)local_d78[0x399] = *(int *)local_d78[0x399] + 1;
      return;
    }
    iVar9 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3f4);
    if (iVar9 != 0) {
                    /* WARNING: Subroutine does not return */
      std____throw_system_error(iVar9);
    }
    FUN_000e0214((undefined4)(0),(undefined4)(0),(uint)(0x4100),(int)((int)pfVar15),(uint)(0x48),(undefined4)(uVar3));
    *(int *)local_d78[0x399] = *(int *)local_d78[0x399] + 1;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3f4);
  }
  return;
}

