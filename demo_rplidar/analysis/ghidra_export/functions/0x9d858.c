/* REVIEW(float-cast): pcode has 152 int->float and 59 float->int reinterpret casts; rewrote 172 and 46 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0009d858(float *param_1,float *param_2,float *param_3,int *param_4,int *param_5,
                 pthread_mutex_t *param_6)

{
  short *psVar1;
  undefined1 uVar2;
  char cVar3;
  short sVar4;
  short sVar5;
  byte bVar6;
  ushort uVar7;
  undefined4 *puVar8;
  float *pfVar9;
  int iVar10;
  double *pdVar11;
  _List_node_base *p_Var12;
  ostream *poVar13;
  undefined4 *******pppppppuVar14;
  int iVar15;
  undefined1 *puVar16;
  code cVar17;
  char *pcVar18;
  undefined4 uVar19;
  ushort *puVar20;
  int iVar21;
  float *pfVar22;
  float *pfVar23;
  short *psVar24;
  uint uVar25;
  ushort *puVar26;
  code *pcVar27;
  code *pcVar28;
  uint uVar29;
  int *piVar30;
  _List_node_base *p_Var31;
  undefined4 *******pppppppuVar32;
  int *******pppppppiVar33;
  int iVar34;
  uint uVar35;
  int iVar36;
  void *pvVar37;
  void *__n;
  int *******pppppppiVar38;
  void *pvVar39;
  byte *pbVar40;
  int *piVar41;
  float *pfVar42;
  int iVar43;
  code *pcVar44;
  bool bVar45;
  uint in_fpscr;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  undefined8 uVar46;
  float extraout_s2;
  float extraout_s2_00;
  code *extraout_s2_01;
  float extraout_s3;
  float extraout_s3_00;
  code *extraout_s3_01;
  float fVar47;
  double dVar48;
  undefined4 extraout_s13;
  undefined4 extraout_s13_00;
  code *pcVar49;
  uint uVar51;
  uint uVar52;
  double dVar50;
  float fVar53;
  code *pcVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  code *pcVar61;
  float fVar62;
  int ******ppppppiVar63;
  undefined4 ******ppppppuVar64;
  float fVar65;
  int ******ppppppiVar66;
  undefined4 ******ppppppuVar67;
  float fVar68;
  ulonglong uVar69;
  float *local_214;
  float local_20c;
  uint local_1f8;
  float local_1e0;
  float local_1dc;
  float *local_1d8;
  float local_1d4;
  float local_1d0;
  undefined4 auStack_1cc [2];
  undefined4 auStack_1c4 [2];
  undefined4 auStack_1bc [2];
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  int *******local_19c;
  int *******local_198;
  int local_194;
  int *******local_190;
  int *******local_18c;
  undefined4 local_188;
  undefined4 *******local_184;
  undefined4 *******local_180;
  int local_17c;
  float *local_178;
  float *local_174;
  float *local_170;
  int *local_16c;
  int *local_168;
  int *local_164;
  float *local_160;
  float *local_15c;
  float *local_158;
  short *local_154;
  int local_150;
  undefined4 local_14c;
  float local_148;
  float local_144;
  undefined4 local_140;
  undefined4 local_13c;
  _List_node_base *local_138;
  _List_node_base *local_134;
  int local_130;
  float local_12c;
  float *local_128;
  float local_124;
  code *local_120;
  code *local_11c;
  code *local_118;
  float local_114;
  void *local_110;
  float local_10c;
  float local_108;
  float *local_104;
  float local_100;
  code *local_fc;
  code *local_f8;
  code *local_f4;
  float local_f0;
  void *local_ec;
  void *local_e8;
  void *local_e4;
  void *local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  void *local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  void *local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  float local_b4;
  float local_b0;
  int local_ac;
  int local_a8;
  float *local_a4;
  float *local_9c;
  float local_98;
  code *local_94;
  code *local_90;
  code *local_8c;
  float local_88;
  void *local_84;
  void *local_80;
  float local_7c;
  undefined4 *local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  
  local_94 = (undefined1 *)((code *)0x0);
  local_90 = (undefined1 *)((code *)0x0);
  local_8c = (undefined1 *)((code *)0x0);
  param_1[4] = *param_2 - 0.4;
  param_1[5] = *param_2 + 0.4;
  param_1[6] = param_2[1] - 0.4;
  param_1[7] = param_2[1] + 0.4;
  local_94 = (undefined1 *)(operator_new(0x1a44));
  pcVar28 = (undefined1 *)(local_94 + 0x1a44);
  local_8c = (undefined1 *)(pcVar28);
  memset(local_94,0,0x1a44);
  param_1[8] = 5.74532e-44;
  param_1[9] = 5.74532e-44;
  local_9c = (float *)((float *)&DAT_00000029);
  local_98 = 5.74532e-44;
  local_90 = (undefined1 *)(pcVar28);
  FUN_0009d0e0((int *)((int *)(param_1 + 10)),(int *)((int *)&local_94));
  if (local_94 != (code *)0x0) {
    operator_delete(local_94);
  }
  memset(BITCAST(void *, param_1[0x102]),0,0x1e0);
  *(undefined1 *)((int)param_1 + 0xa8e) = 0;
  param_1[0x298] = param_1[0x297];
  local_e0 = (void *)((void *)0x0);
  local_dc = 0;
  local_d8 = 0;
  local_d4 = (void *)((void *)0x0);
  local_d0 = 0;
  local_cc = 0;
  local_c8 = (void *)((void *)0x0);
  local_c4 = 0;
  local_c0 = 0;
  local_194 = 0;
  local_188 = 0;
  local_19c = (int *******)((int *******)&local_19c);
  local_198 = (int *******)((int *******)&local_19c);
  local_190 = (int *******)((int *******)&local_190);
  local_18c = (int *******)((int *******)&local_190);
  iVar10 = pthread_mutex_lock(param_6);
  if (iVar10 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar10);
  }
  local_b4 = BITCAST(float, param_5[0xb]);
  local_a4 = (float *)((float *)param_5[0xf]);
  local_a8 = param_5[0xe];
  local_b0 = BITCAST(float, param_5[0xc]);
  local_138 = (_List_node_base *)(BITCAST(_List_node_base *, (param_2[1] + 0.41)));
  local_134 = (_List_node_base *)(BITCAST(_List_node_base *, (0.41 - *param_2)));
  local_ac = param_5[0xd];
  local_130 = 0x3f51eb85;
  local_12c = 0.82;
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)(byte)DAT_0047e3f0 << 0x1f)) &&
     (iVar10 = __cxa_guard_acquire(&DAT_0047e3f0), iVar10 != 0)) {
    FUN_000501cc((undefined4 *)(&DAT_0047e3f4));
    __cxa_guard_release(&DAT_0047e3f0);
    __aeabi_atexit(&DAT_0047e3f4,FUN_000501f4 + 1,&DAT_004687e8);
  }
  local_128 = (float *)((float *)FUN_00050868(0.0,(undefined4)(&DAT_0047e3f4),(int)((int)param_5),(float *)((float *)&local_138)));
  uVar51 = (uint)extraout_s1;
  fVar68 = extraout_s1 + extraout_s3;
  iVar10 = param_5[0xe];
  fVar60 = BITCAST(float, VCVT_S32_TO_F32(uVar51,(byte)(in_fpscr >> 0x16) & 3));
  in_fpscr = in_fpscr & 0xfffffff;
  iVar36 = param_5[0xd];
  local_124 = extraout_s1;
  if (fVar60 < fVar68) {
    uVar52 = (uint)BITCAST(float, local_128);
    iVar43 = iVar36 * uVar51;
    fVar58 = extraout_s2 + BITCAST(float, local_128);
    fVar65 = BITCAST(float, VCVT_S32_TO_F32(uVar52,(byte)(in_fpscr >> 0x16) & 3));
    do {
      in_fpscr = in_fpscr & 0xfffffff;
      if (fVar65 < fVar58) {
        uVar35 = ~uVar51 >> 0x1f;
        if (iVar10 <= (int)uVar51) {
          uVar35 = 0;
        }
        uVar29 = uVar52;
        fVar56 = fVar65;
        do {
          if (uVar35 != 0) {
            uVar25 = ~uVar29 >> 0x1f;
            if (iVar36 <= (int)uVar29) {
              uVar25 = 0;
            }
            if ((uVar25 != 0) && (*(byte *)(*param_5 + uVar29 + iVar43) < 0x7b)) {
              DataMemoryBarrier(0x1b);
              if ((-1 < (int)((uint)(byte)DAT_0047e3f0 << 0x1f)) &&
                 (iVar21 = __cxa_guard_acquire(&DAT_0047e3f0), iVar21 != 0)) {
                FUN_000501cc((undefined4 *)(&DAT_0047e3f4));
                __cxa_guard_release(&DAT_0047e3f0);
                __aeabi_atexit(&DAT_0047e3f4,FUN_000501f4 + 1,&DAT_004687e8);
              }
              local_1a4 = fVar56;
              local_1a0 = fVar60;
              uVar46 = FUN_00050294((undefined4)(&DAT_0047e3f4),(int)((int)param_5),(float *)(&local_1a4));
              local_1a8 = BITCAST(float, ((ulonglong)uVar46 >> 0x20));
              fVar56 = -local_1a8;
              local_1ac = BITCAST(float, uVar46);
              p_Var12 = (_List_node_base *)(operator_new(0x10));
              *(float *)(p_Var12 + 8) = fVar56;
              *(float *)(p_Var12 + 0xc) = BITCAST(float, uVar46);
              std____detail___List_node_base___M_hook(p_Var12);
              local_194 = local_194 + 1;
            }
          }
          uVar29 = uVar29 + 1;
          fVar56 = BITCAST(float, VCVT_S32_TO_F32(uVar29,(byte)(in_fpscr >> 0x16) & 3));
          in_fpscr = in_fpscr & 0xfffffff;
        } while (fVar56 < fVar58);
      }
      uVar51 = uVar51 + 1;
      iVar43 = iVar43 + iVar36;
      fVar60 = BITCAST(float, VCVT_S32_TO_F32(uVar51,(byte)(in_fpscr >> 0x16) & 3));
      uVar35 = in_fpscr | (uint)(fVar68 < fVar60) << 0x1f | (uint)(fVar68 == fVar60) << 0x1e;
      in_fpscr = uVar35 | (uint)(NAN(fVar68) || NAN(fVar60)) << 0x1c;
      bVar6 = (byte)(uVar35 >> 0x18);
    } while (!(bool)(bVar6 >> 6 & 1) && bVar6 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1));
  }
  if (*(char *)(param_1 + 0x2a3) != '\0') {
    local_fc = (undefined1 *)((code *)0x3fc00000);
    local_100 = 0.75 - (param_1[0x2a0] + param_1[0x29d]) * 0.5;
    local_104 = (float *)(BITCAST(float *, ((param_1[0x2a1] + param_1[0x29e]) * 0.5 + 0.75)));
    local_f8 = (undefined1 *)((code *)0x3fc00000);
    DataMemoryBarrier(0x1b);
    if ((-1 < (int)((uint)(byte)DAT_0047e3f0 << 0x1f)) &&
       (iVar10 = __cxa_guard_acquire(&DAT_0047e3f0), iVar10 != 0)) {
      FUN_000501cc((undefined4 *)(&DAT_0047e3f4));
      __cxa_guard_release(&DAT_0047e3f0);
      __aeabi_atexit(&DAT_0047e3f4,FUN_000501f4 + 1,&DAT_004687e8);
    }
    local_9c = (float *)((float *)FUN_00050868(0.0,(undefined4)(&DAT_0047e3f4),(int)((int)param_5),(float *)((float *)&local_104)));
    uVar51 = (uint)extraout_s1_01;
    iVar10 = param_5[0xe];
    fVar60 = BITCAST(float, VCVT_S32_TO_F32(uVar51,(byte)(in_fpscr >> 0x16) & 3));
    in_fpscr = in_fpscr & 0xfffffff;
    iVar36 = param_5[0xd];
    local_98 = extraout_s1_01;
    local_94 = (undefined1 *)(extraout_s2_01);
    local_90 = (undefined1 *)(extraout_s3_01);
    if (fVar60 < extraout_s1_01 + BITCAST(float, extraout_s3_01)) {
      iVar21 = (int)BITCAST(float, local_9c);
      iVar43 = iVar36 * uVar51;
      fVar68 = BITCAST(float, extraout_s2_01) + BITCAST(float, local_9c);
      fVar58 = BITCAST(float, VCVT_S32_TO_F32(iVar21,(byte)(in_fpscr >> 0x16) & 3));
      do {
        if (fVar58 < fVar68) {
          uVar52 = ~uVar51 >> 0x1f;
          if (iVar10 <= (int)uVar51) {
            uVar52 = 0;
          }
          iVar34 = iVar21;
          fVar65 = fVar58;
          do {
            if (uVar52 != 0) {
              bVar45 = iVar34 == 0;
              if (-1 < iVar34) {
                bVar45 = iVar36 == iVar34;
              }
              if ((!bVar45 && (-1 < iVar34 && iVar34 <= iVar36)) &&
                 (*(byte *)(*param_5 + iVar34 + iVar43) < 0x7b)) {
                DataMemoryBarrier(0x1b);
                if ((-1 < (int)((uint)(byte)DAT_0047e3f0 << 0x1f)) &&
                   (iVar15 = __cxa_guard_acquire(&DAT_0047e3f0), iVar15 != 0)) {
                  FUN_000501cc((undefined4 *)(&DAT_0047e3f4));
                  __cxa_guard_release(&DAT_0047e3f0);
                  __aeabi_atexit(&DAT_0047e3f4,FUN_000501f4 + 1,&DAT_004687e8);
                }
                local_148 = fVar65;
                local_144 = fVar60;
                uVar46 = FUN_00050294((undefined4)(&DAT_0047e3f4),(int)((int)param_5),(float *)(&local_148));
                local_174 = (float *)((float *)((ulonglong)uVar46 >> 0x20));
                fVar65 = -BITCAST(float, local_174);
                local_178 = (float *)((float *)uVar46);
                p_Var12 = (_List_node_base *)(operator_new(0x10));
                *(float *)(p_Var12 + 8) = fVar65;
                *(float **)(p_Var12 + 0xc) = (float *)((float *)uVar46);
                std____detail___List_node_base___M_hook(p_Var12);
                local_194 = local_194 + 1;
              }
            }
            iVar34 = iVar34 + 1;
            fVar65 = BITCAST(float, VCVT_S32_TO_F32(iVar34,(byte)(in_fpscr >> 0x16) & 3));
            in_fpscr = in_fpscr & 0xfffffff;
          } while (fVar65 < fVar68);
        }
        uVar51 = uVar51 + 1;
        iVar43 = iVar43 + iVar36;
        fVar60 = BITCAST(float, VCVT_S32_TO_F32(uVar51,(byte)(in_fpscr >> 0x16) & 3));
      } while (fVar60 < extraout_s1_01 + BITCAST(float, extraout_s3_01));
    }
  }
  pthread_mutex_unlock(param_6);
  DataMemoryBarrier(0x1b);
  uVar51 = DAT_00480c40 & 1;
  if (((DAT_00480c40 & 1) == 0) && (iVar10 = __cxa_guard_acquire(&DAT_00480c40), iVar10 != 0)) {
    DAT_00480c80 = (undefined4 *)(&DAT_00480c78);
    DAT_00480c84 = (undefined4 *)(&DAT_00480c78);
    DAT_00480c98 = (undefined4 *)(&DAT_00480c90);
    DAT_00480c9c = (undefined4 *)(&DAT_00480c90);
    DAT_00480cb1 = (undefined1)uVar51;
    DAT_00480c68 = (undefined4 *)(&DAT_00480c60);
    DAT_00480c6c = (undefined4 *)(&DAT_00480c60);
    DAT_00480c44 = uVar51;
    DAT_00480c48 = uVar51;
    DAT_00480c4c = uVar51;
    DAT_00480c50 = uVar51;
    DAT_00480c54 = uVar51;
    DAT_00480c58 = uVar51;
    (*(uint *)&DAT_00480c60) = uVar51;
    DAT_00480c64 = uVar51;
    DAT_00480c70 = uVar51;
    (*(uint *)&DAT_00480c78) = uVar51;
    DAT_00480c7c = uVar51;
    DAT_00480c88 = uVar51;
    (*(uint *)&DAT_00480c90) = uVar51;
    DAT_00480c94 = uVar51;
    DAT_00480ca0 = uVar51;
    DAT_00480cbc = uVar51;
    DAT_00480ccc = uVar51;
    DAT_00480cd4 = uVar51;
    DAT_00480cd8 = uVar51;
    DAT_00480cdc = uVar51;
    DAT_00480ce0 = uVar51;
    DAT_00480ce4 = uVar51;
    DAT_00480ce8 = uVar51;
    DAT_00480cfc = DAT_00480cb1;
    DAT_00480d00 = uVar51;
    DAT_00480d04 = uVar51;
    DAT_00480d08 = uVar51;
    __cxa_guard_release(&DAT_00480c40);
    __aeabi_atexit(&DAT_00480c44,FUN_0002fd5c + 1,&DAT_004687e8);
  }
  local_120 = (undefined1 *)((code *)0x0);
  local_128 = (float *)(operator_new(0xc));
  *local_128 = BITCAST(float, &local_190);
  local_128[1] = BITCAST(float, param_2);
  local_128[2] = 0.6;
  local_11c = (undefined1 *)(FUN_0009c6b4 + 1);
  local_120 = (undefined1 *)(FUN_0009c668 + 1);
  FUN_000a73dc((int *)((int *)&DAT_00480c44),(int)(4),(int)((int)&local_128));
  if (local_120 != (code *)0x0) {
    (*local_120)(&local_128,&local_128,3);
  }
  pdVar11 = (double *)((double *)FUN_000acbdc());
  dVar50 = pdVar11[1];
  dVar48 = *pdVar11;
  sincosf(param_2[2],&local_1dc,&local_1e0);
  iVar10 = 0;
  local_17c = 0;
  fVar65 = (float)dVar50 * local_1dc;
  fVar58 = (float)dVar50 * local_1e0;
  fVar60 = (float)dVar48 * local_1e0;
  fVar68 = (float)dVar48 * local_1dc;
  pfVar22 = (float *)(param_3);
  local_184 = (undefined4 *******)(&local_184);
  local_180 = (undefined4 *******)(&local_184);
  do {
    while( true ) {
      fVar56 = *pfVar22;
      pfVar22 = (float *)(pfVar22 + 1);
      uVar51 = in_fpscr & 0xfffffff | (uint)(fVar56 < 0.0) << 0x1f | (uint)(fVar56 == 0.0) << 0x1e;
      in_fpscr = uVar51 | (uint)NAN(fVar56) << 0x1c;
      bVar6 = (byte)(uVar51 >> 0x18);
      if (!(bool)(bVar6 >> 6 & 1) && bVar6 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) break;
LAB_0009dbc2:
      iVar10 = iVar10 + 1;
      if (iVar10 == 0x168) goto LAB_0009dc7a;
    }
    fVar53 = BITCAST(float, VCVT_S32_TO_F32(iVar10,(byte)(in_fpscr >> 0x16) & 3));
    fVar62 = *param_2;
    sincosf(param_2[2] - fVar53 * 0.01745239,&local_1dc,&local_1e0);
    fVar59 = fVar65 + fVar60 + fVar62 + local_1e0 * fVar56;
    fVar57 = (fVar68 - fVar58) + param_2[1] + local_1dc * fVar56;
    fVar53 = hypotf(fVar59 - fVar62,fVar57 - param_2[1]);
    fVar56 = FUN_000a2ae0();
    fVar56 = fVar56 / 2000.0 - 0.01;
    uVar51 = in_fpscr & 0xfffffff | (uint)(fVar53 < fVar56) << 0x1f |
             (uint)(fVar53 == fVar56) << 0x1e;
    in_fpscr = uVar51 | (uint)(NAN(fVar53) || NAN(fVar56)) << 0x1c;
    bVar6 = (byte)(uVar51 >> 0x18);
    if ((bool)(bVar6 >> 6 & 1) || bVar6 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) goto LAB_0009dbc2;
    fVar56 = FUN_000a2ae0();
    fVar56 = fVar56 / 1000.0;
    uVar51 = in_fpscr & 0xfffffff | (uint)(fVar56 < fVar53) << 0x1f |
             (uint)(fVar56 == fVar53) << 0x1e;
    in_fpscr = uVar51 | (uint)(NAN(fVar56) || NAN(fVar53)) << 0x1c;
    bVar6 = (byte)(uVar51 >> 0x18);
    if ((bool)(bVar6 >> 6 & 1) || bVar6 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) goto LAB_0009dbc2;
    p_Var12 = (_List_node_base *)(operator_new(0x10));
    iVar10 = iVar10 + 1;
    *(float *)(p_Var12 + 8) = fVar59;
    *(float *)(p_Var12 + 0xc) = fVar57;
    std____detail___List_node_base___M_hook(p_Var12);
    local_17c = local_17c + 1;
  } while (iVar10 != 0x168);
LAB_0009dc7a:
  pfVar22 = (float *)(local_a4);
  if (*(char *)(param_1 + 0x2a3) == '\0') goto LAB_0009e0f6;
  fVar60 = param_1[0x2a0] - param_1[0x29d];
  fVar68 = param_1[0x2a1] - param_1[0x29e];
  fVar58 = BITCAST(float, VCVT_S32_TO_F32(local_a8 + -1,(byte)(in_fpscr >> 0x16) & 3));
  fVar60 = fVar60 * fVar60 + fVar68 * fVar68;
  iVar10 = (int)local_b4;
  fVar58 = fVar58 - local_b0;
  in_fpscr = in_fpscr & 0xfffffff;
  fVar68 = SQRT(fVar60);
  if (fVar60 < 0.0) {
    sqrtf(fVar60);
  }
  uVar52 = in_fpscr & 0xfffffff | (uint)(fVar68 < 1.4) << 0x1f | (uint)(fVar68 == 1.4) << 0x1e;
  uVar51 = uVar52 | (uint)NAN(fVar68) << 0x1c;
  bVar6 = (byte)(uVar52 >> 0x18);
  if (!(bool)(bVar6 >> 6 & 1) && bVar6 >> 7 == ((byte)(uVar51 >> 0x1c) & 1)) {
    ceres_24f8a8((undefined4 *)(&local_1d4),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/evade/evade_vfh.cpp"),
                 (undefined4)(0x19e));
    poVar13 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_1d4)));
    std____ostream_insert_char_std__char_traits_char(poVar13,"evade:st_dist too far",0x15);
    ceres_24ff84((undefined4 *)(&local_1d4));
  }
  local_1b4 = param_1[0x29d];
  local_1b0 = param_1[0x29e];
  local_144 = 0.8 - (local_1b4 + param_1[0x2a0]) * 0.5;
  local_148 = (local_1b0 + param_1[0x2a1]) * 0.5 + 0.8;
  local_1d0 = param_2[1];
  local_1ac = *param_2;
  local_140 = 0x3fcccccd;
  local_13c = 0x3fcccccd;
  local_1a0 = -local_1b0;
  local_1a8 = -local_1d0;
  DataMemoryBarrier(0x1b);
  local_1a4 = local_1b4;
  local_1d4 = local_1ac;
  if ((-1 < (int)((uint)(byte)DAT_0047e3f0 << 0x1f)) &&
     (iVar36 = __cxa_guard_acquire(&DAT_0047e3f0), iVar36 != 0)) {
    FUN_000501cc((undefined4 *)(&DAT_0047e3f4));
    __cxa_guard_release(&DAT_0047e3f0);
    __aeabi_atexit(&DAT_0047e3f4,FUN_000501f4 + 1,&DAT_004687e8);
  }
  local_138 = (_List_node_base *)((_List_node_base *)FUN_00050868(0.0,(undefined4)(&DAT_0047e3f4),(int)((int)&local_e0),(float *)(&local_148)));
  fVar68 = BITCAST(float, VCVT_S32_TO_F32(iVar10,(byte)(uVar51 >> 0x16) & 3));
  fVar60 = BITCAST(float, VCVT_S32_TO_F32((int)fVar58,(byte)(uVar51 >> 0x16) & 3));
  pvVar39 = (void *)(BITCAST(void *, param_1[0x2a4]));
  pvVar37 = (void *)(BITCAST(void *, param_1[0x2a5]));
  local_124 = 0.0;
  local_128 = (float *)((float *)0x0);
  local_120 = (undefined1 *)((code *)0x0);
  local_11c = (undefined1 *)((code *)0x0);
  local_110 = (void *)((void *)0x0);
  local_10c = 0.0;
  local_108 = 0.0;
  local_114 = 0.0;
  local_118 = (undefined1 *)((code *)0x0);
  local_12c = extraout_s3_00;
  if (pvVar37 == pvVar39) {
LAB_0009e526:
    pcVar54 = (undefined1 *)((code *)(int)extraout_s2_00);
    pcVar28 = (undefined1 *)((code *)VCVT_S32_TO_F32((int)(fVar68 - BITCAST(float, local_138)),
                                          (byte)(uVar51 >> 0x16) & 3));
    pcVar61 = (undefined1 *)((code *)VCVT_S32_TO_F32((int)(fVar60 - extraout_s1_00),(byte)(uVar51 >> 0x16) & 3))
    ;
    local_ec = (void *)((void *)0x0);
    fVar60 = BITCAST(float, (int)extraout_s3_00);
    local_e8 = (void *)((void *)0x0);
    local_e4 = (void *)((void *)0x0);
    uVar52 = BITCAST(int, fVar60) * (int)pcVar54;
    if (uVar52 == 0) {
      pvVar37 = (void *)((void *)0x0);
    }
    else {
      local_ec = (void *)(operator_new(uVar52));
      pvVar37 = (void *)((void *)((int)local_ec + uVar52));
      local_e4 = (void *)(pvVar37);
      memset(local_ec,0,uVar52);
    }
    local_124 = 1.0 / BITCAST(float, pfVar22);
    local_104 = (float *)(pfVar22);
    local_128 = (float *)(pfVar22);
    local_120 = (undefined1 *)(pcVar28);
    local_11c = (undefined1 *)(pcVar61);
    local_118 = (undefined1 *)(pcVar54);
    local_114 = fVar60;
    local_100 = local_124;
    local_fc = (undefined1 *)(pcVar28);
    local_f8 = (undefined1 *)(pcVar61);
    local_f4 = (undefined1 *)(pcVar54);
    local_f0 = fVar60;
    local_e8 = (void *)(pvVar37);
    FUN_0002dc6c((int *)((int *)&local_110),(int *)((int *)&local_ec));
    pvVar37 = (void *)(local_ec);
  }
  else {
    fVar58 = BITCAST(float, VCVT_U32_TO_F32((int)pvVar37 - (int)pvVar39,(byte)(uVar51 >> 0x16) & 3));
    uVar51 = uVar51 & 0xfffffff;
    if (fVar58 != extraout_s3_00 * extraout_s2_00) goto LAB_0009e526;
    pcVar28 = (undefined1 *)((code *)VCVT_S32_TO_F32((int)(fVar68 - BITCAST(float, local_138)),
                                          (byte)(uVar51 >> 0x16) & 3));
    local_124 = 1.0 / BITCAST(float, pfVar22);
    local_118 = (undefined1 *)((code *)(int)extraout_s2_00);
    pcVar61 = (undefined1 *)((code *)VCVT_S32_TO_F32((int)(fVar60 - extraout_s1_00),(byte)(uVar51 >> 0x16) & 3))
    ;
    local_7c = param_1[0x2a6];
    param_1[0x2a4] = 0.0;
    local_114 = BITCAST(float, (int)extraout_s3_00);
    param_1[0x2a5] = 0.0;
    param_1[0x2a6] = 0.0;
    local_9c = (float *)(pfVar22);
    local_128 = (float *)(pfVar22);
    local_120 = (undefined1 *)(pcVar28);
    local_11c = (undefined1 *)(pcVar61);
    local_98 = local_124;
    local_94 = (undefined1 *)(pcVar28);
    local_90 = (undefined1 *)(pcVar61);
    local_8c = (undefined1 *)(local_118);
    local_88 = local_114;
    local_84 = (void *)(pvVar39);
    local_80 = (void *)(pvVar37);
    FUN_0002dc6c((int *)((int *)&local_110),(int *)((int *)&local_84));
    pvVar37 = (void *)(local_84);
  }
  if (pvVar37 != (void *)0x0) {
    operator_delete(pvVar37);
  }
  local_20c = BITCAST(float, (int)extraout_s3_00);
  fVar58 = 1.0 / BITCAST(float, pfVar22);
  pcVar54 = (undefined1 *)((code *)(int)extraout_s2_00);
  fVar68 = local_124 * 0.0;
  fVar60 = BITCAST(float, VCVT_S32_TO_F32((int)(BITCAST(float, local_120) + local_124 * local_1ac),
                                      (byte)(uVar51 >> 0x16) & 3));
  uVar51 = uVar51 & 0xfffffff;
  uVar35 = uVar51 | (uint)(fVar60 < fVar68) << 0x1f;
  uVar52 = uVar35 | (uint)(NAN(fVar60) || NAN(fVar68)) << 0x1c;
  if ((byte)(uVar35 >> 0x1f) == ((byte)(uVar52 >> 0x1c) & 1)) {
    fVar65 = BITCAST(float, VCVT_S32_TO_F32(local_118,(byte)(uVar52 >> 0x16) & 3));
    uVar52 = uVar51;
    if (fVar65 <= fVar60 + fVar68) goto LAB_0009df72;
    fVar60 = BITCAST(float, VCVT_S32_TO_F32((int)(BITCAST(float, local_11c) + local_124 * local_1a8),
                                        (byte)(uVar51 >> 0x16) & 3));
    uVar35 = uVar51 | (uint)(fVar60 < fVar68) << 0x1f;
    uVar52 = uVar35 | (uint)(NAN(fVar60) || NAN(fVar68)) << 0x1c;
    if ((byte)(uVar35 >> 0x1f) != ((byte)(uVar52 >> 0x1c) & 1)) goto LAB_0009df72;
    fVar56 = BITCAST(float, VCVT_S32_TO_F32(local_114,(byte)(uVar52 >> 0x16) & 3));
    uVar52 = uVar51;
    if (fVar56 <= fVar60 + fVar68) goto LAB_0009df72;
    fVar60 = BITCAST(float, VCVT_S32_TO_F32((int)(BITCAST(float, local_120) + local_124 * local_1a4),
                                        (byte)(uVar51 >> 0x16) & 3));
    uVar35 = uVar51 | (uint)(fVar68 == fVar60) << 0x1e;
    uVar52 = uVar35 | (uint)(fVar60 <= fVar68) << 0x1d;
    if ((bool)((byte)(uVar52 >> 0x1d) & 1) && !SUB41(uVar35 >> 0x1e,0)) goto LAB_0009df72;
    fVar60 = fVar68 + fVar60;
    uVar35 = uVar51 | (uint)(fVar65 < fVar60) << 0x1f | (uint)(fVar65 == fVar60) << 0x1e;
    uVar52 = uVar35 | (uint)(NAN(fVar65) || NAN(fVar60)) << 0x1c;
    bVar6 = (byte)(uVar35 >> 0x18);
    if ((bool)(bVar6 >> 6 & 1) || bVar6 >> 7 != ((byte)(uVar52 >> 0x1c) & 1)) goto LAB_0009df72;
    fVar60 = BITCAST(float, VCVT_S32_TO_F32((int)(BITCAST(float, local_11c) + local_124 * local_1a0),
                                        (byte)(uVar52 >> 0x16) & 3));
    uVar35 = uVar51 | (uint)(fVar68 == fVar60) << 0x1e;
    uVar52 = uVar35 | (uint)(fVar60 <= fVar68) << 0x1d;
    if ((bool)((byte)(uVar52 >> 0x1d) & 1) && !SUB41(uVar35 >> 0x1e,0)) goto LAB_0009df72;
    fVar68 = fVar68 + fVar60;
    uVar51 = uVar51 | (uint)(fVar56 < fVar68) << 0x1f | (uint)(fVar56 == fVar68) << 0x1e;
    uVar52 = uVar51 | (uint)(NAN(fVar56) || NAN(fVar68)) << 0x1c;
    bVar6 = (byte)(uVar51 >> 0x18);
    if ((bool)(bVar6 >> 6 & 1) || bVar6 >> 7 != ((byte)(uVar52 >> 0x1c) & 1)) goto LAB_0009df72;
    for (piVar30 = (int *)((int *)*param_4); piVar30 != param_4; piVar30 = (int *)((int *)*piVar30)) {
      fVar53 = BITCAST(float, piVar30[3]);
      fVar65 = BITCAST(float, piVar30[2]);
      fVar60 = FUN_000a2ae0();
      fVar68 = BITCAST(float, VCVT_S32_TO_F32(local_118,(byte)(uVar52 >> 0x16) & 3));
      fVar65 = BITCAST(float, VCVT_S32_TO_F32((int)(BITCAST(float, local_120) + fVar65 * local_124),
                                          (byte)(uVar52 >> 0x16) & 3));
      fVar60 = (fVar60 / 2000.0) * 0.35 * local_124;
      fVar56 = fVar65 - fVar60;
      uVar51 = uVar52 & 0xfffffff;
      uVar35 = uVar51 | (uint)(fVar56 < fVar68) << 0x1f;
      uVar52 = uVar35 | (uint)(NAN(fVar56) || NAN(fVar68)) << 0x1c;
      if ((byte)(uVar35 >> 0x1f) != ((byte)(uVar52 >> 0x1c) & 1)) {
        uVar52 = uVar51;
        if (0.0 <= fVar65 + fVar60) {
          fVar57 = BITCAST(float, VCVT_S32_TO_F32(local_114,(byte)(uVar51 >> 0x16) & 3));
          fVar53 = BITCAST(float, VCVT_S32_TO_F32((int)(BITCAST(float, local_11c) - fVar53 * local_124),
                                              (byte)(uVar51 >> 0x16) & 3));
          fVar68 = fVar53 - fVar60;
          uVar35 = uVar51 | (uint)(fVar68 < fVar57) << 0x1f;
          uVar52 = uVar35 | (uint)(NAN(fVar68) || NAN(fVar57)) << 0x1c;
          if ((byte)(uVar35 >> 0x1f) != ((byte)(uVar52 >> 0x1c) & 1)) {
            uVar52 = uVar51;
            if (0.0 <= fVar53 + fVar60) {
              iVar10 = (int)(fVar53 + fVar60);
              pcVar44 = (undefined1 *)((code *)((int)fVar56 & ~((int)fVar56 >> 0x1f)));
              uVar35 = (int)fVar68 & ~((int)fVar68 >> 0x1f);
              pcVar49 = (undefined1 *)((code *)(int)(fVar65 + fVar60));
              if (BITCAST(int, local_114) + -1 <= iVar10) {
                iVar10 = BITCAST(int, local_114) + -1;
              }
              fVar68 = BITCAST(float, VCVT_S32_TO_F32((int)(short)uVar35,(byte)(uVar51 >> 0x16) & 3));
              if ((int)(local_118 + -1) <= (int)pcVar49) {
                pcVar49 = (undefined1 *)(local_118 + -1);
              }
              fVar56 = BITCAST(float, VCVT_S32_TO_F32((int)(short)pcVar44,(byte)(uVar51 >> 0x16) & 3));
              fVar53 = (fVar68 + 0.5) - fVar53;
              if ((int)uVar35 <= iVar10) {
                if ((int)pcVar44 <= (int)pcVar49) {
                  do {
                    pcVar27 = (undefined1 *)(pcVar44);
                    fVar68 = (fVar56 + 0.5) - fVar65;
                    do {
                      fVar57 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar53 * fVar53 + fVar68 * fVar68),
                                                          (byte)(uVar51 >> 0x16) & 3));
                      if (fVar57 <= fVar60 * fVar60) {
                        pcVar27[(int)((int)local_110 + (int)local_118 * uVar35)] =
                             (code)((byte)pcVar27[(int)((int)local_110 + (int)local_118 * uVar35)] |
                                   1);
                      }
                      pcVar27 = (undefined1 *)(pcVar27 + 1);
                      fVar68 = fVar68 + 1.0;
                    } while (pcVar27 != pcVar49 + 1);
                    uVar35 = uVar35 + 1;
                    fVar53 = fVar53 + 1.0;
                  } while (uVar35 != iVar10 + 1U);
                }
              }
            }
          }
        }
      }
    }
    __n = (void *)((void *)(BITCAST(int, local_20c) * (int)pcVar54));
    local_ec = (void *)((void *)0x0);
    local_e8 = (void *)((void *)0x0);
    local_e4 = (void *)((void *)0x0);
    pvVar37 = (void *)((void *)0x0);
    pvVar39 = (void *)(__n);
    if (__n != (void *)0x0) {
      pvVar37 = (void *)(operator_new((uint)__n));
      pvVar39 = (void *)((void *)((int)pvVar37 + (int)__n));
      local_ec = (void *)(pvVar37);
      local_e4 = (void *)(pvVar39);
      memset(pvVar37,0,(size_t)__n);
    }
    local_f0 = local_20c;
    local_104 = (float *)(pfVar22);
    pppppppiVar38 = (int *******)(local_19c);
    local_100 = fVar58;
    local_fc = (undefined1 *)(pcVar28);
    local_f8 = (undefined1 *)(pcVar61);
    local_f4 = (undefined1 *)(pcVar54);
    local_e8 = (void *)(pvVar39);
    if ((int ********)local_19c == &local_19c) {
      pppppppuVar14 = (undefined4 *******)(local_184);
      if ((undefined4 ********)local_184 != &local_184) goto LAB_0009eb44;
LAB_0009ecb8:
    }
    else {
      do {
        ppppppiVar63 = (int ******)(pppppppiVar38[3]);
        ppppppiVar66 = (int ******)(pppppppiVar38[2]);
        fVar60 = FUN_000a2ae0();
        local_9c = (float *)((float *)CONCAT31(local_9c._1_3_,0xfe));
        fVar68 = BITCAST(float, VCVT_S32_TO_F32(local_f4,(byte)(uVar52 >> 0x16) & 3));
        fVar65 = BITCAST(float, VCVT_S32_TO_F32((int)(BITCAST(float, local_fc) + BITCAST(float, ppppppiVar66) * local_100)
                                            ,(byte)(uVar52 >> 0x16) & 3));
        fVar58 = (fVar60 / 2000.0) * 0.5 * local_100;
        fVar60 = fVar65 - fVar58;
        uVar51 = uVar52 & 0xfffffff;
        uVar35 = uVar51 | (uint)(fVar60 < fVar68) << 0x1f;
        uVar52 = uVar35 | (uint)(NAN(fVar60) || NAN(fVar68)) << 0x1c;
        if ((byte)(uVar35 >> 0x1f) != ((byte)(uVar52 >> 0x1c) & 1)) {
          uVar52 = uVar51;
          if (0.0 <= fVar65 + fVar58) {
            fVar68 = BITCAST(float, VCVT_S32_TO_F32(local_f0,(byte)(uVar51 >> 0x16) & 3));
            fVar53 = BITCAST(float, VCVT_S32_TO_F32((int)(BITCAST(float, local_f8) -
                                                     BITCAST(float, ppppppiVar63) * local_100),
                                                (byte)(uVar51 >> 0x16) & 3));
            fVar56 = fVar53 - fVar58;
            uVar35 = uVar51 | (uint)(fVar56 < fVar68) << 0x1f;
            uVar52 = uVar35 | (uint)(NAN(fVar56) || NAN(fVar68)) << 0x1c;
            if ((byte)(uVar35 >> 0x1f) != ((byte)(uVar52 >> 0x1c) & 1)) {
              uVar52 = uVar51;
              if (0.0 <= fVar53 + fVar58) {
                iVar10 = (int)(fVar53 + fVar58);
                pcVar61 = (undefined1 *)((code *)((int)fVar60 & ~((int)fVar60 >> 0x1f)));
                uVar35 = (int)fVar56 & ~((int)fVar56 >> 0x1f);
                pcVar28 = (undefined1 *)((code *)(int)(fVar65 + fVar58));
                if (BITCAST(int, local_f0) + -1 <= iVar10) {
                  iVar10 = BITCAST(int, local_f0) + -1;
                }
                fVar60 = BITCAST(float, VCVT_S32_TO_F32((int)(short)uVar35,(byte)(uVar51 >> 0x16) & 3));
                if ((int)(local_f4 + -1) <= (int)pcVar28) {
                  pcVar28 = (undefined1 *)(local_f4 + -1);
                }
                fVar68 = BITCAST(float, VCVT_S32_TO_F32((int)(short)pcVar61,(byte)(uVar51 >> 0x16) & 3));
                fVar53 = (fVar60 + 0.5) - fVar53;
                if ((int)uVar35 <= iVar10) {
                  if ((int)pcVar61 <= (int)pcVar28) {
                    do {
                      pcVar49 = (undefined1 *)(pcVar61);
                      fVar60 = (fVar68 + 0.5) - fVar65;
                      do {
                        fVar56 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar53 * fVar53 + fVar60 * fVar60)
                                                            ,(byte)(uVar51 >> 0x16) & 3));
                        if (fVar56 <= fVar58 * fVar58) {
                          cVar17 = *(code *)((int)local_ec + (int)(pcVar49 + (int)local_f4 * uVar35)
                                            );
                          if (cVar17 != (code)0xff) {
                            cVar17 = (code)0xfe;
                          }
                          *(code *)((int)local_ec + (int)(pcVar49 + (int)local_f4 * uVar35)) =
                               cVar17;
                        }
                        pcVar49 = (undefined1 *)(pcVar49 + 1);
                        fVar60 = fVar60 + 1.0;
                      } while (pcVar49 != pcVar28 + 1);
                      uVar35 = uVar35 + 1;
                      fVar53 = fVar53 + 1.0;
                    } while (uVar35 != iVar10 + 1U);
                  }
                }
              }
            }
          }
        }
        pppppppiVar38 = (int *******)((int *******)*pppppppiVar38);
        pppppppuVar14 = (undefined4 *******)(local_184);
        pvVar37 = (void *)(local_ec);
      } while ((int ********)pppppppiVar38 != &local_19c);
      while( true ) {
        local_ec = (void *)(pvVar37);
        if ((undefined4 ********)pppppppuVar14 == &local_184) break;
LAB_0009eb44:
        ppppppuVar64 = (undefined4 ******)(pppppppuVar14[3]);
        ppppppuVar67 = (undefined4 ******)(pppppppuVar14[2]);
        fVar60 = FUN_000a2ae0();
        fVar68 = BITCAST(float, VCVT_S32_TO_F32(local_f4,(byte)(uVar52 >> 0x16) & 3));
        fVar65 = BITCAST(float, VCVT_S32_TO_F32((int)(BITCAST(float, local_fc) + BITCAST(float, ppppppuVar67) * local_100)
                                            ,(byte)(uVar52 >> 0x16) & 3));
        fVar58 = (fVar60 / 2000.0) * 0.5 * local_100;
        fVar60 = fVar65 - fVar58;
        uVar51 = uVar52 & 0xfffffff;
        uVar35 = uVar51 | (uint)(fVar60 < fVar68) << 0x1f;
        uVar52 = uVar35 | (uint)(NAN(fVar60) || NAN(fVar68)) << 0x1c;
        if ((byte)(uVar35 >> 0x1f) != ((byte)(uVar52 >> 0x1c) & 1)) {
          uVar52 = uVar51;
          if (0.0 <= fVar65 + fVar58) {
            fVar68 = BITCAST(float, VCVT_S32_TO_F32(local_f0,(byte)(uVar51 >> 0x16) & 3));
            fVar53 = BITCAST(float, VCVT_S32_TO_F32((int)(BITCAST(float, local_f8) -
                                                     BITCAST(float, ppppppuVar64) * local_100),
                                                (byte)(uVar51 >> 0x16) & 3));
            fVar56 = fVar53 - fVar58;
            uVar35 = uVar51 | (uint)(fVar56 < fVar68) << 0x1f;
            uVar52 = uVar35 | (uint)(NAN(fVar56) || NAN(fVar68)) << 0x1c;
            if ((byte)(uVar35 >> 0x1f) != ((byte)(uVar52 >> 0x1c) & 1)) {
              uVar52 = uVar51;
              if (0.0 <= fVar53 + fVar58) {
                iVar10 = (int)(fVar53 + fVar58);
                pcVar61 = (undefined1 *)((code *)((int)fVar60 & ~((int)fVar60 >> 0x1f)));
                uVar35 = (int)fVar56 & ~((int)fVar56 >> 0x1f);
                pcVar28 = (undefined1 *)((code *)(int)(fVar65 + fVar58));
                if (BITCAST(int, local_f0) + -1 <= iVar10) {
                  iVar10 = BITCAST(int, local_f0) + -1;
                }
                fVar60 = BITCAST(float, VCVT_S32_TO_F32((int)(short)uVar35,(byte)(uVar51 >> 0x16) & 3));
                if ((int)(local_f4 + -1) <= (int)pcVar28) {
                  pcVar28 = (undefined1 *)(local_f4 + -1);
                }
                fVar68 = BITCAST(float, VCVT_S32_TO_F32((int)(short)pcVar61,(byte)(uVar51 >> 0x16) & 3));
                fVar53 = (fVar60 + 0.5) - fVar53;
                if ((int)uVar35 <= iVar10) {
                  if ((int)pcVar61 <= (int)pcVar28) {
                    do {
                      pcVar49 = (undefined1 *)(pcVar61);
                      fVar60 = (fVar68 + 0.5) - fVar65;
                      do {
                        fVar56 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar53 * fVar53 + fVar60 * fVar60)
                                                            ,(byte)(uVar51 >> 0x16) & 3));
                        if ((fVar56 <= fVar58 * fVar58) &&
                           (*(code *)((int)local_ec + (int)(pcVar49 + (int)local_f4 * uVar35)) ==
                            (code)0xfe)) {
                          *(code *)((int)local_ec + (int)(pcVar49 + (int)local_f4 * uVar35)) =
                               (code)0xff;
                        }
                        pcVar49 = (undefined1 *)(pcVar49 + 1);
                        fVar60 = fVar60 + 1.0;
                      } while (pcVar49 != pcVar28 + 1);
                      uVar35 = uVar35 + 1;
                      fVar53 = fVar53 + 1.0;
                    } while (uVar35 != iVar10 + 1U);
                  }
                }
              }
            }
          }
        }
        pppppppuVar14 = (undefined4 *******)((undefined4 *******)*pppppppuVar14);
        pvVar37 = (void *)(local_ec);
      }
      if ((int ********)local_19c != &local_19c) {
        pppppppiVar38 = (int *******)(local_19c);
        do {
          pppppppiVar33 = (int *******)((int *******)*pppppppiVar38);
          operator_delete(pppppppiVar38);
          pppppppiVar38 = (int *******)(pppppppiVar33);
        } while ((int ********)pppppppiVar33 != &local_19c);
        pvVar37 = (void *)(local_ec);
        goto LAB_0009ecb8;
      }
    }
    uVar51 = 0;
    pppppppiVar38 = (int *******)(local_190);
    if (pvVar37 != local_e8) {
      do {
        pcVar28 = (undefined1 *)(local_f4);
        pfVar22 = (float *)(local_104);
        pcVar18 = (char *)((char *)((int)pvVar37 + uVar51));
        uVar35 = (uint)*(byte *)((int)local_110 + uVar51);
        pbVar40 = (byte *)((byte *)((int)local_110 + uVar51));
        if (((int)(uVar35 << 0x1e) < 0) && (*(char *)((int)pvVar37 + uVar51) == -2)) {
          *pcVar18 = -1;
          uVar35 = (uint)*pbVar40;
        }
        uVar35 = uVar35 & 0xfd;
        *pbVar40 = (byte)uVar35;
        if (*pcVar18 == -1) {
          *pbVar40 = (byte)uVar35 | 2;
          uVar69 = __aeabi_uidivmod(uVar51,(uint)local_f4);
          fVar60 = BITCAST(float, VCVT_S32_TO_F32((int)(short)(uVar69 >> 0x20),
                                              (byte)(uVar52 >> 0x16) & 3));
          fVar68 = (fVar60 + 0.5) - BITCAST(float, local_fc);
          uVar35 = __aeabi_uidiv(uVar51,(uint)pcVar28);
          fVar60 = BITCAST(float, VCVT_S32_TO_F32((int)(short)uVar35,(byte)(uVar52 >> 0x16) & 3));
          fVar60 = (fVar60 + 0.5) - BITCAST(float, local_f8);
          p_Var12 = (_List_node_base *)(operator_new(0x10));
          *(float *)(p_Var12 + 8) = fVar68 * BITCAST(float, pfVar22);
          *(float *)(p_Var12 + 0xc) = -(BITCAST(float, pfVar22) * fVar60);
          std____detail___List_node_base___M_hook(p_Var12);
          local_194 = local_194 + 1;
          uVar35 = (uint)*pbVar40;
        }
        uVar51 = uVar51 + 1;
        if ((int)(uVar35 << 0x1f) < 0) {
          *pcVar18 = -1;
        }
        pvVar37 = (void *)(local_ec);
        pppppppiVar38 = (int *******)(local_190);
      } while (uVar51 < (uint)((int)local_e8 - (int)local_ec));
    }
    for (; (int ********)pppppppiVar38 != &local_190; pppppppiVar38 = (int *******)((int *******)*pppppppiVar38)) {
      ppppppiVar63 = (int ******)(pppppppiVar38[3]);
      ppppppiVar66 = (int ******)(pppppppiVar38[2]);
      fVar60 = FUN_000a2ae0();
      fVar68 = BITCAST(float, VCVT_S32_TO_F32(local_f4,(byte)(uVar52 >> 0x16) & 3));
      fVar65 = BITCAST(float, VCVT_S32_TO_F32((int)(BITCAST(float, local_fc) + BITCAST(float, ppppppiVar66) * local_100),
                                          (byte)(uVar52 >> 0x16) & 3));
      fVar58 = (fVar60 / 2000.0) * 0.5 * local_100;
      fVar60 = fVar65 - fVar58;
      uVar51 = uVar52 & 0xfffffff;
      uVar35 = uVar51 | (uint)(fVar60 < fVar68) << 0x1f;
      uVar52 = uVar35 | (uint)(NAN(fVar60) || NAN(fVar68)) << 0x1c;
      if ((byte)(uVar35 >> 0x1f) != ((byte)(uVar52 >> 0x1c) & 1)) {
        uVar52 = uVar51;
        if (0.0 <= fVar65 + fVar58) {
          fVar68 = BITCAST(float, VCVT_S32_TO_F32(local_f0,(byte)(uVar51 >> 0x16) & 3));
          fVar53 = BITCAST(float, VCVT_S32_TO_F32((int)(BITCAST(float, local_f8) -
                                                   BITCAST(float, ppppppiVar63) * local_100),
                                              (byte)(uVar51 >> 0x16) & 3));
          fVar56 = fVar53 - fVar58;
          uVar35 = uVar51 | (uint)(fVar56 < fVar68) << 0x1f;
          uVar52 = uVar35 | (uint)(NAN(fVar56) || NAN(fVar68)) << 0x1c;
          if ((byte)(uVar35 >> 0x1f) != ((byte)(uVar52 >> 0x1c) & 1)) {
            uVar52 = uVar51;
            if (0.0 <= fVar53 + fVar58) {
              iVar10 = (int)(fVar53 + fVar58);
              pcVar61 = (undefined1 *)((code *)((int)fVar60 & ~((int)fVar60 >> 0x1f)));
              uVar35 = (int)fVar56 & ~((int)fVar56 >> 0x1f);
              pcVar28 = (undefined1 *)((code *)(int)(fVar65 + fVar58));
              if (BITCAST(int, local_f0) + -1 <= iVar10) {
                iVar10 = BITCAST(int, local_f0) + -1;
              }
              fVar60 = BITCAST(float, VCVT_S32_TO_F32((int)(short)uVar35,(byte)(uVar51 >> 0x16) & 3));
              if ((int)(local_f4 + -1) <= (int)pcVar28) {
                pcVar28 = (undefined1 *)(local_f4 + -1);
              }
              fVar68 = BITCAST(float, VCVT_S32_TO_F32((int)(short)pcVar61,(byte)(uVar51 >> 0x16) & 3));
              fVar53 = (fVar60 + 0.5) - fVar53;
              if ((int)uVar35 <= iVar10) {
                if ((int)pcVar61 <= (int)pcVar28) {
                  do {
                    pcVar49 = (undefined1 *)(pcVar61);
                    fVar60 = (fVar68 + 0.5) - fVar65;
                    do {
                      fVar56 = fVar60 * fVar60;
                      fVar60 = fVar60 + 1.0;
                      fVar56 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar53 * fVar53 + fVar56),
                                                          (byte)(uVar51 >> 0x16) & 3));
                      if (fVar56 <= fVar58 * fVar58) {
                        *(code *)((int)((int)local_f4 * uVar35 + (int)local_ec) + (int)pcVar49) =
                             (code)0xff;
                      }
                      pcVar49 = (undefined1 *)(pcVar49 + 1);
                    } while (pcVar49 != pcVar28 + 1);
                    uVar35 = uVar35 + 1;
                    fVar53 = fVar53 + 1.0;
                  } while (uVar35 != iVar10 + 1U);
                }
              }
            }
          }
        }
      }
    }
    local_16c = (int *)((int *)0x0);
    local_168 = (int *)((int *)0x0);
    local_164 = (int *)((int *)0x0);
    local_9c = (float *)((float *)0x0);
    local_98 = 0.0;
    local_90 = (undefined1 *)((code *)0x0);
    local_94 = (undefined1 *)((code *)0x1);
    FUN_0009d7d0((int *)((int *)&local_16c),(undefined4 *)(&local_9c));
    local_9c = (float *)((float *)0x0);
    local_98 = 0.0;
    local_94 = (undefined1 *)((code *)0x0);
    local_90 = (undefined1 *)((code *)0x1);
    if (local_168 == local_164) {
      FUN_0009d7d0((int *)((int *)&local_16c),(undefined4 *)(&local_9c));
    }
    else {
      if (local_168 != (int *)0x0) {
        *local_168 = 0;
        local_168[1] = 0;
        local_168[2] = 0;
        local_168[3] = 1;
      }
      local_168 = (int *)(local_168 + 4);
    }
    local_9c = (float *)((float *)(pcVar54 + -1));
    local_98 = 0.0;
    local_94 = (undefined1 *)((code *)0x0);
    local_90 = (undefined1 *)((code *)0x1);
    if (local_168 == local_164) {
      FUN_0009d7d0((int *)((int *)&local_16c),(undefined4 *)(&local_9c));
    }
    else {
      if (local_168 != (int *)0x0) {
        *local_168 = (int)local_9c;
        local_168[1] = 0;
        local_168[2] = 0;
        local_168[3] = 1;
      }
      local_168 = (int *)(local_168 + 4);
    }
    local_9c = (float *)((float *)0x0);
    local_98 = BITCAST(float, (BITCAST(int, local_20c) + -1));
    local_90 = (undefined1 *)((code *)0x0);
    local_94 = (undefined1 *)((code *)0x1);
    if (local_168 == local_164) {
      FUN_0009d7d0((int *)((int *)&local_16c),(undefined4 *)(&local_9c));
    }
    else {
      if (local_168 != (int *)0x0) {
        *local_168 = 0;
        local_168[1] = BITCAST(int, local_98);
        local_168[2] = 1;
        local_168[3] = 0;
      }
      local_168 = (int *)(local_168 + 4);
    }
    piVar30 = (int *)(local_168);
    piVar41 = (int *)(local_16c);
    if (local_16c != local_168) {
      do {
        iVar36 = *piVar41;
        iVar43 = piVar41[1];
        bVar45 = SBORROW4(iVar43,BITCAST(int, local_20c));
        iVar10 = iVar43 - BITCAST(int, local_20c);
        if (iVar43 < BITCAST(int, local_20c)) {
          bVar45 = SBORROW4(iVar36,(int)pcVar54);
          iVar10 = iVar36 - (int)pcVar54;
        }
        if (iVar10 < 0 != bVar45) {
          do {
            *(undefined1 *)((int)local_ec + iVar36 + (int)pcVar54 * iVar43) = 0xff;
            iVar36 = iVar36 + piVar41[2];
            iVar43 = iVar43 + piVar41[3];
            bVar45 = SBORROW4(iVar43,BITCAST(int, local_20c));
            iVar10 = iVar43 - BITCAST(int, local_20c);
            if (iVar43 < BITCAST(int, local_20c)) {
              bVar45 = SBORROW4(iVar36,(int)pcVar54);
              iVar10 = iVar36 - (int)pcVar54;
            }
          } while (iVar10 < 0 != bVar45);
        }
        piVar41 = (int *)(piVar41 + 4);
      } while (piVar41 != local_168);
      piVar30 = (int *)(local_16c);
    }
    if (piVar30 != (int *)0x0) {
      operator_delete(piVar30);
    }
    FUN_0009d1a0((undefined4 *)(&local_1d8),(float *)((float *)&local_104));
    local_178 = (float *)((float *)0x0);
    fVar53 = *local_1d8;
    local_174 = (float *)((float *)0x0);
    local_170 = (float *)((float *)0x0);
    local_160 = (float *)((float *)0x0);
    local_15c = (float *)((float *)0x0);
    local_158 = (float *)((float *)0x0);
    fVar60 = FUN_000a2ae0();
    fVar68 = local_1d8[0xd];
    uVar2 = *(undefined1 *)((int)local_1d8 + 0x2b);
    cVar3 = *(char *)((int)local_1d8 + 0x2a);
    fVar58 = BITCAST(float, VCVT_S32_TO_F32(local_1d8[0x10],(byte)(uVar52 >> 0x16) & 3));
    fVar56 = BITCAST(float, VCVT_S32_TO_F32((int)(local_1d8[0xe] + fVar68 * local_1ac),
                                        (byte)(uVar52 >> 0x16) & 3));
    fVar65 = (((fVar60 / 2000.0) * 5.0) / 9.0) * fVar68;
    fVar60 = fVar56 - fVar65;
    uVar52 = uVar52 & 0xfffffff;
    uVar35 = uVar52 | (uint)(fVar60 < fVar58) << 0x1f;
    uVar51 = uVar35 | (uint)(NAN(fVar60) || NAN(fVar58)) << 0x1c;
    if ((byte)(uVar35 >> 0x1f) != ((byte)(uVar51 >> 0x1c) & 1)) {
      uVar51 = uVar52;
      if (0.0 <= fVar56 + fVar65) {
        fVar57 = BITCAST(float, VCVT_S32_TO_F32(local_1d8[0x11],(byte)(uVar52 >> 0x16) & 3));
        fVar58 = BITCAST(float, VCVT_S32_TO_F32((int)(local_1d8[0xf] + fVar68 * local_1a8),
                                            (byte)(uVar52 >> 0x16) & 3));
        fVar68 = fVar58 - fVar65;
        uVar35 = uVar52 | (uint)(fVar68 < fVar57) << 0x1f;
        uVar51 = uVar35 | (uint)(NAN(fVar68) || NAN(fVar57)) << 0x1c;
        if ((byte)(uVar35 >> 0x1f) != ((byte)(uVar51 >> 0x1c) & 1)) {
          uVar51 = uVar52;
          if (0.0 <= fVar58 + fVar65) {
            iVar43 = (int)local_1d8[0x11] + -1;
            iVar21 = (int)local_1d8[0x10] + -1;
            iVar36 = (int)(fVar58 + fVar65);
            iVar10 = (int)(fVar56 + fVar65);
            uVar35 = (int)fVar68 & ~((int)fVar68 >> 0x1f);
            uVar29 = (int)fVar60 & ~((int)fVar60 >> 0x1f);
            if (iVar43 <= iVar36) {
              iVar36 = iVar43;
            }
            fVar68 = BITCAST(float, VCVT_S32_TO_F32((int)(short)uVar35,(byte)(uVar52 >> 0x16) & 3));
            fVar60 = BITCAST(float, VCVT_S32_TO_F32((int)(short)uVar29,(byte)(uVar52 >> 0x16) & 3));
            if (iVar21 <= iVar10) {
              iVar10 = iVar21;
            }
            fVar58 = (fVar68 + 0.5) - fVar58;
            if ((int)uVar35 <= iVar36) {
              if ((int)uVar29 <= iVar10) {
                do {
                  uVar51 = uVar29;
                  fVar68 = (fVar60 + 0.5) - fVar56;
                  do {
                    fVar57 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar58 * fVar58 + fVar68 * fVar68),
                                                        (byte)(uVar52 >> 0x16) & 3));
                    if ((fVar57 <= fVar65 * fVar65) &&
                       (iVar43 = (int)local_1d8[0x10] * uVar35 + uVar51,
                       *(char *)((int)local_1d8[0x12] + iVar43) == cVar3)) {
                      *(undefined1 *)((int)local_1d8[0x12] + iVar43) = uVar2;
                    }
                    uVar51 = uVar51 + 1;
                    fVar68 = fVar68 + 1.0;
                  } while (uVar51 != iVar10 + 1U);
                  uVar35 = uVar35 + 1;
                  fVar58 = fVar58 + 1.0;
                  uVar51 = uVar52;
                } while (uVar35 != iVar36 + 1U);
              }
            }
          }
        }
      }
    }
    FUN_00029c78(fVar53,(int)((int)local_1d8),(float *)(&local_1ac));
    fVar58 = local_1d8[0xd];
    uVar46 = *(undefined8 *)(local_1d8 + 0xe);
    fVar60 = BITCAST(float, VCVT_S32_TO_F32((int)(BITCAST(float, uVar46) + fVar58 * local_1a4),
                                        (byte)(uVar51 >> 0x16) & 3));
    uVar51 = uVar51 & 0xfffffff;
    fVar68 = BITCAST(float, VCVT_S32_TO_F32((int)(BITCAST(float, ((ulonglong)uVar46 >> 0x20)) +
                                             fVar58 * local_1a0),(byte)(uVar51 >> 0x16) & 3));
    in_fpscr = uVar51;
    if ((0.0 <= fVar60) && (0.0 <= fVar68)) {
      fVar65 = local_1d8[0x10];
      fVar56 = BITCAST(float, VCVT_S32_TO_F32(fVar65,(byte)(uVar51 >> 0x16) & 3));
      uVar52 = uVar51 | (uint)(fVar60 < fVar56) << 0x1f;
      in_fpscr = uVar52 | (uint)(NAN(fVar60) || NAN(fVar56)) << 0x1c;
      if ((byte)(uVar52 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) {
        fVar56 = local_1d8[0x11];
        fVar57 = BITCAST(float, VCVT_S32_TO_F32(fVar56,(byte)(in_fpscr >> 0x16) & 3));
        uVar52 = uVar51 | (uint)(fVar68 < fVar57) << 0x1f;
        in_fpscr = uVar52 | (uint)(NAN(fVar68) || NAN(fVar57)) << 0x1c;
        if (((byte)(uVar52 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) &&
           (uVar51 = uVar51 | (uint)(fVar53 < 0.0) << 0x1f | (uint)(fVar53 == 0.0) << 0x1e,
           in_fpscr = uVar51 | (uint)NAN(fVar53) << 0x1c, bVar6 = (byte)(uVar51 >> 0x18),
           !(bool)(bVar6 >> 6 & 1) && bVar6 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))) {
          fVar57 = 0.0;
          while (uVar51 = FUN_00097248((uint)((uint)(fVar53 * fVar58)),(int)((int)local_1d8[0x12]),(uint)(BITCAST(uint, fVar65)),
                                       (uint)(BITCAST(uint, fVar56)),(uint)((int)fVar60),(uint)((int)fVar68),
                                       (char)(*(char *)((int)local_1d8 + 0x2a))), uVar51 == 0) {
            fVar56 = local_1d8[0xd];
            fVar59 = fVar56 * fVar57;
            cVar3 = *(char *)((int)local_1d8 + 0x2a);
            uVar2 = *(undefined1 *)((int)local_1d8 + 0x2b);
            fVar62 = BITCAST(float, VCVT_S32_TO_F32(local_1d8[0x10],(byte)(in_fpscr >> 0x16) & 3));
            fVar55 = BITCAST(float, VCVT_S32_TO_F32((int)(local_1d8[0xe] + fVar56 * local_1a4),
                                                (byte)(in_fpscr >> 0x16) & 3));
            fVar65 = fVar55 - fVar59;
            in_fpscr = in_fpscr & 0xfffffff;
            uVar51 = in_fpscr | (uint)(fVar65 < fVar62) << 0x1f;
            if (SUB41(uVar51 >> 0x1f,0) != (NAN(fVar65) || NAN(fVar62))) {
              uVar51 = in_fpscr;
              if (0.0 <= fVar55 + fVar59) {
                fVar47 = BITCAST(float, VCVT_S32_TO_F32(local_1d8[0x11],(byte)(in_fpscr >> 0x16) & 3));
                fVar62 = BITCAST(float, VCVT_S32_TO_F32((int)(local_1d8[0xf] + fVar56 * local_1a0),
                                                    (byte)(in_fpscr >> 0x16) & 3));
                fVar56 = fVar62 - fVar59;
                uVar51 = in_fpscr | (uint)(fVar56 < fVar47) << 0x1f;
                if (SUB41(uVar51 >> 0x1f,0) != (NAN(fVar56) || NAN(fVar47))) {
                  uVar51 = in_fpscr;
                  if (0.0 <= fVar62 + fVar59) {
                    iVar43 = (int)local_1d8[0x11] + -1;
                    iVar36 = (int)(fVar62 + fVar59);
                    iVar21 = (int)local_1d8[0x10] + -1;
                    uVar35 = (int)fVar56 & ~((int)fVar56 >> 0x1f);
                    iVar10 = (int)(fVar55 + fVar59);
                    uVar52 = (int)fVar65 & ~((int)fVar65 >> 0x1f);
                    if (iVar43 <= iVar36) {
                      iVar36 = iVar43;
                    }
                    if (iVar21 <= iVar10) {
                      iVar10 = iVar21;
                    }
                    fVar56 = BITCAST(float, VCVT_S32_TO_F32((int)(short)uVar35,
                                                        (byte)(in_fpscr >> 0x16) & 3));
                    fVar65 = BITCAST(float, VCVT_S32_TO_F32((int)(short)uVar52,
                                                        (byte)(in_fpscr >> 0x16) & 3));
                    fVar62 = (fVar56 + 0.5) - fVar62;
                    if ((int)uVar35 <= iVar36) {
                      if ((int)uVar52 <= iVar10) {
                        do {
                          uVar51 = uVar52;
                          fVar56 = (fVar65 + 0.5) - fVar55;
                          do {
                            fVar47 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar62 * fVar62 +
                                                                     fVar56 * fVar56),
                                                                (byte)(in_fpscr >> 0x16) & 3));
                            if (fVar47 <= fVar59 * fVar59) {
                              iVar43 = (int)local_1d8[0x10] * uVar35 + uVar51;
                              if (*(char *)((int)local_1d8[0x12] + iVar43) == cVar3) {
                                *(undefined1 *)((int)local_1d8[0x12] + iVar43) = uVar2;
                              }
                            }
                            uVar51 = uVar51 + 1;
                            fVar56 = fVar56 + 1.0;
                          } while (uVar51 != iVar10 + 1U);
                          uVar35 = uVar35 + 1;
                          fVar62 = fVar62 + 1.0;
                        } while (uVar35 != iVar36 + 1U);
                        uVar51 = in_fpscr;
                      }
                    }
                  }
                }
              }
            }
            fVar57 = fVar57 + local_1d8[0xc];
            uVar51 = uVar51 & 0xfffffff | (uint)(fVar53 < fVar57) << 0x1f |
                     (uint)(fVar53 == fVar57) << 0x1e;
            in_fpscr = uVar51 | (uint)(NAN(fVar53) || NAN(fVar57)) << 0x1c;
            bVar6 = (byte)(uVar51 >> 0x18);
            if ((bool)(bVar6 >> 6 & 1) || bVar6 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) break;
            fVar65 = local_1d8[0x10];
            fVar56 = local_1d8[0x11];
          }
          fVar58 = local_1d8[0xd];
          uVar46 = *(undefined8 *)(local_1d8 + 0xe);
          fVar60 = BITCAST(float, VCVT_S32_TO_F32((int)(BITCAST(float, uVar46) + fVar58 * local_1a4),
                                              (byte)(in_fpscr >> 0x16) & 3));
          fVar68 = BITCAST(float, VCVT_S32_TO_F32((int)(BITCAST(float, ((ulonglong)uVar46 >> 0x20)) +
                                                   fVar58 * local_1a0),(byte)(in_fpscr >> 0x16) & 3))
          ;
        }
      }
    }
    fVar65 = BITCAST(float, VCVT_S32_TO_F32((int)(BITCAST(float, uVar46) + fVar58 * local_1ac),
                                        (byte)(in_fpscr >> 0x16) & 3));
    fVar58 = BITCAST(float, VCVT_S32_TO_F32((int)(BITCAST(float, ((ulonglong)uVar46 >> 0x20)) +
                                             fVar58 * local_1a8),(byte)(in_fpscr >> 0x16) & 3));
    printf("PP: (%d,%d) -> (%d,%d)\n",(int)(short)(int)fVar65,(int)(short)(int)fVar58,
           (int)(short)(int)fVar60,(int)(short)(int)fVar68);
    local_9c = (float *)(local_1d8 + 0x10);
    local_98 = BITCAST(float, ((int)fVar65 & 0xffffU | (int)fVar58 << 0x10));
    local_94 = (undefined1 *)((code *)((int)fVar60 & 0xffffU | (int)(short)(int)fVar68 << 0x10));
    local_154 = (short *)((short *)0x0);
    local_150 = 0;
    local_14c = 0;
    local_8c = (undefined1 *)((code *)0x0);
    local_88 = 0.0;
    local_84 = (void *)((void *)0x0);
    local_80 = (void *)((void *)0x0);
    local_78 = (undefined4 *)((undefined4 *)0x0);
    local_74 = 0;
    local_70 = 0;
    local_6c = 0;
    local_68 = 0;
    local_64 = 0;
    local_60 = 0;
    local_5c = 0;
    local_7c = 2.05991e-43;
    iVar10 = FUN_00037f78((int *)((int *)&local_9c),(int)(400),(int)(1));
    FUN_0002f718((uint *)((uint *)&local_154),(uint *)((uint *)&local_8c));
    puVar8 = (undefined4 *)(local_78);
    while (puVar8 != (undefined4 *)0x0) {
      local_78 = (undefined4 *)((undefined4 *)puVar8[1]);
      if ((void *)*puVar8 != (void *)0x0) {
        operator_delete_f71457((void *)*puVar8);
      }
      operator_delete_ov2(puVar8,8);
      puVar8 = (undefined4 *)(local_78);
    }
    local_78 = (undefined4 *)(puVar8);
    if (local_8c != (code *)0x0) {
      operator_delete(local_8c);
    }
    if (iVar10 == 0) {
      local_15c = (float *)(local_160);
      if (local_154 != (short *)0x0) {
        operator_delete(local_154);
      }
      puts("fail to compute path");
      if (local_160 != (float *)0x0) {
        operator_delete(local_160);
      }
      local_9c = (float *)(BITCAST(float *, local_1d8[0xc]));
      *(undefined1 *)((int)param_1 + 0xa8d) = 1;
      local_1d8[0xc] = 0.0;
      local_98 = local_1d8[0xd];
      local_1d8[0xd] = 0.0;
      local_94 = (undefined1 *)(BITCAST(code *, local_1d8[0xe]));
      local_1d8[0xe] = 0.0;
      local_8c = (undefined1 *)(BITCAST(code *, local_1d8[0x10]));
      local_90 = (undefined1 *)(BITCAST(code *, local_1d8[0xf]));
      local_1d8[0xf] = 0.0;
      local_84 = (void *)(BITCAST(void *, local_1d8[0x12]));
      local_88 = local_1d8[0x11];
      local_1d8[0x10] = 0.0;
      local_1d8[0x11] = 0.0;
      local_80 = (void *)(BITCAST(void *, local_1d8[0x13]));
      local_1d8[0x12] = 0.0;
      local_7c = local_1d8[0x14];
      local_1d8[0x13] = 0.0;
      local_1d8[0x14] = 0.0;
      puVar16 = (undefined1 *)(FUN_000ee444());
      if (puVar16 != (undefined1 *)0x0) {
        puVar16 = (undefined1 *)(FUN_000ee444());
        FUN_000ee5fc((undefined4)(puVar16),(undefined4)(&local_1d4),(undefined4 *)(&local_1b4),(int *)((int *)&local_178),(int)(0),(float *)((float *)&local_9c));
      }
      ceres_24f8a8((undefined4 *)(auStack_1bc),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/evade/evade_vfh.cpp"),
                   (undefined4)(0x1fc));
      poVar13 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1bc)));
      std____ostream_insert_char_std__char_traits_char(poVar13,"evade:pp:fail",0xd);
      ceres_24ff84((undefined4 *)(auStack_1bc));
      if (local_84 != (void *)0x0) {
        operator_delete(local_84);
      }
    }
    else {
      uVar51 = local_150 - (int)local_154 >> 2;
      local_15c = (float *)(local_160);
      if (uVar51 != 0) {
        FUN_0002f62c((int *)((int *)&local_160),(uint)(uVar51));
        uVar51 = (int)local_15c - (int)local_160 >> 3;
        if (uVar51 != 0) {
          if (uVar51 < 9) {
            uVar52 = 0;
          }
          else {
            uVar52 = (uVar51 - 9 & 0xfffffff8) + 8;
            uVar35 = 0;
            psVar24 = (short *)(local_154);
            pfVar22 = (float *)(local_160 + 0x14);
            do {
              uVar35 = uVar35 + 8;
              fVar65 = local_1d8[0xe];
              fVar53 = local_1d8[0xc];
              fVar60 = BITCAST(float, VCVT_S32_TO_F32((int)psVar24[1],(byte)(in_fpscr >> 0x16) & 3));
              HintPreloadData(pfVar22);
              HintPreloadData(pfVar22 + 8);
              fVar58 = BITCAST(float, VCVT_S32_TO_F32((int)*psVar24,(byte)(in_fpscr >> 0x16) & 3));
              HintPreloadData(pfVar22 + 1);
              fVar68 = BITCAST(float, VCVT_S32_TO_F32((int)psVar24[3],(byte)(in_fpscr >> 0x16) & 3));
              fVar56 = BITCAST(float, VCVT_S32_TO_F32((int)psVar24[2],(byte)(in_fpscr >> 0x16) & 3));
              sVar4 = psVar24[5];
              pfVar22[-0x13] = ((fVar60 + 0.5) - local_1d8[0xf]) * fVar53;
              pfVar22[-0x14] = ((fVar58 + 0.5) - fVar65) * fVar53;
              fVar65 = local_1d8[0xe];
              fVar53 = local_1d8[0xc];
              fVar60 = BITCAST(float, VCVT_S32_TO_F32((int)sVar4,(byte)(in_fpscr >> 0x16) & 3));
              fVar58 = BITCAST(float, VCVT_S32_TO_F32((int)psVar24[4],(byte)(in_fpscr >> 0x16) & 3));
              sVar4 = psVar24[7];
              pfVar22[-0x11] = ((fVar68 + 0.5) - local_1d8[0xf]) * fVar53;
              pfVar22[-0x12] = ((fVar56 + 0.5) - fVar65) * fVar53;
              fVar65 = local_1d8[0xe];
              fVar53 = local_1d8[0xc];
              fVar68 = BITCAST(float, VCVT_S32_TO_F32((int)sVar4,(byte)(in_fpscr >> 0x16) & 3));
              fVar56 = BITCAST(float, VCVT_S32_TO_F32((int)psVar24[6],(byte)(in_fpscr >> 0x16) & 3));
              pfVar22[-0xf] = ((fVar60 + 0.5) - local_1d8[0xf]) * fVar53;
              pfVar22[-0x10] = ((fVar58 + 0.5) - fVar65) * fVar53;
              fVar60 = local_1d8[0xe];
              fVar58 = local_1d8[0xc];
              HintPreloadData(pfVar22 + 9);
              pfVar22[-0xd] = ((fVar68 + 0.5) - local_1d8[0xf]) * fVar58;
              pfVar22[-0xe] = ((fVar56 + 0.5) - fVar60) * fVar58;
              fVar53 = local_1d8[0xc];
              fVar65 = local_1d8[0xe];
              fVar60 = BITCAST(float, VCVT_S32_TO_F32((int)psVar24[9],(byte)(in_fpscr >> 0x16) & 3));
              fVar58 = BITCAST(float, VCVT_S32_TO_F32((int)psVar24[8],(byte)(in_fpscr >> 0x16) & 3));
              fVar68 = BITCAST(float, VCVT_S32_TO_F32((int)psVar24[0xb],(byte)(in_fpscr >> 0x16) & 3));
              fVar56 = BITCAST(float, VCVT_S32_TO_F32((int)psVar24[10],(byte)(in_fpscr >> 0x16) & 3));
              sVar4 = psVar24[0xd];
              sVar5 = psVar24[0xc];
              pfVar22[-0xb] = ((fVar60 + 0.5) - local_1d8[0xf]) * fVar53;
              pfVar22[-0xc] = ((fVar58 + 0.5) - fVar65) * fVar53;
              fVar65 = local_1d8[0xe];
              fVar60 = BITCAST(float, VCVT_S32_TO_F32((int)sVar4,(byte)(in_fpscr >> 0x16) & 3));
              fVar53 = local_1d8[0xc];
              fVar58 = BITCAST(float, VCVT_S32_TO_F32((int)sVar5,(byte)(in_fpscr >> 0x16) & 3));
              sVar4 = psVar24[0xf];
              pfVar22[-9] = ((fVar68 + 0.5) - local_1d8[0xf]) * fVar53;
              pfVar22[-10] = ((fVar56 + 0.5) - fVar65) * fVar53;
              fVar65 = local_1d8[0xe];
              fVar53 = local_1d8[0xc];
              fVar68 = BITCAST(float, VCVT_S32_TO_F32((int)sVar4,(byte)(in_fpscr >> 0x16) & 3));
              fVar56 = BITCAST(float, VCVT_S32_TO_F32((int)psVar24[0xe],(byte)(in_fpscr >> 0x16) & 3));
              pfVar22[-7] = ((fVar60 + 0.5) - local_1d8[0xf]) * fVar53;
              pfVar22[-8] = ((fVar58 + 0.5) - fVar65) * fVar53;
              fVar60 = local_1d8[0xe];
              fVar58 = local_1d8[0xc];
              pfVar22[-5] = ((fVar68 + 0.5) - local_1d8[0xf]) * fVar58;
              pfVar22[-6] = ((fVar56 + 0.5) - fVar60) * fVar58;
              psVar24 = (short *)(psVar24 + 0x10);
              pfVar22 = (float *)(pfVar22 + 0x10);
            } while (uVar52 != uVar35);
          }
          psVar24 = (short *)(local_154 + uVar52 * 2);
          pfVar22 = (float *)(local_160 + uVar52 * 2);
          do {
            psVar1 = (short *)(psVar24 + 1);
            psVar24 = (short *)(psVar24 + 2);
            fVar58 = local_1d8[0xe];
            fVar65 = local_1d8[0xc];
            iVar10 = uVar52 * 2;
            uVar52 = uVar52 + 1;
            fVar60 = BITCAST(float, VCVT_S32_TO_F32((int)*psVar1,(byte)(in_fpscr >> 0x16) & 3));
            fVar68 = BITCAST(float, VCVT_S32_TO_F32((int)local_154[iVar10],(byte)(in_fpscr >> 0x16) & 3))
            ;
            pfVar22[1] = ((fVar60 + 0.5) - local_1d8[0xf]) * fVar65;
            *pfVar22 = ((fVar68 + 0.5) - fVar58) * fVar65;
            pfVar22 = (float *)(pfVar22 + 2);
          } while (uVar52 < uVar51);
        }
      }
      if (local_15c == local_158) {
        FUN_0002f564((int *)((int *)&local_160),(undefined4 *)(&local_1a4));
      }
      else {
        if (local_15c != (float *)0x0) {
          *local_15c = local_1a4;
          local_15c[1] = local_1a0;
        }
        local_15c = (float *)(local_15c + 2);
      }
      if (local_154 != (short *)0x0) {
        operator_delete(local_154);
      }
      pfVar9 = (float *)(local_174);
      pfVar22 = (float *)(local_178);
      uVar51 = (int)local_15c - (int)local_160 >> 3;
      if (0x7f < (int)uVar51) {
        uVar51 = 0x80;
      }
      if (0x1fffffff < uVar51) {
                    /* WARNING: Subroutine does not return */
        std____throw_length_error("vector::reserve");
      }
      if ((uint)((int)local_170 - (int)local_178 >> 3) < uVar51) {
        iVar10 = (int)local_174 - (int)local_178;
        if (uVar51 == 0) {
          local_214 = (float *)((float *)0x0);
          local_1f8 = 0;
        }
        else {
          local_1f8 = uVar51 << 3;
          local_214 = (float *)(operator_new(local_1f8));
        }
        if (pfVar22 != pfVar9) {
          pfVar22 = (float *)(pfVar22 + 2);
          iVar36 = 0xc - (int)pfVar22;
          pfVar23 = (float *)(local_214 + 1);
          pfVar42 = (float *)(local_214);
          do {
            if (pfVar42 != (float *)0x0) {
              fVar60 = pfVar22[-1];
              pfVar23[-1] = pfVar22[-2];
              *pfVar23 = fVar60;
              pfVar23[-1] = pfVar22[-2];
              pfVar42[1] = pfVar22[-1];
            }
            pfVar23 = (float *)(pfVar23 + 2);
            pfVar42 = (float *)(pfVar42 + 2);
            pfVar22 = (float *)(pfVar22 + 2);
          } while ((float *)((int)pfVar9 + iVar36 + (int)local_214) != pfVar23);
        }
        if (local_178 != (float *)0x0) {
          operator_delete(local_178);
        }
        local_174 = (float *)((float *)(iVar10 + (int)local_214));
        local_178 = (float *)(local_214);
        local_170 = (float *)((float *)(local_1f8 + (int)local_214));
      }
      fVar60 = FUN_000a2ae0();
      fVar60 = (fVar60 / 2000.0) * 0.5;
      if (uVar51 != 0) {
        iVar10 = 0;
        uVar52 = 1;
        do {
          while( true ) {
            local_9c = (float *)((float *)*(undefined8 *)(local_160 + iVar10 * 2));
            local_98 = BITCAST(float, ((ulonglong)*(undefined8 *)(local_160 + iVar10 * 2) >> 0x20));
            if (iVar10 == 0) break;
LAB_0009f6be:
            if ((int)uVar52 < (int)uVar51) {
              fVar68 = (local_98 - local_1a0) * (local_98 - local_1a0) +
                       (BITCAST(float, local_9c) - local_1a4) * (BITCAST(float, local_9c) - local_1a4);
              in_fpscr = in_fpscr & 0xfffffff;
              fVar58 = SQRT(fVar68);
              if (fVar68 < 0.0) {
                sqrtf(fVar68);
              }
              uVar35 = in_fpscr & 0xfffffff | (uint)(fVar60 < fVar58) << 0x1f |
                       (uint)(fVar60 == fVar58) << 0x1e;
              in_fpscr = uVar35 | (uint)(NAN(fVar60) || NAN(fVar58)) << 0x1c;
              bVar6 = (byte)(uVar35 >> 0x18);
              if (!(bool)(bVar6 >> 6 & 1) && bVar6 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                uVar51 = uVar52;
                if (local_174 == local_170) {
                  FUN_0002f564((int *)((int *)&local_178),(undefined4 *)(&local_1a4));
                }
                else {
                  if (local_174 != (float *)0x0) {
                    *local_174 = local_1a4;
                    local_174[1] = local_1a0;
                  }
                  local_174 = (float *)(local_174 + 2);
                }
                goto LAB_0009f7b4;
              }
            }
            if (local_174 == local_170) {
              FUN_0002f564((int *)((int *)&local_178),(undefined4 *)(&local_9c));
            }
            else {
              if (local_174 != (float *)0x0) {
                *local_174 = BITCAST(float, local_9c);
                local_174[1] = local_98;
              }
              local_174 = (float *)(local_174 + 2);
            }
            iVar10 = iVar10 + 1;
            bVar45 = (int)uVar51 <= (int)uVar52;
            uVar52 = uVar52 + 1;
            if (bVar45) goto LAB_0009f7b4;
          }
          fVar68 = (local_98 - local_1a8) * (local_98 - local_1a8) +
                   (BITCAST(float, local_9c) - local_1ac) * (BITCAST(float, local_9c) - local_1ac);
          in_fpscr = in_fpscr & 0xfffffff;
          fVar58 = SQRT(fVar68);
          if (fVar68 < 0.0) {
            sqrtf(fVar68);
          }
          uVar35 = in_fpscr & 0xfffffff | (uint)(fVar60 < fVar58) << 0x1f |
                   (uint)(fVar60 == fVar58) << 0x1e;
          in_fpscr = uVar35 | (uint)(NAN(fVar60) || NAN(fVar58)) << 0x1c;
          bVar6 = (byte)(uVar35 >> 0x18);
          if ((bool)(bVar6 >> 6 & 1) || bVar6 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))
          goto LAB_0009f6be;
          if (local_174 == local_170) {
            FUN_0002f564((int *)((int *)&local_178),(undefined4 *)(&local_1ac));
          }
          else {
            if (local_174 != (float *)0x0) {
              *local_174 = local_1ac;
              local_174[1] = local_1a8;
            }
            local_174 = (float *)(local_174 + 2);
          }
          iVar10 = 1;
          bVar45 = (int)uVar52 < (int)uVar51;
          uVar52 = uVar52 + 1;
        } while (bVar45);
      }
LAB_0009f7b4:
      printf("FoundP(%f, %f) to (%f, %f)",(double)local_1ac,(double)local_1a8,(double)local_1a4,
             (double)local_1a0);
      pfVar22 = (float *)(local_178);
      if (local_160 != (float *)0x0) {
        operator_delete(local_160);
        pfVar22 = (float *)(local_178);
      }
      for (; local_174 != pfVar22; pfVar22 = (float *)(pfVar22 + 2)) {
        pfVar22[1] = -pfVar22[1];
      }
      if (uVar51 != 0) {
        uVar52 = 0;
        do {
          fVar60 = (local_178 + uVar52 * 2)[1] - param_2[1];
          fVar68 = local_178[uVar52 * 2] - *param_2;
          fVar60 = fVar60 * fVar60 + fVar68 * fVar68;
          in_fpscr = in_fpscr & 0xfffffff;
          if (fVar60 < 0.0) {
            sqrtf(fVar60);
          }
          fVar68 = FUN_000a2ae0();
          in_fpscr = in_fpscr & 0xfffffff;
          if (fVar68 / 2000.0 < SQRT(fVar60)) {
            fVar60 = atan2f((local_178 + uVar52 * 2)[1] -
                            BITCAST(float, ((ulonglong)*(undefined8 *)param_2 >> 0x20)),
                            local_178[uVar52 * 2] - BITCAST(float, *(undefined8 *)param_2));
            *(undefined1 *)((int)param_1 + 0xa8e) = 1;
            fVar60 = BITCAST(float, (int)(fVar60 / 0.05235987 + 0.5));
            if (BITCAST(int, fVar60) < 0) {
              fVar60 = BITCAST(float, (BITCAST(int, fVar60) + 0x78));
            }
            param_1[300] = fVar60;
            ceres_24f8a8((undefined4 *)(auStack_1c4),
                         (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/evade/evade_vfh.cpp")
                         ,(undefined4)(0x1e8));
            poVar13 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1c4)));
            std____ostream_insert_char_std__char_traits_char
                      (poVar13,"evade:pp:num_waypoints:",0x17);
            poVar13 = (ostream *)((ostream *)std__ostream__operator(poVar13,uVar51));
            std____ostream_insert_char_std__char_traits_char(poVar13," path_cost:",0xb);
            poVar13 = (ostream *)(std__ostream___M_insert_unsigned_long((ulong)poVar13));
            std____ostream_insert_char_std__char_traits_char(poVar13," tp:",4);
            poVar13 = (ostream *)(std__ostream___M_insert_double((double)local_178[uVar52 * 2]));
            std____ostream_insert_char_std__char_traits_char(poVar13,",",1);
            std__ostream___M_insert_double((double)local_178[uVar52 * 2 + 1]);
            ceres_24ff84((undefined4 *)(auStack_1c4));
            break;
          }
          uVar52 = uVar52 + 1;
        } while (uVar52 != uVar51);
      }
    }
    if (local_178 != (float *)0x0) {
      operator_delete(local_178);
    }
    if (BITCAST(void *, local_1d8[0x12]) != (void *)0x0) {
      operator_delete(BITCAST(void *, local_1d8[0x12]));
    }
    if (BITCAST(void *, local_1d8[7]) != (void *)0x0) {
      operator_delete(BITCAST(void *, local_1d8[7]));
    }
    operator_delete_ov2(local_1d8,0x58);
    if (local_ec != (void *)0x0) {
      operator_delete(local_ec);
    }
  }
  else {
LAB_0009df72:
    ceres_24f8a8((undefined4 *)(auStack_1cc),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/evade/evade_vfh.cpp"),
                 (undefined4)(0x1b1));
    poVar13 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1cc)));
    std____ostream_insert_char_std__char_traits_char(poVar13,"evade:pp:out",0xc);
    fVar60 = local_124 * 0.0;
    fVar68 = BITCAST(float, VCVT_S32_TO_F32((int)(BITCAST(float, local_120) + local_124 * local_1ac),
                                        (byte)(uVar52 >> 0x16) & 3));
    uVar52 = uVar52 & 0xfffffff;
    uVar51 = uVar52 | (uint)(fVar68 < fVar60) << 0x1f;
    in_fpscr = uVar51 | (uint)(NAN(fVar68) || NAN(fVar60)) << 0x1c;
    if ((byte)(uVar51 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
      fVar58 = BITCAST(float, VCVT_S32_TO_F32(local_118,(byte)(in_fpscr >> 0x16) & 3));
      if (fVar58 <= fVar68 + fVar60) {
        iVar10 = 0xb;
        pcVar18 = (char *)("start point");
        in_fpscr = uVar52;
      }
      else {
        fVar68 = BITCAST(float, VCVT_S32_TO_F32((int)(BITCAST(float, local_11c) + local_124 * local_1a8),
                                            (byte)(uVar52 >> 0x16) & 3));
        uVar51 = uVar52 | (uint)(fVar68 < fVar60) << 0x1f;
        in_fpscr = uVar51 | (uint)(NAN(fVar68) || NAN(fVar60)) << 0x1c;
        if ((byte)(uVar51 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
          fVar58 = BITCAST(float, VCVT_S32_TO_F32(local_114,(byte)(in_fpscr >> 0x16) & 3));
          if (fVar68 + fVar60 < fVar58) {
            iVar10 = 0xc;
            pcVar18 = (char *)("target point");
            in_fpscr = uVar52;
          }
          else {
            iVar10 = 0xb;
            pcVar18 = (char *)("start point");
            in_fpscr = uVar52;
          }
        }
        else {
          iVar10 = 0xb;
          pcVar18 = (char *)("start point");
        }
      }
    }
    else {
      iVar10 = 0xb;
      pcVar18 = (char *)("start point");
    }
    std____ostream_insert_char_std__char_traits_char(poVar13,pcVar18,iVar10);
    ceres_24ff84((undefined4 *)(auStack_1cc));
  }
  pvVar37 = (void *)(BITCAST(void *, param_1[0x2a4]));
  param_1[0x2a4] = BITCAST(float, local_110);
  param_1[0x2a5] = local_10c;
  param_1[0x2a6] = local_108;
  local_110 = (void *)((void *)0x0);
  local_10c = 0.0;
  local_108 = 0.0;
  if ((pvVar37 != (void *)0x0) && (operator_delete(pvVar37), local_110 != (void *)0x0)) {
    operator_delete(local_110);
  }
LAB_0009e0f6:
  piVar30 = (int *)((int *)*param_4);
  local_130 = 0;
  local_138 = (_List_node_base *)((_List_node_base *)&local_138);
  local_134 = (_List_node_base *)((_List_node_base *)&local_138);
  for (; piVar30 != param_4; piVar30 = (int *)((int *)*piVar30)) {
    p_Var12 = (_List_node_base *)(operator_new(0x10));
    uVar19 = piVar30[3];
    *(int *)(p_Var12 + 8) = piVar30[2];
    *(undefined4 *)(p_Var12 + 0xc) = uVar19;
    std____detail___List_node_base___M_hook(p_Var12);
    local_130 = local_130 + 1;
  }
  FUN_0009d2e4((int)((int)&local_138),(_List_node_base *)(local_138),(int *)((int *)local_19c),(int *)((int *)&local_19c));
  FUN_0009d2e4((int)((int)&local_138),(_List_node_base *)(local_138),(int *)((int *)local_190),(int *)((int *)&local_190));
  if (local_138 != (_List_node_base *)&local_138) {
    iVar10 = 0;
    p_Var12 = (_List_node_base *)(local_138);
    do {
      while( true ) {
        fVar60 = BITCAST(float, *(undefined8 *)(p_Var12 + 8));
        fVar58 = BITCAST(float, VCVT_S32_TO_F32((int)param_1[8] + -1,(byte)(in_fpscr >> 0x16) & 3));
        fVar68 = BITCAST(float, ((ulonglong)*(undefined8 *)(p_Var12 + 8) >> 0x20));
        fVar65 = BITCAST(float, VCVT_S32_TO_F32((int)param_1[9] + -1,(byte)(in_fpscr >> 0x16) & 3));
        uVar52 = (uint)((fVar58 * (fVar60 - param_1[4])) / (param_1[5] - param_1[4]));
        uVar35 = (uint)((fVar65 * (fVar68 - param_1[6])) / (param_1[7] - param_1[6]));
        fVar60 = hypotf(fVar60 - BITCAST(float, *(undefined8 *)param_2),
                        fVar68 - BITCAST(float, ((ulonglong)*(undefined8 *)param_2 >> 0x20)));
        uVar51 = uVar52;
        if (uVar52 < 0x29) {
          uVar51 = uVar35;
        }
        if (uVar51 < 0x29) break;
LAB_0009e170:
        p_Var12 = (_List_node_base *)(*(_List_node_base **)p_Var12);
        iVar10 = iVar10 + 1;
        if (p_Var12 == (_List_node_base *)&local_138) goto LAB_0009e2fa;
      }
      fVar68 = FUN_000a2ae0();
      in_fpscr = in_fpscr & 0xfffffff;
      if (fVar60 <= fVar68 / 2000.0 - 0.05) goto LAB_0009e170;
      fVar60 = param_1[0xf];
      iVar36 = (int)param_1[0xd] * uVar35 + uVar52;
      iVar43 = BITCAST(int, fVar60) + iVar36 * 0xc;
      fVar68 = *(float *)(iVar43 + 8);
      uVar51 = in_fpscr | (uint)(fVar68 < 0.0) << 0x1f | (uint)(fVar68 == 0.0) << 0x1e;
      in_fpscr = uVar51 | (uint)NAN(fVar68) << 0x1c;
      bVar6 = (byte)(uVar51 >> 0x18);
      if ((bool)(bVar6 >> 6 & 1) || bVar6 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) goto LAB_0009e170;
      uVar7 = (ushort)uVar35 | (ushort)(uVar52 << 8);
      puVar26 = (ushort *)(BITCAST(ushort *, param_1[0x298]));
      puVar20 = (ushort *)(BITCAST(ushort *, param_1[0x299]));
      *(undefined4 *)((int)param_1[10] + ((int)param_1[8] * uVar35 + uVar52) * 4) = 0x80;
      local_9c = (float *)((float *)CONCAT22(local_9c._2_2_,uVar7));
      if (puVar26 == puVar20) {
        FUN_000359f4((int *)((int *)(param_1 + 0x297)),(undefined2 *)((undefined2 *)&local_9c));
        fVar68 = *(float *)(iVar43 + 8);
        uVar19 = extraout_s13_00;
      }
      else {
        if (puVar26 != (ushort *)0x0) {
          *puVar26 = uVar7;
        }
        param_1[0x298] = BITCAST(float, (puVar26 + 1));
        uVar19 = extraout_s13;
      }
      fVar58 = param_1[0x102];
      iVar36 = *(int *)(BITCAST(int, fVar60) + iVar36 * 0xc);
      if (iVar10 < param_4[2]) {
        dVar48 = BITCAST(double, VFP_VectorSignedFixedToFloat_64
                                   (CONCAT44(uVar19,*(undefined4 *)(iVar43 + 4)),0x20,1));
      }
      else {
        dVar48 = BITCAST(double, VCVT_S32_TO_F64(*(undefined4 *)(iVar43 + 4),
                                             (byte)(in_fpscr >> 0x16) & 3));
        dVar48 = dVar48 * 0.65;
      }
      iVar43 = (int)(longlong)dVar48;
      if (iVar43 < 1) {
        iVar43 = 1;
      }
      iVar21 = iVar36 + iVar43;
      iVar36 = iVar36 - iVar43;
      if (iVar36 < 0) {
        iVar36 = iVar36 + 0x78;
      }
      if (0x77 < iVar21) {
        iVar21 = iVar21 + -0x78;
      }
      fVar60 = fVar68 * 19.0 * 19.0;
      while( true ) {
        pfVar22 = (float *)((float *)(BITCAST(int, fVar58) + iVar36 * 4));
        fVar68 = *pfVar22;
        uVar51 = in_fpscr & 0xfffffff | (uint)(fVar60 < fVar68) << 0x1f |
                 (uint)(fVar60 == fVar68) << 0x1e;
        in_fpscr = uVar51 | (uint)(NAN(fVar60) || NAN(fVar68)) << 0x1c;
        bVar6 = (byte)(uVar51 >> 0x18);
        if (!(bool)(bVar6 >> 6 & 1) && bVar6 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          fVar68 = fVar60;
        }
        *pfVar22 = fVar68;
        if (iVar21 == iVar36) break;
        iVar36 = iVar36 + 1;
        if (0x77 < iVar36) {
          iVar36 = 0;
        }
      }
      p_Var12 = (_List_node_base *)(*(_List_node_base **)p_Var12);
      iVar10 = iVar10 + 1;
    } while (p_Var12 != (_List_node_base *)&local_138);
  }
LAB_0009e2fa:
  memcpy(param_1 + 0x12f,param_3,0x5a0);
  fVar60 = *param_2;
  fVar68 = param_2[1];
  fVar58 = param_2[2];
  *(undefined2 *)((int)param_1 + 0xe) = 0x14;
  *(undefined2 *)(param_1 + 3) = 0x14;
  *param_1 = fVar60;
  param_1[1] = fVar68;
  param_1[2] = fVar58;
  fVar60 = BITCAST(float, (int)(param_2[2] / 0.05235987 + 0.5));
  if (BITCAST(int, fVar60) < 0) {
    fVar60 = BITCAST(float, (BITCAST(int, fVar60) + 0x78));
  }
  param_1[0x12d] = fVar60;
  ceres_24f8a8((undefined4 *)(&local_1b4),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/evade/evade_vfh.cpp"),(undefined4)(0x24e)
              );
  poVar13 = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_1b4)));
  std____ostream_insert_char_std__char_traits_char(poVar13,"evade_vfh start pose(",0x15);
  poVar13 = (ostream *)(std__ostream___M_insert_double((double)*param_1));
  std____ostream_insert_char_std__char_traits_char(poVar13," ",1);
  poVar13 = (ostream *)(std__ostream___M_insert_double((double)param_1[1]));
  std____ostream_insert_char_std__char_traits_char(poVar13," ",1);
  poVar13 = (ostream *)(std__ostream___M_insert_double((double)(param_1[2] * 57.29578)));
  std____ostream_insert_char_std__char_traits_char(poVar13,"),g=(",5);
  poVar13 = (ostream *)((ostream *)std__ostream__operator(poVar13,*(short *)(param_1 + 3)));
  std____ostream_insert_char_std__char_traits_char(poVar13,",",1);
  poVar13 = (ostream *)((ostream *)std__ostream__operator(poVar13,*(short *)((int)param_1 + 0xe)));
  std____ostream_insert_char_std__char_traits_char(poVar13,")[",2);
  poVar13 = (ostream *)((ostream *)std__ostream__operator(poVar13,(int)param_1[8]));
  std____ostream_insert_char_std__char_traits_char(poVar13,"x",1);
  poVar13 = (ostream *)((ostream *)std__ostream__operator(poVar13,(int)param_1[9]));
  std____ostream_insert_char_std__char_traits_char(poVar13,"],obs=",6);
  std__ostream___M_insert_unsigned_long((ulong)poVar13);
  ceres_24ff84((undefined4 *)(&local_1b4));
  if (local_138 != (_List_node_base *)&local_138) {
    p_Var12 = (_List_node_base *)(local_138);
    do {
      p_Var31 = (_List_node_base *)(*(_List_node_base **)p_Var12);
      operator_delete(p_Var12);
      p_Var12 = (_List_node_base *)(p_Var31);
    } while (p_Var31 != (_List_node_base *)&local_138);
  }
  if ((undefined4 ********)local_184 != &local_184) {
    pppppppuVar14 = (undefined4 *******)(local_184);
    do {
      pppppppuVar32 = (undefined4 *******)((undefined4 *******)*pppppppuVar14);
      operator_delete(pppppppuVar14);
      pppppppuVar14 = (undefined4 *******)(pppppppuVar32);
    } while ((undefined4 ********)pppppppuVar32 != &local_184);
  }
  if (local_c8 != (void *)0x0) {
    operator_delete(local_c8);
  }
  if (local_d4 != (void *)0x0) {
    operator_delete(local_d4);
  }
  if (local_e0 != (void *)0x0) {
    operator_delete(local_e0);
  }
  if ((int ********)local_190 != &local_190) {
    pppppppiVar38 = (int *******)(local_190);
    do {
      pppppppiVar33 = (int *******)((int *******)*pppppppiVar38);
      operator_delete(pppppppiVar38);
      pppppppiVar38 = (int *******)(pppppppiVar33);
    } while ((int ********)pppppppiVar33 != &local_190);
  }
  if ((int ********)local_19c != &local_19c) {
    pppppppiVar38 = (int *******)(local_19c);
    do {
      pppppppiVar33 = (int *******)((int *******)*pppppppiVar38);
      operator_delete(pppppppiVar38);
      pppppppiVar38 = (int *******)(pppppppiVar33);
    } while ((int ********)pppppppiVar33 != &local_19c);
  }
  return;
}

