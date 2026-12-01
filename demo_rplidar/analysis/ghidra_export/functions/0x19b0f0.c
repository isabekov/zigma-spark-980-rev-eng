/* REVIEW(float-cast): pcode has 52 int->float and 49 float->int reinterpret casts; rewrote 57 and 40 */

undefined4
FUN_0019b0f0(float param_1,float param_2,float param_3,float param_4,float param_5,float param_6,
            int param_7,int param_8,int param_9,int param_10,float *param_11,uint param_12,
            uint param_13,int param_14,int param_15,int *param_16)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  undefined8 uVar5;
  bool bVar6;
  char cVar7;
  int *piVar8;
  int *piVar9;
  void *pvVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  char *pcVar15;
  short *__s;
  byte *pbVar17;
  byte *pbVar16;
  undefined1 *puVar18;
  uint extraout_r0;
  uint extraout_r0_00;
  float *pfVar19;
  uint extraout_r0_01;
  float *pfVar20;
  float *pfVar21;
  char *pcVar22;
  undefined4 uVar23;
  int iVar24;
  byte *pbVar25;
  byte *pbVar26;
  char *pcVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  size_t __n;
  float *pfVar31;
  float *pfVar32;
  int iVar33;
  uint uVar34;
  int iVar35;
  float *pfVar36;
  void *pvVar37;
  short *psVar38;
  byte *pbVar39;
  ushort *puVar40;
  undefined1 *puVar41;
  float *pfVar42;
  ushort *puVar43;
  int iVar44;
  uint uVar45;
  byte *pbVar46;
  byte *pbVar47;
  int iVar48;
  int iVar49;
  float **ppfVar50;
  float *pfVar51;
  void *pvVar52;
  undefined1 *puVar53;
  void *pvVar54;
  int iVar55;
  short *psVar56;
  int iVar57;
  byte *pbVar58;
  byte bVar59;
  byte bVar60;
  bool bVar61;
  bool bVar62;
  uint in_fpscr;
  uint uVar63;
  float fVar64;
  undefined8 in_d0;
  float fVar67;
  float fVar68;
  double dVar65;
  double dVar66;
  float fVar69;
  int iVar70;
  int iVar71;
  float fVar72;
  double dVar73;
  float fVar74;
  float fVar75;
  float fVar76;
  float fVar77;
  float fVar78;
  float fVar79;
  longlong lVar80;
  float *local_148;
  float *local_144;
  float *local_140;
  float *local_13c;
  int local_138;
  short *local_134;
  uint local_130;
  char *local_12c;
  short *local_128;
  int local_124;
  short *local_120;
  undefined1 *local_11c;
  float *local_118;
  char *local_110;
  float *local_108;
  float *local_104;
  int local_f0;
  float *local_ec;
  float *local_e8;
  int local_dc;
  uint local_d8;
  int local_d4;
  int local_cc;
  int local_c0;
  float local_b0;
  float local_ac;
  double local_a8;
  double local_a0;
  void *local_94;
  undefined4 *local_90;
  undefined4 *local_8c;
  float *local_88 [3];
  int local_7c;
  float *local_78;
  float *local_74;
  float *local_70;
  float local_6c;
  
  if (param_7 == 0) {
    return 1;
  }
  fVar74 = BITCAST(float, VCVT_S32_TO_F32(param_14,(byte)(in_fpscr >> 0x16) & 3));
  fVar69 = BITCAST(float, in_d0);
  uVar63 = in_fpscr & 0xfffffff;
  if (fVar74 * fVar69 < 10.0) {
    return 1;
  }
  fVar76 = BITCAST(float, VCVT_S32_TO_F32(param_15,(byte)(uVar63 >> 0x16) & 3));
  fVar67 = BITCAST(float, ((ulonglong)in_d0 >> 0x20));
  if (fVar76 * fVar67 < 10.0) {
    return 1;
  }
  uVar34 = (uint)(param_8 <= (int)param_12) | param_12 >> 0x1f | param_13 >> 0x1f;
  if (param_9 <= (int)param_13) {
    uVar34 = 1;
  }
  if (param_14 < 1) {
    uVar34 = 1;
  }
  if (param_15 < 1) {
    uVar34 = 1;
  }
  if (uVar34 != 0) {
    return 1;
  }
  if (param_8 < (int)(param_14 + param_12)) {
    return 1;
  }
  if (param_9 < (int)(param_15 + param_13)) {
    return 1;
  }
  piVar8 = (int *)(operator_new_26d738(0xc));
  piVar8[1] = param_8;
  piVar8[2] = param_9;
  *piVar8 = param_7;
  fVar74 = ceilf(fVar74 * fVar69);
  iVar70 = (uint)(0.0 < fVar74) * (int)fVar74;
  fVar74 = ceilf(fVar76 * fVar67);
  iVar71 = (uint)(0.0 < fVar74) * (int)fVar74;
  piVar9 = (int *)(operator_new_26d738(0xc));
  fVar74 = 1.0 / fVar69;
  fVar76 = 1.0 / fVar67;
  if (0x1ffffffe < (uint)(param_15 * iVar70)) goto LAB_0019c478;
  pvVar10 = (void *)(operator_new_26d738(param_15 * iVar70 * 4));
  piVar9[1] = iVar70;
  *piVar9 = (int)pvVar10;
  piVar9[2] = param_15;
  piVar11 = (int *)(operator_new_26d738(0xc));
  pvVar10 = (void *)(operator_new_26d738(iVar71 * iVar70));
  uVar63 = uVar63 & 0xfffffff;
  *piVar11 = (int)pvVar10;
  piVar11[1] = iVar70;
  piVar11[2] = iVar71;
  if (fVar69 < 1.0) {
    fVar77 = fVar74 * 0.6;
    fVar75 = ceilf(fVar77 * 3.7169223);
    iVar70 = (uint)(0.0 < fVar75) * (int)fVar75;
    uVar34 = iVar70 * 2 + 1;
  }
  else {
    uVar34 = 7;
    iVar70 = 3;
    fVar77 = 0.6;
  }
  uVar63 = uVar63 & 0xfffffff;
  fVar75 = 0.6;
  if (1.0 <= fVar67) {
    uVar45 = 7;
    iVar71 = 3;
  }
  else {
    fVar75 = fVar76 * 0.6;
    fVar78 = ceilf(fVar75 * 3.7169223);
    iVar71 = (uint)(0.0 < fVar78) * (int)fVar78;
    uVar45 = iVar71 * 2 + 1;
  }
  puVar12 = (undefined4 *)(operator_new_26d738(0x10));
  puVar12[2] = uVar34;
  *puVar12 = 0;
  puVar12[1] = 1;
  if (0x1ffffffe < uVar34) goto LAB_0019c478;
  pvVar10 = (void *)(operator_new_26d738(uVar34 << 2));
  puVar12[3] = pvVar10;
  puVar13 = (undefined4 *)(operator_new_26d738(0x10));
  puVar13[1] = 1;
  *puVar13 = 0;
  puVar13[2] = uVar45;
  if (0x1ffffffe < uVar45) goto LAB_0019c478;
  iVar35 = param_14 * 2;
  iVar48 = param_15 * 2;
  pvVar10 = (void *)(operator_new_26d738(uVar45 << 2));
  puVar13[3] = pvVar10;
  if (piVar9[1] != 0) {
    fVar78 = BITCAST(float, VCVT_U32_TO_F32(iVar70,(byte)(uVar63 >> 0x16) & 3));
    local_130 = 0;
    do {
      fVar79 = BITCAST(float, VCVT_U32_TO_F32(local_130,(byte)(uVar63 >> 0x16) & 3));
      fVar64 = floorf(fVar79 * fVar74 + 0.5);
      fVar68 = BITCAST(float, VCVT_S32_TO_F32((int)fVar64,(byte)(uVar63 >> 0x16) & 3));
      FUN_0019a98c(fVar77,(fVar79 * fVar74 + fVar78) - fVar68,(undefined4 *)(puVar12));
      iVar28 = piVar9[2];
      if (iVar28 == 0) {
        local_128 = (short *)((short *)piVar9[1]);
      }
      else {
        iVar29 = piVar8[1];
        iVar55 = 0;
        iVar49 = (int)fVar64 - iVar70;
        local_128 = (short *)((short *)piVar9[1]);
        iVar57 = iVar29 * param_13;
        iVar14 = puVar12[2];
        pfVar51 = (float *)((float *)(*piVar9 + local_130 * 4));
        do {
          if (iVar14 == 0) {
            fVar64 = 0.0;
          }
          else {
            fVar64 = 0.0;
            pfVar21 = (float *)((float *)puVar12[3]);
            iVar24 = iVar49;
            iVar44 = iVar49;
            do {
              for (; iVar24 < 0; iVar24 = iVar24 + iVar35) {
              }
              for (iVar30 = iVar24; iVar35 <= iVar30; iVar30 = iVar30 + param_14 * -2) {
              }
              fVar68 = *pfVar21;
              pfVar21 = (float *)(pfVar21 + 1);
              if (param_14 <= iVar30) {
                iVar30 = (iVar35 + -1) - iVar30;
              }
              iVar24 = iVar44 + 1;
              fVar79 = BITCAST(float, VCVT_S32_TO_F32((uint)*(byte *)(iVar30 + *piVar8 + iVar57 +
                                                                 param_12),
                                                  (byte)(uVar63 >> 0x16) & 3));
              fVar64 = fVar64 + fVar79 * fVar68;
              iVar44 = iVar24;
            } while (iVar14 + iVar49 != iVar24);
          }
          iVar55 = iVar55 + 1;
          *pfVar51 = fVar64;
          iVar57 = iVar57 + iVar29;
          pfVar51 = (float *)(pfVar51 + (int)local_128);
        } while (iVar55 != iVar28);
      }
      local_130 = local_130 + 1;
    } while (local_130 < local_128);
  }
  if (piVar11[2] != 0) {
    fVar77 = BITCAST(float, VCVT_U32_TO_F32(iVar71,(byte)(uVar63 >> 0x16) & 3));
    local_13c = (float *)((float *)0x0);
    do {
      fVar68 = BITCAST(float, VCVT_U32_TO_F32(local_13c,(byte)(uVar63 >> 0x16) & 3));
      fVar78 = floorf(fVar68 * fVar76 + 0.5);
      fVar64 = BITCAST(float, VCVT_S32_TO_F32((int)fVar78,(byte)(uVar63 >> 0x16) & 3));
      FUN_0019a98c(fVar75,(fVar68 * fVar76 + fVar77) - fVar64,(undefined4 *)(puVar13));
      uVar34 = piVar11[1];
      if (uVar34 != 0) {
        uVar45 = 0;
        iVar70 = (int)fVar78 - iVar71;
        do {
          cVar7 = '\0';
          if (puVar13[2] != 0) {
            pfVar51 = (float *)((float *)puVar13[3]);
            fVar78 = 0.0;
            iVar35 = iVar70;
            iVar28 = iVar70;
            do {
              for (; iVar35 < 0; iVar35 = iVar35 + iVar48) {
              }
              for (iVar14 = iVar35; iVar48 <= iVar14; iVar14 = iVar14 + param_15 * -2) {
              }
              fVar64 = *pfVar51;
              pfVar51 = (float *)(pfVar51 + 1);
              if (param_15 <= iVar14) {
                iVar14 = (iVar48 + -1) - iVar14;
              }
              iVar35 = iVar28 + 1;
              fVar78 = fVar78 + fVar64 * *(float *)(*piVar9 + (piVar9[1] * iVar14 + uVar45) * 4);
              iVar28 = iVar35;
            } while (puVar13[2] + iVar70 != iVar35);
            cVar7 = (0.0 < fVar78 + 0.5) * (char)(int)(fVar78 + 0.5);
          }
          *(char *)(uVar34 * (int)local_13c + *piVar11 + uVar45) = cVar7;
          uVar45 = uVar45 + 1;
          uVar34 = piVar11[1];
        } while (uVar45 < uVar34);
      }
      local_13c = (float *)((float *)((int)local_13c + 1));
    } while (local_13c < (uint)piVar11[2]);
  }
  if ((void *)puVar12[3] != (void *)0x0) {
    operator_delete_f71457((void *)puVar12[3]);
  }
  operator_delete_f71457(puVar12);
  if ((void *)puVar13[3] != (void *)0x0) {
    operator_delete_f71457((void *)puVar13[3]);
  }
  operator_delete_f71457(puVar13);
  if ((void *)*piVar9 != (void *)0x0) {
    operator_delete_f71457((void *)*piVar9);
  }
  operator_delete_f71457(piVar9);
  iVar71 = piVar11[1];
  iVar70 = piVar11[2];
  param_16[1] = *param_16;
  pcVar15 = (char *)(operator_new_26d738(iVar70 * iVar71));
  iVar71 = piVar11[1];
  iVar70 = piVar11[2];
  pbVar25 = (byte *)((byte *)*piVar11);
  uVar34 = iVar70 * iVar71;
  if (0x3ffffffc < uVar34) goto LAB_0019c478;
  uVar45 = uVar34 * 2;
  __s = (short *)(operator_new_26d738(uVar45));
  if (uVar34 == 0) {
    if (1 < iVar70 + -1) goto LAB_0019b55c;
    local_134 = (short *)(operator_new_26d738(0));
  }
  else {
    memset(__s,0,uVar45);
    if (iVar70 + -1 < 2) {
      local_134 = (short *)(operator_new_26d738(uVar45));
      memset(local_134,0,uVar45);
    }
    else {
LAB_0019b55c:
      local_140 = (float *)((float *)(iVar70 + -1));
      iVar35 = iVar71 + -1;
      if (iVar35 < 2) {
        local_134 = (short *)(operator_new_26d738(uVar45));
        if (uVar34 != 0) goto LAB_0019b5f0;
      }
      else {
        local_138 = 1;
        iVar48 = iVar71 * 2;
        pbVar17 = (byte *)(pbVar25);
        local_148 = (float *)((float *)__s);
        do {
          local_148 = (float *)((float *)((int)local_148 + iVar71 * 2));
          pbVar39 = (byte *)(pbVar17 + iVar48);
          pbVar26 = (byte *)(pbVar39);
          pbVar16 = (byte *)(pbVar39 + -iVar71);
          pbVar46 = (byte *)(pbVar17 + 2);
          pfVar51 = (float *)(local_148);
          pbVar58 = (byte *)(pbVar17);
          do {
            pbVar47 = (byte *)(pbVar46 + 1);
            pfVar51 = (float *)((float *)((int)pfVar51 + 2));
            *(ushort *)pfVar51 =
                 ((((ushort)*pbVar46 + (ushort)pbVar26[2]) - (ushort)*pbVar58) - (ushort)*pbVar26) +
                 ((ushort)pbVar16[2] - (ushort)*pbVar16) * 2;
            pbVar26 = (byte *)(pbVar26 + 1);
            pbVar16 = (byte *)(pbVar16 + 1);
            pbVar46 = (byte *)(pbVar47);
            pbVar58 = (byte *)(pbVar58 + 1);
          } while (pbVar47 != pbVar17 + iVar71);
          local_138 = local_138 + 1;
          pbVar17 = (byte *)(pbVar39 + -iVar71);
        } while ((float *)local_138 != local_140);
        local_134 = (short *)(operator_new_26d738(uVar45));
        if (uVar34 != 0) {
LAB_0019b5f0:
          memset(local_134,0,uVar45);
          if (iVar35 < 2) goto LAB_0019b65e;
          iVar48 = iVar71 << 1;
        }
        iVar28 = 1;
        psVar56 = (short *)(local_134);
        do {
          psVar56 = (short *)((short *)((int)psVar56 + iVar48));
          pbVar17 = (byte *)(pbVar25 + iVar48);
          psVar38 = (short *)(psVar56);
          pbVar26 = (byte *)(pbVar25);
          do {
            pbVar16 = (byte *)(pbVar17 + 1);
            psVar38 = (short *)(psVar38 + 1);
            *psVar38 = ((((ushort)pbVar17[2] - (ushort)*pbVar26) + (ushort)*pbVar17 +
                        (ushort)*pbVar16 * 2) - (ushort)pbVar26[2]) + (ushort)pbVar26[1] * -2;
            pbVar17 = (byte *)(pbVar16);
            pbVar26 = (byte *)(pbVar26 + 1);
          } while (pbVar25 + iVar35 + iVar48 + -1 != pbVar16);
          iVar28 = iVar28 + 1;
          pbVar25 = (byte *)(pbVar25 + iVar48 + -iVar71);
        } while (iVar28 < (int)local_140);
      }
    }
  }
LAB_0019b65e:
  __n = iVar71 + 2;
  fVar75 = floorf(param_1);
  fVar77 = floorf(param_2);
  pfVar21 = (float *)(operator_new_26d738(__n * (iVar70 + 2) + __n * 0xc));
  pfVar51 = (float *)(pfVar21 + __n);
  local_88[2] = (float *)(pfVar51 + __n);
  pfVar19 = (float *)(local_88[2] + __n);
  local_88[0] = (float *)(pfVar21);
  local_88[1] = (float *)(pfVar51);
  memset(pfVar21,0,__n * 4);
  memset(pfVar19,1,__n);
  memset((void *)(iVar70 * __n + __n + (int)pfVar19),1,__n);
  if ((int)uVar34 < 0x280a) {
    uVar34 = 0x1000;
    local_13c = (float *)((float *)0x400);
  }
  else {
    local_13c = (float *)((float *)((int)uVar34 / 10));
    uVar34 = (int)local_13c * 4;
  }
  local_78 = (float *)((float *)0x0);
  local_74 = (float *)((float *)0x0);
  local_70 = (float *)((float *)0x0);
  local_108 = (float *)(operator_new(uVar34));
  local_70 = (float *)((float *)(uVar34 + (int)local_108));
  local_78 = (float *)(local_108);
  memset(local_108,0,(int)local_13c * 4);
  local_74 = (float *)(local_108 + (int)local_13c);
  if (-1 < iVar70) {
    local_12c = (char *)((char *)0x0);
    bVar62 = SBORROW4(iVar71,-0x7ffffff9);
    iVar35 = iVar71 + 0x7ffffff9;
    bVar61 = iVar71 == -0x7ffffff9;
    if (-0x7ffffffa < iVar71) {
      bVar62 = SBORROW4(iVar71,8);
      iVar35 = iVar71 + -8;
      bVar61 = iVar71 == 8;
    }
    local_11c = (undefined1 *)((undefined1 *)((int)pfVar19 + 1));
    local_128 = (short *)(local_134);
    local_140 = (float *)(local_108);
    local_120 = (short *)(__s);
    do {
      if ((int)local_12c < iVar70) {
        if (0 < iVar71) {
          if (bVar61 || iVar35 < 0 != bVar62) {
            iVar48 = 0;
          }
          else {
            iVar48 = 0;
            psVar56 = (short *)(local_120 + 0xe);
            psVar38 = (short *)(local_128);
            pfVar20 = (float *)(pfVar51 + 0xf);
            do {
              iVar28 = (int)psVar56[-0xe];
              iVar14 = (int)*psVar38;
              iVar55 = iVar48 + 9;
              iVar29 = (int)psVar38[1];
              iVar48 = iVar48 + 8;
              iVar49 = (int)psVar56[-0xd];
              if (iVar28 < 0) {
                iVar28 = -iVar28;
              }
              iVar57 = (int)psVar38[2];
              if (iVar14 < 0) {
                iVar14 = -iVar14;
              }
              iVar24 = (int)psVar56[-0xc];
              if (iVar29 < 0) {
                iVar29 = -iVar29;
              }
              iVar44 = (int)psVar38[4];
              if (iVar49 < 0) {
                iVar49 = -iVar49;
              }
              if (iVar57 < 0) {
                iVar57 = -iVar57;
              }
              if (iVar24 < 0) {
                iVar24 = -iVar24;
              }
              iVar30 = (int)psVar38[3];
              iVar33 = (int)psVar56[-0xb];
              HintPreloadData(psVar56);
              pfVar20[-0xe] = BITCAST(float, (iVar28 + iVar14));
              if (iVar30 < 0) {
                iVar30 = -iVar30;
              }
              if (iVar33 < 0) {
                iVar33 = -iVar33;
              }
              sVar3 = psVar56[-10];
              pfVar20[-0xd] = BITCAST(float, (iVar49 + iVar29));
              if (iVar44 < 0) {
                iVar44 = -iVar44;
              }
              iVar28 = (int)psVar38[5];
              pfVar20[-0xc] = BITCAST(float, (iVar24 + iVar57));
              uVar34 = (int)sVar3 >> 0x1f;
              iVar29 = (int)psVar56[-7];
              HintPreloadData(pfVar20);
              iVar14 = (int)psVar38[6];
              if (iVar28 < 0) {
                iVar28 = -iVar28;
              }
              sVar4 = psVar56[-9];
              pfVar20[-0xb] = BITCAST(float, (iVar33 + iVar30));
              if (iVar14 < 0) {
                iVar14 = -iVar14;
              }
              uVar45 = (int)sVar4 >> 0x1f;
              iVar49 = (int)psVar56[-8];
              iVar57 = (int)psVar38[7];
              pfVar20[-10] = BITCAST(float, (iVar44 + (((int)sVar3 ^ uVar34) - uVar34)));
              if (iVar49 < 0) {
                iVar49 = -iVar49;
              }
              pfVar20[-9] = BITCAST(float, (iVar28 + (((int)sVar4 ^ uVar45) - uVar45)));
              if (iVar57 < 0) {
                iVar57 = -iVar57;
              }
              if (iVar29 < 0) {
                iVar29 = -iVar29;
              }
              pfVar20[-8] = BITCAST(float, (iVar49 + iVar14));
              pfVar20[-7] = BITCAST(float, (iVar57 + iVar29));
              psVar56 = (short *)(psVar56 + 8);
              psVar38 = (short *)(psVar38 + 8);
              pfVar20 = (float *)(pfVar20 + 8);
            } while (iVar55 < iVar71 + -7);
          }
          iVar28 = (int)local_128 + (iVar48 * 2 - (int)local_134);
          pfVar20 = (float *)(pfVar51 + iVar48);
          psVar56 = (short *)((short *)((int)__s + iVar28));
          psVar38 = (short *)((short *)(iVar28 + (int)local_134));
          do {
            iVar28 = (int)*psVar56;
            iVar48 = iVar48 + 1;
            iVar14 = (int)*psVar38;
            if (iVar28 < 0) {
              iVar28 = -iVar28;
            }
            if (iVar14 < 0) {
              iVar14 = -iVar14;
            }
            pfVar20 = (float *)(pfVar20 + 1);
            *pfVar20 = BITCAST(float, (iVar14 + iVar28));
            psVar56 = (short *)(psVar56 + 1);
            psVar38 = (short *)(psVar38 + 1);
          } while (iVar48 < iVar71);
        }
        pfVar51[iVar71 + 1] = 0.0;
        *pfVar51 = 0.0;
      }
      else {
        memset(pfVar51,0,__n * 4);
      }
      pfVar31 = (float *)(local_88[2]);
      pfVar20 = (float *)(local_88[1]);
      pfVar51 = (float *)(local_88[0]);
      if (local_12c == (char *)0x0) {
        if (iVar70 < 1) goto LAB_0019c2ac;
        local_12c = (char *)((char *)0x1);
      }
      else {
        local_11c[iVar71] = 1;
        local_11c[-1] = 1;
        iVar28 = (int)local_88[0] - (int)local_88[1];
        iVar48 = (int)local_88[2] - (int)local_88[1] >> 2;
        if ((int)local_13c < iVar71 + ((int)local_108 - (int)local_140 >> 2)) {
          local_13c = (float *)((float *)(((int)local_13c * 3) / 2));
          uVar34 = (int)local_74 - (int)local_78 >> 2;
          if (uVar34 < local_13c) {
            FUN_0019aad4((int *)((int *)&local_78),(uint)((int)local_13c - uVar34));
          }
          else if (local_13c < uVar34) {
            local_74 = (float *)(local_78 + (int)local_13c);
          }
          local_108 = (float *)((float *)((int)local_78 + ((int)local_108 - (int)local_140)));
          local_140 = (float *)(local_78);
        }
        if (0 < iVar71) {
          iVar28 = (iVar28 >> 2) - iVar48;
          iVar14 = iVar71 + iVar48;
          pfVar31 = (float *)(pfVar20 + iVar48 + 1);
          bVar60 = 0;
          puVar43 = (ushort *)((ushort *)(local_120 + -iVar71));
          puVar40 = (ushort *)((ushort *)(local_128 + -iVar71));
          puVar18 = (undefined1 *)(local_11c);
          pfVar51 = (float *)(pfVar20);
          do {
            fVar78 = pfVar51[1];
            if ((int)fVar75 < BITCAST(int, fVar78)) {
              uVar1 = *puVar43;
              uVar2 = *puVar40;
              uVar34 = (int)(short)uVar1 >> 0x1f;
              iVar49 = ((int)(short)uVar1 ^ uVar34) - uVar34;
              uVar34 = (int)(short)uVar2 >> 0x1f;
              iVar29 = (((int)(short)uVar2 ^ uVar34) - uVar34) * 0x8000;
              if (iVar29 < iVar49 * 0x3505) {
                if (((int)*pfVar51 < BITCAST(int, fVar78)) && ((int)pfVar51[2] <= BITCAST(int, fVar78)))
                goto LAB_0019b816;
                goto LAB_0019b86c;
              }
              if (iVar29 <= iVar49 * 0x13505) {
                if ((short)(uVar1 ^ uVar2) < 0) {
                  iVar29 = -1;
                }
                else {
                  iVar29 = 1;
                }
                if (((int)pfVar20[((iVar28 + iVar48) - iVar29) + 1] < BITCAST(int, fVar78)) &&
                   ((int)pfVar20[iVar29 + iVar48 + 1] < BITCAST(int, fVar78))) goto LAB_0019b816;
                goto LAB_0019b86c;
              }
              if ((BITCAST(int, fVar78) <= (int)pfVar31[iVar28]) || (BITCAST(int, fVar78) < (int)*pfVar31))
              goto LAB_0019b86c;
LAB_0019b816:
              bVar6 = (bool)(bVar60 ^ 1);
              if (BITCAST(int, fVar78) <= (int)fVar77) {
                bVar6 = false;
              }
              if ((!bVar6) || (puVar18[-2 - iVar71] == '\x02')) {
                *puVar18 = 0;
              }
              else {
                *puVar18 = 2;
                bVar60 = 1;
                *local_108 = BITCAST(float, puVar18);
                local_108 = (float *)(local_108 + 1);
              }
            }
            else {
LAB_0019b86c:
              bVar60 = 0;
              *puVar18 = 1;
            }
            iVar48 = iVar48 + 1;
            pfVar51 = (float *)(pfVar51 + 1);
            puVar18 = (undefined1 *)(puVar18 + 1);
            pfVar31 = (float *)(pfVar31 + 1);
            puVar43 = (ushort *)(puVar43 + 1);
            puVar40 = (ushort *)(puVar40 + 1);
          } while (iVar14 != iVar48);
          pfVar20 = (float *)(local_88[1]);
          pfVar31 = (float *)(local_88[2]);
          pfVar51 = (float *)(local_88[0]);
        }
        local_12c = (char *)((char *)((int)local_12c + 1));
        local_88[0] = (float *)(pfVar20);
        local_88[1] = (float *)(pfVar31);
        local_88[2] = (float *)(pfVar51);
        if (iVar70 < (int)local_12c) goto LAB_0019c2ac;
      }
      local_11c = (undefined1 *)(local_11c + __n);
      local_120 = (short *)(local_120 + iVar71);
      local_128 = (short *)(local_128 + iVar71);
      pfVar51 = (float *)(local_88[2]);
    } while( true );
  }
LAB_0019b9a2:
  operator_delete_f71457(__s);
  operator_delete_f71457(local_134);
  operator_delete_f71457(pfVar21);
  uVar34 = 0;
  if (local_78 != (float *)0x0) {
    operator_delete(local_78);
    uVar34 = extraout_r0;
  }
  if (param_11 == (float *)0x0) {
    iVar70 = piVar11[1];
    iVar71 = piVar11[2];
    local_88[0] = (float *)(param_11);
    local_88[1] = (float *)(param_11);
    local_88[2] = (float *)(param_11);
    dVar65 = round(((double)param_6 - (double)param_5) / (double)param_4);
    uVar34 = (uint)(longlong)dVar65;
    fVar75 = BITCAST(float, VCVT_S32_TO_F32((iVar70 + iVar71) * 2 + 1,(byte)(uVar63 >> 0x16) & 3));
    fVar75 = roundf(fVar75 / param_3);
    iVar48 = (int)fVar75;
    local_78 = (float *)(param_11);
    local_74 = (float *)(param_11);
    local_70 = (float *)(param_11);
    iVar35 = iVar48 + 2;
    uVar45 = iVar35 * (uVar34 + 2);
    if (0x1ffffffe < uVar45) {
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    pvVar10 = (void *)(operator_new_26d738(uVar45 * 4));
    if (0x1ffffffe < uVar34) {
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    pfVar51 = (float *)(operator_new_26d738(uVar34 << 2));
    pfVar21 = (float *)(operator_new_26d738(uVar34 << 2));
    memset(pvVar10,0,uVar45 * 4);
    if (uVar34 != 0) {
      dVar65 = (double)(1.0 / param_3);
      if ((int)uVar34 < 9) {
        iVar28 = 0;
        fVar75 = param_5;
      }
      else {
        iVar28 = 0;
        pfVar19 = (float *)(pfVar51);
        pfVar20 = (float *)(pfVar21);
        fVar75 = param_5;
        do {
          HintPreloadData(pfVar19 + 8);
          sincos((double)fVar75,&local_a0,&local_a8);
          iVar28 = iVar28 + 8;
          HintPreloadData(pfVar20 + 8);
          *pfVar20 = (float)(local_a8 * dVar65);
          *pfVar19 = (float)(local_a0 * dVar65);
          sincos((double)(param_4 + fVar75),&local_a0,&local_a8);
          fVar75 = param_4 + param_4 + fVar75;
          pfVar20[1] = (float)(local_a8 * dVar65);
          pfVar19[1] = (float)(local_a0 * dVar65);
          sincos((double)fVar75,&local_a0,&local_a8);
          fVar75 = param_4 + fVar75;
          pfVar20[2] = (float)(local_a8 * dVar65);
          pfVar19[2] = (float)(local_a0 * dVar65);
          sincos((double)fVar75,&local_a0,&local_a8);
          fVar75 = param_4 + fVar75;
          pfVar20[3] = (float)(local_a8 * dVar65);
          pfVar19[3] = (float)(local_a0 * dVar65);
          sincos((double)fVar75,&local_a0,&local_a8);
          fVar75 = param_4 + fVar75;
          pfVar20[4] = (float)(local_a8 * dVar65);
          pfVar19[4] = (float)(local_a0 * dVar65);
          sincos((double)fVar75,&local_a0,&local_a8);
          fVar75 = param_4 + fVar75;
          pfVar20[5] = (float)(local_a8 * dVar65);
          pfVar19[5] = (float)(local_a0 * dVar65);
          sincos((double)fVar75,&local_a0,&local_a8);
          fVar75 = param_4 + fVar75;
          pfVar20[6] = (float)(local_a8 * dVar65);
          pfVar19[6] = (float)(local_a0 * dVar65);
          sincos((double)fVar75,&local_a0,&local_a8);
          fVar75 = param_4 + fVar75;
          pfVar20[7] = (float)(local_a8 * dVar65);
          pfVar19[7] = (float)(local_a0 * dVar65);
          pfVar19 = (float *)(pfVar19 + 8);
          pfVar20 = (float *)(pfVar20 + 8);
        } while ((uVar34 - 9 & 0xfffffff8) + 8 != iVar28);
      }
      pfVar20 = (float *)(pfVar51 + iVar28);
      pfVar19 = (float *)(pfVar21 + iVar28);
      do {
        iVar28 = iVar28 + 1;
        sincos((double)fVar75,&local_a0,&local_a8);
        fVar75 = fVar75 + param_4;
        *pfVar19 = (float)(local_a8 * dVar65);
        pfVar19 = (float *)(pfVar19 + 1);
        *pfVar20 = (float)(local_a0 * dVar65);
        pfVar20 = (float *)(pfVar20 + 1);
      } while (iVar28 < (int)uVar34);
    }
    if ((0 < iVar71) && (iVar28 = (iVar48 + -1) / 2, 0 < iVar70)) {
      iVar14 = iVar35 * 4;
      local_118 = (float *)((float *)0x0);
      local_110 = (char *)(pcVar15);
      do {
        local_12c = (char *)(local_110);
        local_13c = (float *)((float *)0x0);
        do {
          if ((*local_12c != '\0') && (uVar34 != 0)) {
            fVar75 = BITCAST(float, VCVT_S32_TO_F32(local_13c,(byte)(uVar63 >> 0x16) & 3));
            fVar77 = BITCAST(float, VCVT_S32_TO_F32(local_118,(byte)(uVar63 >> 0x16) & 3));
            if ((int)uVar34 < 9) {
              iVar29 = 0;
            }
            else {
              iVar29 = 0;
              pfVar20 = (float *)(pfVar21 + 7);
              pfVar19 = (float *)(pfVar51 + 7);
              iVar49 = iVar35;
              iVar55 = iVar14;
              do {
                iVar29 = iVar29 + 8;
                HintPreloadData(pfVar19);
                HintPreloadData(pfVar20);
                fVar78 = roundf(fVar77 * pfVar19[-7] + fVar75 * pfVar20[-7]);
                fVar64 = pfVar19[-6];
                fVar68 = pfVar20[-6];
                iVar57 = (int)fVar78 + iVar28 + iVar49 + 1;
                *(int *)((int)pvVar10 + iVar57 * 4) = *(int *)((int)pvVar10 + iVar57 * 4) + 1;
                fVar78 = roundf(fVar77 * fVar64 + fVar75 * fVar68);
                fVar64 = pfVar20[-5];
                fVar68 = pfVar19[-5];
                iVar57 = (int)fVar78 + iVar28 + iVar35 + iVar49 + 1;
                *(int *)((int)pvVar10 + iVar57 * 4) = *(int *)((int)pvVar10 + iVar57 * 4) + 1;
                fVar78 = roundf(fVar75 * fVar64 + fVar77 * fVar68);
                fVar64 = pfVar20[-4];
                fVar68 = pfVar19[-4];
                iVar57 = (int)fVar78 + iVar28 + iVar35 * 2 + iVar49 + 1;
                *(int *)((int)pvVar10 + iVar57 * 4) = *(int *)((int)pvVar10 + iVar57 * 4) + 1;
                fVar78 = roundf(fVar75 * fVar64 + fVar77 * fVar68);
                fVar64 = pfVar20[-3];
                fVar68 = pfVar19[-3];
                iVar57 = (int)fVar78 + iVar28 + iVar55 + 1;
                *(int *)((int)pvVar10 + iVar57 * 4) = *(int *)((int)pvVar10 + iVar57 * 4) + 1;
                fVar78 = roundf(fVar75 * fVar64 + fVar77 * fVar68);
                iVar57 = iVar14 + iVar49;
                fVar64 = pfVar20[-2];
                fVar68 = pfVar19[-2];
                iVar49 = iVar49 + iVar35 * 8;
                iVar57 = (int)fVar78 + iVar28 + iVar57 + 1;
                *(int *)((int)pvVar10 + iVar57 * 4) = *(int *)((int)pvVar10 + iVar57 * 4) + 1;
                fVar78 = roundf(fVar75 * fVar64 + fVar77 * fVar68);
                fVar64 = pfVar20[-1];
                fVar68 = pfVar19[-1];
                iVar57 = (int)fVar78 + iVar28 + iVar35 * 2 + iVar55 + 1;
                *(int *)((int)pvVar10 + iVar57 * 4) = *(int *)((int)pvVar10 + iVar57 * 4) + 1;
                fVar78 = roundf(fVar75 * fVar64 + fVar77 * fVar68);
                fVar64 = *pfVar19;
                iVar57 = (int)fVar78 + iVar28 + iVar35 * 3 + iVar55 + 1;
                *(int *)((int)pvVar10 + iVar57 * 4) = *(int *)((int)pvVar10 + iVar57 * 4) + 1;
                fVar78 = *pfVar20;
                pfVar20 = (float *)(pfVar20 + 8);
                fVar78 = roundf(fVar75 * fVar78 + fVar77 * fVar64);
                iVar57 = iVar14 + iVar55;
                iVar55 = iVar55 + iVar35 * 8;
                iVar57 = iVar57 + (int)fVar78 + iVar28 + 1;
                *(int *)((int)pvVar10 + iVar57 * 4) = *(int *)((int)pvVar10 + iVar57 * 4) + 1;
                pfVar19 = (float *)(pfVar19 + 8);
              } while ((uVar34 - 9 & 0xfffffff8) + 8 != iVar29);
            }
            iVar55 = iVar29 + 1;
            iVar49 = iVar35 * iVar55;
            pfVar20 = (float *)(pfVar21 + iVar29);
            pfVar19 = (float *)(pfVar51 + iVar29);
            while( true ) {
              fVar78 = *pfVar19;
              pfVar19 = (float *)(pfVar19 + 1);
              fVar64 = *pfVar20;
              pfVar20 = (float *)(pfVar20 + 1);
              fVar78 = roundf(fVar77 * fVar78 + fVar64 * fVar75);
              iVar29 = (int)fVar78 + iVar28 + iVar49;
              iVar49 = iVar49 + iVar35;
              iVar29 = iVar29 + 1;
              *(int *)((int)pvVar10 + iVar29 * 4) = *(int *)((int)pvVar10 + iVar29 * 4) + 1;
              if ((int)uVar34 <= iVar55) break;
              iVar55 = iVar55 + 1;
            }
          }
          local_13c = (float *)((float *)((int)local_13c + 1));
          local_12c = (char *)(local_12c + 1);
        } while ((float *)iVar70 != local_13c);
        local_110 = (char *)(local_110 + iVar70);
        local_118 = (float *)((float *)((int)local_118 + 1));
      } while ((float *)iVar71 != local_118);
    }
    pfVar19 = (float *)(local_74);
    if (0 < iVar48) {
      local_140 = (float *)((float *)(iVar48 + 3));
      local_144 = (float *)((float *)((int)pvVar10 + iVar35 * 4));
      do {
        if (uVar34 != 0) {
          uVar45 = 0;
          pfVar20 = (float *)(local_144);
          pfVar31 = (float *)(local_140);
          do {
            iVar28 = (int)pfVar20[1];
            uVar45 = uVar45 + 1;
            HintPreloadData(pfVar20 + iVar35 * 4 + 1);
            local_94 = (void *)(pfVar31);
            if ((((param_10 < iVar28) && ((int)*pfVar20 < iVar28)) && ((int)pfVar20[2] <= iVar28))
               && (((int)pfVar20[-1 - iVar48] < iVar28 && ((int)pfVar20[iVar48 + 3] <= iVar28)))) {
              if (local_70 == pfVar19) {
                FUN_0004f1b8((int *)((int *)&local_78),(undefined4 *)(&local_94));
                pfVar19 = (float *)(local_74);
              }
              else {
                if (pfVar19 != (float *)0x0) {
                  *pfVar19 = BITCAST(float, pfVar31);
                }
                local_74 = (float *)(pfVar19 + 1);
                pfVar19 = (float *)(local_74);
              }
            }
            pfVar31 = (float *)((float *)((int)pfVar31 + iVar35));
            pfVar20 = (float *)(pfVar20 + iVar35);
          } while (uVar34 != uVar45);
        }
        local_144 = (float *)(local_144 + 1);
        local_140 = (float *)((float *)((int)local_140 + 1));
      } while ((void *)(iVar48 * 2 + 3) != local_140);
    }
    pfVar20 = (float *)(local_78);
    if (local_78 == pfVar19) {
      pfVar20 = (float *)(pfVar19);
    }
    else {
      iVar28 = (int)pfVar19 - (int)local_78;
      FUN_0019ae40((int *)((int *)local_78),(int *)((int *)pfVar19),(int)((0x1f - LZCOUNT(iVar28 >> 2)) * 2),(int)((int)pvVar10));
      if (iVar28 < 0x44) {
        FUN_0019aca0((int *)((int *)pfVar20),(int *)((int *)pfVar19),(int)((int)pvVar10));
      }
      else {
        pfVar31 = (float *)(pfVar20 + 0x10);
        FUN_0019aca0((int *)((int *)pfVar20),(int *)((int *)pfVar31),(int)((int)pvVar10));
        for (; pfVar31 != pfVar19; pfVar31 = (float *)(pfVar31 + 1)) {
          fVar75 = *pfVar31;
          pfVar20 = (float *)(pfVar31);
          while( true ) {
            fVar77 = pfVar20[-1];
            iVar14 = *(int *)((int)pvVar10 + BITCAST(int, fVar75) * 4);
            iVar28 = *(int *)((int)pvVar10 + BITCAST(int, fVar77) * 4);
            if ((iVar14 <= iVar28) && (BITCAST(int, fVar77) <= BITCAST(int, fVar75) || iVar14 != iVar28)) break;
            *pfVar20 = fVar77;
            pfVar20 = (float *)(pfVar20 + -1);
          }
          *pfVar20 = fVar75;
        }
      }
      pfVar19 = (float *)(local_78);
      pfVar20 = (float *)(local_74);
    }
    iVar28 = (int)pfVar20 - (int)pfVar19 >> 2;
    dVar65 = BITCAST(double, VCVT_S32_TO_F64(iVar35,(byte)(uVar63 >> 0x16) & 3));
    if (0 < iVar28) {
      iVar14 = 0;
      fVar75 = BITCAST(float, VFP_VectorSignedFixedToFloat_32(iVar48 + -1,0x20,1));
      while( true ) {
        fVar77 = pfVar19[iVar14];
        dVar73 = BITCAST(double, VCVT_S32_TO_F64(fVar77,(byte)(uVar63 >> 0x16) & 3));
        dVar73 = floor(dVar73 * (1.0 / dVar65));
        fVar78 = BITCAST(float, VCVT_S32_TO_F32((int)(longlong)dVar73 + -1,(byte)(uVar63 >> 0x16) & 3));
        fVar77 = BITCAST(float, VCVT_S32_TO_F32((BITCAST(int, fVar77) - (int)(longlong)dVar73 * iVar35) + -1,
                                            (byte)(uVar63 >> 0x16) & 3));
        local_90 = (undefined4 *)(BITCAST(undefined4 *, (param_5 + fVar78 * param_4)));
        local_94 = (void *)(BITCAST(void *, ((fVar77 - fVar75) * param_3)));
        if (local_88[1] == local_88[2]) {
          FUN_0019aba0((int *)((int *)local_88),(undefined4 *)(&local_94));
        }
        else {
          if (local_88[1] != (float *)0x0) {
            *local_88[1] = BITCAST(float, local_94);
            local_88[1][1] = BITCAST(float, local_90);
          }
          local_88[1] = (float *)(local_88[1] + 2);
        }
        iVar14 = iVar14 + 1;
        if (iVar28 == iVar14) break;
        pfVar19 = (float *)(local_78);
      }
    }
    operator_delete_f71457(pvVar10);
    operator_delete_f71457(pfVar51);
    operator_delete_f71457(pfVar21);
    if (local_78 != (float *)0x0) {
      operator_delete(local_78);
    }
    if ((uint)((int)local_88[1] - (int)local_88[0]) >> 3 != 0) {
      uVar34 = 0;
      dVar65 = BITCAST(double, VCVT_S32_TO_F64(iVar70 * iVar70 + iVar71 * iVar71,
                                           (byte)(uVar63 >> 0x16) & 3));
      do {
        pfVar51 = (float *)(local_88[0] + uVar34 * 2);
        sincosf(pfVar51[1],&local_ac,&local_b0);
        fVar64 = local_ac;
        fVar78 = local_b0;
        fVar77 = *pfVar51;
        uVar63 = uVar63 & 0xfffffff;
        fVar75 = local_b0 * fVar77;
        fVar77 = local_ac * fVar77;
        if (dVar65 < 0.0) {
          sqrt(dVar65);
        }
        fVar68 = BITCAST(float, SQRT(dVar65));
        puVar12 = (undefined4 *)((undefined4 *)param_16[1]);
        local_78 = (float *)(BITCAST(float *, (fVar75 - fVar64 * fVar68)));
        local_70 = (float *)(BITCAST(float *, (fVar75 + fVar64 * fVar68)));
        local_74 = (float *)(BITCAST(float *, (fVar77 + fVar78 * fVar68)));
        local_6c = fVar77 - fVar78 * fVar68;
        if (puVar12 == (undefined4 *)param_16[2]) {
          FUN_000faca4((int *)(param_16),(undefined4 *)(&local_78));
        }
        else {
          if (puVar12 != (undefined4 *)0x0) {
            *puVar12 = local_78;
            puVar12[1] = local_74;
            puVar12[2] = local_70;
            puVar12[3] = local_6c;
          }
          param_16[1] = (int)(puVar12 + 4);
        }
        uVar34 = uVar34 + 1;
      } while (uVar34 < (uint)((int)local_88[1] - (int)local_88[0] >> 3));
    }
    uVar34 = 0;
    local_118 = (float *)(local_88[0]);
    local_88[1] = (float *)(local_88[0]);
    if (local_88[0] != (float *)0x0) {
LAB_0019c1b6:
      operator_delete(local_118);
      uVar34 = extraout_r0_00;
    }
  }
  else if (param_11 == (float *)0x1) {
    fVar75 = roundf(param_5);
    fVar77 = roundf(param_6);
    dVar73 = (double)param_4;
    pfVar51 = (float *)((float *)piVar11[1]);
    pfVar21 = (float *)((float *)piVar11[2]);
    dVar65 = round(3.141592653589793 / dVar73);
    iVar70 = (int)(longlong)dVar65;
    fVar78 = BITCAST(float, VCVT_S32_TO_F32(((int)pfVar51 + (int)pfVar21) * 2 + 1,
                                        (byte)(uVar63 >> 0x16) & 3));
    fVar78 = roundf(fVar78 / param_3);
    iVar71 = (int)fVar78;
    uVar34 = iVar71 * iVar70;
    if (0x1ffffffe < uVar34) {
LAB_0019c478:
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    pvVar10 = (void *)(operator_new_26d738(uVar34 * 4));
    if (uVar34 != 0) {
      memset(pvVar10,0,uVar34 * 4);
    }
    puVar18 = (undefined1 *)(operator_new_26d738((int)pfVar21 * (int)pfVar51));
    if (iVar70 << 1 == 0) {
      local_118 = (float *)((float *)0x0);
    }
    else {
      if (0x3fffffff < (uint)(iVar70 << 1)) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_alloc();
      }
      local_118 = (float *)(operator_new(iVar70 << 3));
      memset(local_118,0,iVar70 << 3);
    }
    if (0 < iVar70) {
      dVar65 = (double)(1.0 / param_3);
      if (iVar70 < 5) {
        iVar35 = 0;
      }
      else {
        iVar35 = 0;
        pfVar19 = (float *)(local_118 + 0xf);
        iVar48 = 1;
        do {
          dVar66 = BITCAST(double, VCVT_S32_TO_F64(iVar35,(byte)(uVar63 >> 0x16) & 3));
          HintPreloadData(pfVar19);
          sincos(dVar66 * dVar73,&local_a0,&local_a8);
          iVar28 = iVar48 + 4;
          dVar66 = BITCAST(double, VCVT_S32_TO_F64(iVar48,(byte)(uVar63 >> 0x16) & 3));
          pfVar19[-0xf] = (float)(local_a8 * dVar65);
          pfVar19[-0xe] = (float)(local_a0 * dVar65);
          sincos(dVar66 * dVar73,&local_a0,&local_a8);
          dVar66 = BITCAST(double, VCVT_S32_TO_F64(iVar35 + 2,(byte)(uVar63 >> 0x16) & 3));
          pfVar19[-0xd] = (float)(local_a8 * dVar65);
          pfVar19[-0xc] = (float)(local_a0 * dVar65);
          sincos(dVar66 * dVar73,&local_a0,&local_a8);
          iVar48 = iVar35 + 3;
          iVar35 = iVar35 + 4;
          dVar66 = BITCAST(double, VCVT_S32_TO_F64(iVar48,(byte)(uVar63 >> 0x16) & 3));
          pfVar19[-0xb] = (float)(local_a8 * dVar65);
          pfVar19[-10] = (float)(local_a0 * dVar65);
          sincos(dVar66 * dVar73,&local_a0,&local_a8);
          pfVar19[-9] = (float)(local_a8 * dVar65);
          pfVar19[-8] = (float)(local_a0 * dVar65);
          pfVar19 = (float *)(pfVar19 + 8);
          iVar48 = iVar28;
        } while (iVar28 < iVar70 + -3);
      }
      pfVar19 = (float *)(local_118 + iVar35 * 2);
      do {
        dVar66 = BITCAST(double, VCVT_S32_TO_F64(iVar35,(byte)(uVar63 >> 0x16) & 3));
        iVar35 = iVar35 + 1;
        sincos(dVar66 * dVar73,&local_a0,&local_a8);
        *pfVar19 = (float)(local_a8 * dVar65);
        pfVar19[1] = (float)(local_a0 * dVar65);
        pfVar19 = (float *)(pfVar19 + 2);
      } while (iVar35 < iVar70);
    }
    local_94 = (void *)((void *)0x0);
    local_90 = (undefined4 *)((undefined4 *)0x0);
    local_8c = (undefined4 *)((undefined4 *)0x0);
    if (0 < (int)pfVar21) {
      local_104 = (float *)((float *)0x0);
      pcVar27 = (char *)(pcVar15);
      puVar53 = (undefined1 *)(puVar18);
      do {
        if (0 < (int)pfVar51) {
          pfVar19 = (float *)((float *)0x0);
          puVar41 = (undefined1 *)(puVar53);
          pcVar22 = (char *)(pcVar27);
LAB_0019bc34:
          do {
            pfVar20 = (float *)(pfVar19);
            if (*pcVar22 == '\0') {
              *puVar41 = 0;
            }
            else {
              *puVar41 = 1;
              local_74 = (float *)(local_104);
              local_78 = (float *)(pfVar20);
              if (local_90 != local_8c) {
                if (local_90 != (undefined4 *)0x0) {
                  *local_90 = pfVar20;
                  local_90[1] = local_104;
                }
                local_90 = (undefined4 *)(local_90 + 2);
                puVar41 = (undefined1 *)(puVar41 + 1);
                pfVar19 = (float *)((float *)((int)pfVar20 + 1));
                pcVar22 = (char *)(pcVar22 + 1);
                if (pfVar51 == (float *)((int)pfVar20 + 1)) break;
                goto LAB_0019bc34;
              }
              FUN_0019ac20((int *)((int *)&local_94),(undefined4 *)(&local_78));
            }
            puVar41 = (undefined1 *)(puVar41 + 1);
            pfVar19 = (float *)((float *)((int)pfVar20 + 1));
            pcVar22 = (char *)(pcVar22 + 1);
          } while (pfVar51 != (float *)((int)pfVar20 + 1));
        }
        local_104 = (float *)((float *)((int)local_104 + 1));
        pcVar27 = (char *)(pcVar27 + (int)pfVar51);
        puVar53 = (undefined1 *)(puVar53 + (int)pfVar51);
      } while (pfVar21 != local_104);
      local_c0 = (int)local_90 - (int)local_94 >> 3;
      if (0 < local_c0) {
        local_cc = local_c0 + -1;
        local_d4 = local_cc * 8;
        iVar48 = iVar71 * 4;
        iVar35 = (iVar71 + -1) / 2;
        iVar28 = iVar71 * 8;
        iVar14 = param_10 + -1;
        do {
          iVar29 = rand();
          pvVar52 = (void *)(local_94);
          lVar80 = __aeabi_idivmod(iVar29,local_c0);
          iVar29 = (int)((ulonglong)lVar80 >> 0x20);
          local_ec = (float *)(*(float **)((int)pvVar52 + iVar29 * 8));
          puVar12 = (undefined4 *)((undefined4 *)((int)pvVar52 + iVar29 * 8));
          uVar23 = ((undefined4 *)((int)pvVar52 + local_d4))[1];
          local_c0 = local_cc;
          local_e8 = (float *)((float *)puVar12[1]);
          *puVar12 = *(undefined4 *)((int)pvVar52 + local_d4);
          puVar12[1] = uVar23;
          local_140 = (float *)((float *)((int)local_e8 * (int)pfVar51));
          if (puVar18[(int)((int)local_140 + (int)local_ec)] != '\0') {
            iVar29 = iVar14;
            if (iVar70 < 1) {
              iVar49 = 0;
            }
            else {
              fVar78 = BITCAST(float, VCVT_S32_TO_F32(local_ec,(byte)(uVar63 >> 0x16) & 3));
              fVar64 = BITCAST(float, VCVT_S32_TO_F32(local_e8,(byte)(uVar63 >> 0x16) & 3));
              if (iVar70 < 5) {
                iVar49 = 0;
                iVar55 = 0;
                pvVar52 = (void *)(pvVar10);
              }
              else {
                iVar55 = 0;
                iVar49 = 0;
                pfVar21 = (float *)(local_118 + 0xd);
                pvVar37 = (void *)(pvVar10);
                pvVar54 = (void *)((void *)((int)pvVar10 + iVar48));
                do {
                  HintPreloadData(pfVar21);
                  fVar68 = roundf(fVar64 * pfVar21[-0xc] + fVar78 * pfVar21[-0xd]);
                  fVar72 = pfVar21[-0xb];
                  fVar79 = pfVar21[-10];
                  iVar57 = *(int *)((int)pvVar37 + ((int)fVar68 + iVar35) * 4) + 1;
                  if (iVar29 < iVar57) {
                    iVar49 = iVar55;
                  }
                  *(int *)((int)pvVar37 + ((int)fVar68 + iVar35) * 4) = iVar57;
                  if (iVar29 < iVar57) {
                    iVar29 = iVar57;
                  }
                  fVar68 = roundf(fVar78 * fVar72 + fVar64 * fVar79);
                  fVar72 = pfVar21[-9];
                  fVar79 = pfVar21[-8];
                  pvVar52 = (void *)((void *)((int)pvVar37 + iVar71 * 0x10));
                  iVar57 = *(int *)((int)pvVar54 + ((int)fVar68 + iVar35) * 4) + 1;
                  if (iVar29 < iVar57) {
                    iVar49 = iVar55 + 1;
                  }
                  *(int *)((int)pvVar54 + ((int)fVar68 + iVar35) * 4) = iVar57;
                  if (iVar29 < iVar57) {
                    iVar29 = iVar57;
                  }
                  fVar68 = roundf(fVar78 * fVar72 + fVar64 * fVar79);
                  fVar72 = pfVar21[-7];
                  fVar79 = pfVar21[-6];
                  iVar57 = *(int *)((int)pvVar37 + ((int)fVar68 + iVar35) * 4 + iVar28) + 1;
                  if (iVar29 < iVar57) {
                    iVar49 = iVar55 + 2;
                  }
                  *(int *)((int)pvVar37 + ((int)fVar68 + iVar35) * 4 + iVar28) = iVar57;
                  if (iVar29 < iVar57) {
                    iVar29 = iVar57;
                  }
                  fVar68 = roundf(fVar78 * fVar72 + fVar64 * fVar79);
                  iVar24 = iVar55 + 3;
                  iVar55 = iVar55 + 4;
                  iVar57 = *(int *)((int)pvVar54 + ((int)fVar68 + iVar35) * 4 + iVar28) + 1;
                  if (iVar29 < iVar57) {
                    iVar29 = iVar57;
                    iVar49 = iVar24;
                  }
                  *(int *)((int)pvVar54 + ((int)fVar68 + iVar35) * 4 + iVar28) = iVar57;
                  pfVar21 = (float *)(pfVar21 + 8);
                  pvVar37 = (void *)(pvVar52);
                  pvVar54 = (void *)((void *)((int)pvVar54 + iVar71 * 0x10));
                } while ((iVar70 - 5U & 0xfffffffc) + 4 != iVar55);
              }
              pfVar21 = (float *)(local_118 + iVar55 * 2);
              do {
                pfVar19 = (float *)(pfVar21 + 1);
                fVar68 = *pfVar21;
                pfVar21 = (float *)(pfVar21 + 2);
                fVar68 = roundf(fVar78 * fVar68 + fVar64 * *pfVar19);
                iVar57 = *(int *)((int)pvVar52 + ((int)fVar68 + iVar35) * 4) + 1;
                if (iVar29 < iVar57) {
                  iVar29 = iVar57;
                  iVar49 = iVar55;
                }
                iVar55 = iVar55 + 1;
                *(int *)((int)pvVar52 + ((int)fVar68 + iVar35) * 4) = iVar57;
                pvVar52 = (void *)((void *)((int)pvVar52 + iVar48));
              } while (iVar55 < iVar70);
            }
            if (param_10 <= iVar29) {
              fVar64 = (local_118 + iVar49 * 2)[1];
              fVar78 = local_118[iVar49 * 2];
              uVar63 = uVar63 & 0xfffffff;
              if (ABS(fVar64) <= ABS(fVar78)) {
                uVar34 = uVar63 | (uint)(fVar78 < 0.0) << 0x1f | (uint)(fVar78 == 0.0) << 0x1e;
                uVar63 = uVar34 | (uint)NAN(fVar78) << 0x1c;
                bVar60 = (byte)(uVar34 >> 0x18);
                bVar59 = bVar60 >> 7;
                bVar62 = (bool)(bVar60 >> 6 & 1);
                bVar60 = (byte)(uVar63 >> 0x1c) & 1;
                bVar61 = false;
                local_d8 = (uint)(!bVar62 && bVar59 == bVar60);
                if (bVar62 || bVar59 != bVar60) {
                  local_d8 = 0xffffffff;
                }
                fVar78 = roundf(-(fVar64 * 65536.0) / ABS(fVar78));
                local_dc = (int)fVar78;
                local_ec = (float *)((float *)((int)local_ec * 0x10000 + 0x8000));
              }
              else {
                local_dc = 1;
                bVar61 = true;
                if (0.0 <= fVar64) {
                  local_dc = -1;
                }
                fVar78 = roundf((fVar78 * 65536.0) / ABS(fVar64));
                local_d8 = (uint)fVar78;
                local_e8 = (float *)((float *)((int)local_e8 * 0x10000 + 0x8000));
                local_140 = (float *)((float *)((int)local_e8 * (int)pfVar51));
              }
              pfVar20 = (float *)(local_88[2]);
              pfVar19 = (float *)(local_88[1]);
              pfVar21 = (float *)(local_88[0]);
              iVar49 = 0;
              ppfVar50 = (float **)(local_88);
              iVar29 = local_dc;
              uVar34 = local_d8;
              do {
                if (bVar61) {
                  iVar55 = 0;
                  pfVar31 = (float *)(local_ec);
                  for (pfVar36 = (float *)(local_e8);
                      (pfVar42 = (float *)((float *)((int)pfVar36 >> 0x10)),
                      (int)pfVar31 < (int)pfVar51 && -1 < (int)pfVar31 &&
                      ((int)pfVar42 < (int)local_104 && -1 < (int)pfVar42));
                      pfVar36 = (float *)((float *)((int)pfVar36 + uVar34))) {
                    if (puVar18[(int)((int)pfVar31 + (int)pfVar42 * (int)pfVar51)] == '\0') {
                      iVar55 = iVar55 + 1;
                      if ((int)fVar77 < iVar55) break;
                    }
                    else {
                      ppfVar50[1] = (float *)(pfVar42);
                      local_88[iVar49 * 2] = (float *)(pfVar31);
                      iVar55 = 0;
                    }
                    pfVar31 = (float *)((float *)((int)pfVar31 + iVar29));
                  }
                }
                else {
                  iVar55 = 0;
                  pfVar31 = (float *)(local_e8);
                  pfVar42 = (float *)(local_140);
                  for (pfVar36 = (float *)(local_ec); pfVar32 = (float *)((float *)((int)pfVar36 >> 0x10)),
                      (int)pfVar32 < (int)pfVar51 && -1 < (int)pfVar32;
                      pfVar36 = (float *)((float *)((int)pfVar36 + iVar29))) {
                    uVar45 = (uint)pfVar31 >> 0x1f;
                    if ((int)local_104 <= (int)pfVar31) {
                      uVar45 = 1;
                    }
                    if (uVar45 != 0) break;
                    if (puVar18[(int)pfVar42 + (int)pfVar32] == '\0') {
                      iVar55 = iVar55 + 1;
                      if ((int)fVar77 < iVar55) break;
                    }
                    else {
                      ppfVar50[1] = (float *)(pfVar31);
                      local_88[iVar49 * 2] = (float *)(pfVar32);
                      iVar55 = 0;
                    }
                    pfVar31 = (float *)((float *)((int)pfVar31 + uVar34));
                    pfVar42 = (float *)((float *)((int)pfVar42 + uVar34 * (int)pfVar51));
                  }
                }
                iVar49 = iVar49 + 1;
                if (iVar49 == 2) {
                  iVar29 = (int)local_88[2] - (int)local_88[0];
                  if (iVar29 < 0) {
                    iVar29 = -iVar29;
                  }
                  if (iVar29 < (int)fVar75) {
                    iVar29 = local_7c - (int)local_88[1];
                    if (iVar29 < 0) {
                      iVar29 = -iVar29;
                    }
                    bVar62 = (int)fVar75 <= iVar29;
                  }
                  else {
                    bVar62 = true;
                  }
                  local_f0 = 0;
                  local_120 = (short *)((short *)local_d8);
                  local_124 = local_dc;
LAB_0019bffe:
                  local_144 = (float *)(local_e8);
                  local_140 = (float *)(local_ec);
                  if (!bVar61) goto LAB_0019c1a2;
                  do {
                    local_148 = (float *)((float *)((int)local_144 >> 0x10));
                    local_13c = (float *)(local_140);
                    while( true ) {
                      pfVar31 = (float *)((float *)((int)local_148 * (int)pfVar51 + (int)local_13c));
                      if (puVar18[(int)pfVar31] != '\0') {
                        if ((bVar62) && (0 < iVar70)) {
                          fVar78 = BITCAST(float, VCVT_S32_TO_F32(local_13c,(byte)(uVar63 >> 0x16) & 3));
                          fVar64 = BITCAST(float, VCVT_S32_TO_F32(local_148,(byte)(uVar63 >> 0x16) & 3));
                          if (iVar70 < 5) {
                            iVar29 = 0;
                            pvVar52 = (void *)(pvVar10);
                          }
                          else {
                            iVar29 = 0;
                            pvVar37 = (void *)(pvVar10);
                            pfVar36 = (float *)(local_118 + 0xf);
                            pvVar54 = (void *)((void *)((int)pvVar10 + iVar48));
                            do {
                              iVar29 = iVar29 + 4;
                              HintPreloadData(pfVar36);
                              fVar68 = roundf(fVar64 * pfVar36[-0xe] + fVar78 * pfVar36[-0xf]);
                              fVar72 = pfVar36[-0xd];
                              fVar79 = pfVar36[-0xc];
                              *(int *)((int)pvVar37 + ((int)fVar68 + iVar35) * 4) =
                                   *(int *)((int)pvVar37 + ((int)fVar68 + iVar35) * 4) + -1;
                              pvVar52 = (void *)((void *)((int)pvVar37 + iVar71 * 0x10));
                              fVar68 = roundf(fVar78 * fVar72 + fVar64 * fVar79);
                              fVar72 = pfVar36[-0xb];
                              fVar79 = pfVar36[-10];
                              *(int *)((int)pvVar54 + ((int)fVar68 + iVar35) * 4) =
                                   *(int *)((int)pvVar54 + ((int)fVar68 + iVar35) * 4) + -1;
                              fVar68 = roundf(fVar78 * fVar72 + fVar64 * fVar79);
                              fVar72 = pfVar36[-9];
                              fVar79 = pfVar36[-8];
                              *(int *)((int)pvVar37 + ((int)fVar68 + iVar35) * 4 + iVar28) =
                                   *(int *)((int)pvVar37 + ((int)fVar68 + iVar35) * 4 + iVar28) + -1
                              ;
                              fVar68 = roundf(fVar78 * fVar72 + fVar64 * fVar79);
                              *(int *)((int)pvVar54 + ((int)fVar68 + iVar35) * 4 + iVar28) =
                                   *(int *)((int)pvVar54 + ((int)fVar68 + iVar35) * 4 + iVar28) + -1
                              ;
                              pvVar37 = (void *)(pvVar52);
                              pfVar36 = (float *)(pfVar36 + 8);
                              pvVar54 = (void *)((void *)((int)pvVar54 + iVar71 * 0x10));
                            } while ((iVar70 - 5U & 0xfffffffc) + 4 != iVar29);
                          }
                          pfVar36 = (float *)(local_118 + iVar29 * 2);
                          do {
                            pfVar42 = (float *)(pfVar36 + 1);
                            fVar68 = *pfVar36;
                            iVar29 = iVar29 + 1;
                            pfVar36 = (float *)(pfVar36 + 2);
                            fVar68 = roundf(fVar78 * fVar68 + fVar64 * *pfVar42);
                            *(int *)((int)pvVar52 + ((int)fVar68 + iVar35) * 4) =
                                 *(int *)((int)pvVar52 + ((int)fVar68 + iVar35) * 4) + -1;
                            pvVar52 = (void *)((void *)((int)pvVar52 + iVar48));
                          } while (iVar29 < iVar70);
                        }
                        puVar18[(int)pfVar31] = 0;
                      }
                      if ((local_148 == local_88[local_f0 * 2 + 1]) &&
                         (local_13c == local_88[local_f0 * 2])) {
                        local_f0 = local_f0 + 1;
                        if (local_f0 != 2) {
                          local_124 = -local_dc;
                          local_120 = (short *)((short *)-local_d8);
                          goto LAB_0019bffe;
                        }
                        if (bVar62) {
                          puVar12 = (undefined4 *)((undefined4 *)param_16[1]);
                          local_78 = (float *)((float *)VCVT_S32_TO_F32(pfVar21,(byte)(uVar63 >> 0x16) & 3
                                                                 ));
                          local_74 = (float *)((float *)VCVT_S32_TO_F32(pfVar19,(byte)(uVar63 >> 0x16) & 3
                                                                 ));
                          local_70 = (float *)((float *)VCVT_S32_TO_F32(pfVar20,(byte)(uVar63 >> 0x16) & 3
                                                                 ));
                          local_6c = BITCAST(float, VCVT_S32_TO_F32(local_7c,(byte)(uVar63 >> 0x16) & 3))
                          ;
                          if (puVar12 == (undefined4 *)param_16[2]) {
                            FUN_000faca4((int *)(param_16),(undefined4 *)(&local_78));
                          }
                          else {
                            if (puVar12 != (undefined4 *)0x0) {
                              *puVar12 = local_78;
                              puVar12[1] = local_74;
                              puVar12[2] = local_70;
                              puVar12[3] = local_6c;
                            }
                            param_16[1] = (int)(puVar12 + 4);
                          }
                        }
                        goto LAB_0019cd9a;
                      }
                      local_140 = (float *)((float *)((int)local_140 + local_124));
                      local_144 = (float *)((float *)((int)local_144 + (int)local_120));
                      if (bVar61) break;
LAB_0019c1a2:
                      local_13c = (float *)((float *)((int)local_140 >> 0x10));
                      local_148 = (float *)(local_144);
                    }
                  } while( true );
                }
                ppfVar50 = (float **)(ppfVar50 + 2);
                iVar29 = -local_dc;
                uVar34 = -local_d8;
              } while( true );
            }
          }
LAB_0019cd9a:
          local_d4 = local_d4 + -8;
          if (local_cc == 0) break;
          local_cc = local_cc + -1;
        } while( true );
      }
    }
    operator_delete_f71457(pvVar10);
    operator_delete_f71457(puVar18);
    uVar34 = 0;
    if (local_94 != (void *)0x0) {
      operator_delete(local_94);
      uVar34 = extraout_r0_01;
    }
    if (local_118 != (float *)0x0) goto LAB_0019c1b6;
  }
  if (fVar67 != 1.0) {
    uVar34 = 1;
  }
  pfVar51 = (float *)((float *)param_16[1]);
  if (fVar67 == 1.0) {
    uVar34 = 0;
  }
  pfVar21 = (float *)((float *)*param_16);
  uVar45 = (uint)(fVar69 != 1.0);
  iVar70 = (int)pfVar51 - (int)pfVar21 >> 4;
  if ((uVar45 & uVar34) == 0) {
    uVar34 = uVar34 & 1;
    if (fVar69 != 1.0) {
      uVar34 = 0;
    }
    if (uVar34 == 0) {
      if (fVar67 != 1.0) {
        uVar45 = 0;
      }
      if (uVar45 == 0) {
        if (iVar70 < 1) goto LAB_0019c278;
      }
      else {
        if (iVar70 < 1) goto LAB_0019c278;
        pfVar19 = (float *)(pfVar21 + 2);
        pfVar20 = (float *)(pfVar21);
        do {
          pfVar31 = (float *)(pfVar20 + 4);
          pfVar19[-2] = pfVar19[-2] * fVar74;
          pfVar20[2] = pfVar20[2] * fVar74;
          pfVar19 = (float *)(pfVar19 + 4);
          pfVar20 = (float *)(pfVar31);
        } while (pfVar51 != pfVar31);
      }
    }
    else {
      if (iVar70 < 1) goto LAB_0019c278;
      pfVar19 = (float *)(pfVar21);
      do {
        pfVar20 = (float *)(pfVar19 + 4);
        pfVar19[1] = pfVar19[1] * fVar76;
        pfVar19[3] = pfVar19[3] * fVar76;
        pfVar19 = (float *)(pfVar20);
      } while (pfVar20 != pfVar51);
    }
  }
  else {
    pfVar19 = (float *)(pfVar21);
    if (iVar70 < 1) goto LAB_0019c278;
    do {
      pfVar20 = (float *)(pfVar19 + 4);
      *pfVar19 = *pfVar19 * fVar74;
      pfVar19[1] = pfVar19[1] * fVar76;
      pfVar19[2] = pfVar19[2] * fVar74;
      pfVar19[3] = pfVar19[3] * fVar76;
      pfVar19 = (float *)(pfVar20);
    } while (pfVar51 != pfVar20);
  }
  iVar71 = 0;
  fVar69 = BITCAST(float, VCVT_S32_TO_F32(param_12,(byte)((uVar63 & 0xfffffff) >> 0x16) & 3));
  fVar74 = BITCAST(float, VCVT_S32_TO_F32(param_13,(byte)((uVar63 & 0xfffffff) >> 0x16) & 3));
  do {
    iVar71 = iVar71 + 1;
    uVar5 = *(undefined8 *)pfVar21;
    *pfVar21 = BITCAST(float, uVar5) + fVar69;
    pfVar21[1] = BITCAST(float, ((ulonglong)uVar5 >> 0x20)) + fVar74;
    pfVar21[2] = pfVar21[2] + fVar69;
    pfVar21[3] = pfVar21[3] + fVar74;
    pfVar21 = (float *)(pfVar21 + 4);
  } while (iVar71 < iVar70);
LAB_0019c278:
  operator_delete_f71457(pcVar15);
  if ((void *)*piVar11 != (void *)0x0) {
    operator_delete_f71457((void *)*piVar11);
  }
  operator_delete_f71457(piVar11);
  operator_delete_f71457(piVar8);
  return 0;
LAB_0019c2ac:
  if (local_140 < local_108) {
    uVar34 = ~__n;
    do {
      if ((int)local_13c <= ((int)local_108 - (int)local_140 >> 2) + 7) {
        local_13c = (float *)((float *)(((int)local_13c * 3) / 2));
        uVar45 = (int)local_74 - (int)local_78 >> 2;
        if (uVar45 < local_13c) {
          FUN_0019aad4((int *)((int *)&local_78),(uint)((int)local_13c - uVar45));
        }
        else if (local_13c < uVar45) {
          local_74 = (float *)(local_78 + (int)local_13c);
        }
        local_108 = (float *)((float *)((int)local_78 + ((int)local_108 - (int)local_140)));
        local_140 = (float *)(local_78);
      }
      fVar75 = local_108[-1];
      if (*(char *)(BITCAST(int, fVar75) + -1) == '\0') {
        *(undefined1 *)(BITCAST(int, fVar75) + -1) = 2;
        local_108[-1] = BITCAST(float, (BITCAST(int, fVar75) + -1));
      }
      else {
        local_108 = (float *)(local_108 + -1);
      }
      pfVar51 = (float *)(local_108);
      if (*(char *)(BITCAST(int, fVar75) + 1) == '\0') {
        pfVar51 = (float *)(local_108 + 1);
        *(undefined1 *)(BITCAST(int, fVar75) + 1) = 2;
        *local_108 = BITCAST(float, (BITCAST(int, fVar75) + 1));
      }
      pfVar20 = (float *)(pfVar51);
      if (*(char *)(BITCAST(int, fVar75) + uVar34) == '\0') {
        *(undefined1 *)(BITCAST(int, fVar75) + uVar34) = 2;
        pfVar20 = (float *)(pfVar51 + 1);
        *pfVar51 = BITCAST(float, (BITCAST(int, fVar75) + uVar34));
      }
      pcVar27 = (char *)((char *)(BITCAST(int, fVar75) - __n));
      pfVar51 = (float *)(pfVar20);
      if (*pcVar27 == '\0') {
        *pcVar27 = '\x02';
        pfVar51 = (float *)(pfVar20 + 1);
        *pfVar20 = BITCAST(float, pcVar27);
      }
      iVar35 = 1 - __n;
      pfVar20 = (float *)(pfVar51);
      if (*(char *)(BITCAST(int, fVar75) + iVar35) == '\0') {
        *(undefined1 *)(BITCAST(int, fVar75) + iVar35) = 2;
        pfVar20 = (float *)(pfVar51 + 1);
        *pfVar51 = BITCAST(float, (BITCAST(int, fVar75) + iVar35));
      }
      iVar35 = iVar71 + 1;
      pfVar51 = (float *)(pfVar20);
      if (*(char *)(BITCAST(int, fVar75) + iVar35) == '\0') {
        *(undefined1 *)(BITCAST(int, fVar75) + iVar35) = 2;
        pfVar51 = (float *)(pfVar20 + 1);
        *pfVar20 = BITCAST(float, (BITCAST(int, fVar75) + iVar35));
      }
      pfVar20 = (float *)(pfVar51);
      if (*(char *)(BITCAST(int, fVar75) + __n) == '\0') {
        *(undefined1 *)(BITCAST(int, fVar75) + __n) = 2;
        pfVar20 = (float *)(pfVar51 + 1);
        *pfVar51 = BITCAST(float, (BITCAST(int, fVar75) + __n));
      }
      iVar35 = iVar71 + 3;
      local_108 = (float *)(pfVar20);
      if (*(char *)(BITCAST(int, fVar75) + iVar35) == '\0') {
        *(undefined1 *)(BITCAST(int, fVar75) + iVar35) = 2;
        local_108 = (float *)(pfVar20 + 1);
        *pfVar20 = BITCAST(float, (BITCAST(int, fVar75) + iVar35));
      }
    } while (local_140 < local_108);
  }
  pbVar25 = (byte *)((byte *)((int)pfVar19 + iVar71 + 3));
  if ((iVar70 != 0) && (0 < iVar71)) {
    iVar35 = 0;
    pcVar27 = (char *)(pcVar15 + -1);
    do {
      pcVar22 = (char *)(pcVar27);
      pbVar17 = (byte *)(pbVar25);
      do {
        pbVar26 = (byte *)(pbVar17 + 1);
        pcVar22 = (char *)(pcVar22 + 1);
        *pcVar22 = -(char)((int)(uint)*pbVar17 >> 1);
        pbVar17 = (byte *)(pbVar26);
      } while (pbVar25 + iVar71 != pbVar26);
      iVar35 = iVar35 + 1;
      pcVar27 = (char *)(pcVar27 + iVar71);
      pbVar25 = (byte *)(pbVar25 + __n);
    } while (iVar70 != iVar35);
  }
  goto LAB_0019b9a2;
}

