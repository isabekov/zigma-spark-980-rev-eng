// rea decompile_all
// name: FUN_0009d858
// address: 0x9d858
// body: available
// range: 0x9d858-0x9db73 inclusive
// range: 0x9dbc0-0x9e017 inclusive
// range: 0x9e03c-0x9e4a5 inclusive
// range: 0x9e4ec-0x9e7e9 inclusive
// range: 0x9e810-0x9eb33 inclusive
// range: 0x9eb44-0x9f39b inclusive
// range: 0x9f3a4-0x9fa03 inclusive
// range: 0x9fa40-0x9fdeb inclusive
// range: 0x9feb2-0x9febd inclusive
// range: 0x9fec8-0x9fecf inclusive
// range: 0x9fed2-0x9fedd inclusive
// range: 0x9ff3c-0x9ff3f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x9fecc to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x9ff3c to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0009d858(float *param_1,float *param_2,float *param_3,int *param_4,int *param_5,
                 pthread_mutex_t *param_6)

{
  short *psVar1;
  undefined1 uVar2;
  char cVar3;
  short sVar4;
  ushort uVar5;
  byte bVar6;
  undefined4 *puVar7;
  float *pfVar8;
  short sVar9;
  int iVar10;
  double *pdVar11;
  _List_node_base *p_Var12;
  ostream *poVar13;
  int iVar14;
  undefined4 uVar15;
  code cVar16;
  short extraout_r1;
  char *pcVar17;
  ushort *puVar18;
  int iVar19;
  float *pfVar20;
  float *pfVar21;
  short *psVar22;
  uint uVar23;
  ushort *puVar24;
  code *pcVar25;
  code *pcVar26;
  uint uVar27;
  int *piVar28;
  undefined4 *******pppppppuVar29;
  undefined4 *******pppppppuVar30;
  int iVar31;
  uint uVar32;
  int iVar33;
  void *pvVar34;
  void *__n;
  void *pvVar35;
  byte *pbVar36;
  int *piVar37;
  float *pfVar38;
  int iVar39;
  code *pcVar40;
  bool bVar41;
  uint in_fpscr;
  float extraout_s1;
  float extraout_s1_00;
  float extraout_s1_01;
  float extraout_s1_02;
  float *extraout_s1_03;
  float extraout_s2;
  float extraout_s2_00;
  code *extraout_s2_01;
  float extraout_s3;
  float extraout_s3_00;
  code *extraout_s3_01;
  float fVar42;
  double dVar43;
  undefined4 extraout_s13;
  undefined4 extraout_s13_00;
  undefined8 uVar44;
  code *pcVar45;
  uint uVar47;
  uint uVar48;
  double dVar46;
  float fVar49;
  code *pcVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  code *pcVar57;
  float fVar58;
  undefined4 ******ppppppuVar59;
  float fVar60;
  undefined4 ******ppppppuVar61;
  float fVar62;
  float *local_214;
  float local_20c;
  uint local_1f8;
  float local_1e0;
  float local_1dc;
  float *local_1d8;
  float local_1d4;
  float local_1d0;
  undefined1 auStack_1cc [8];
  undefined1 auStack_1c4 [8];
  undefined1 auStack_1bc [8];
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  undefined4 *******local_19c;
  undefined4 *******local_198;
  int local_194;
  undefined4 *******local_190;
  undefined4 *******local_18c;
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
  undefined4 *******local_138;
  undefined4 *******local_134;
  float local_130;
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
  
  local_94 = (code *)0x0;
  local_90 = (code *)0x0;
  local_8c = (code *)0x0;
  param_1[4] = *param_2 - 0.4;
  param_1[5] = *param_2 + 0.4;
  param_1[6] = param_2[1] - 0.4;
  param_1[7] = param_2[1] + 0.4;
  local_94 = operator_new(0x1a44);
  pcVar26 = local_94 + 0x1a44;
  local_8c = pcVar26;
  memset(local_94,0,0x1a44);
  param_1[8] = 5.74532e-44;
  param_1[9] = 5.74532e-44;
  local_9c = (float *)&DAT_00000029;
  local_98 = 5.74532e-44;
  local_90 = pcVar26;
  FUN_0009d0e0(param_1 + 10,&local_94);
  if (local_94 != (code *)0x0) {
    operator_delete(local_94);
  }
  memset((void *)param_1[0x102],0,0x1e0);
  *(undefined1 *)((int)param_1 + 0xa8e) = 0;
  param_1[0x298] = param_1[0x297];
  local_e0 = (void *)0x0;
  local_dc = 0;
  local_d8 = 0;
  local_d4 = (void *)0x0;
  local_d0 = 0;
  local_cc = 0;
  local_c8 = (void *)0x0;
  local_c4 = 0;
  local_c0 = 0;
  local_194 = 0;
  local_188 = 0;
  local_19c = &local_19c;
  local_198 = &local_19c;
  local_190 = &local_190;
  local_18c = &local_190;
  iVar10 = pthread_mutex_lock(param_6);
  if (iVar10 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar10);
  }
  local_b4 = (float)param_5[0xb];
  local_a4 = (float *)param_5[0xf];
  local_a8 = param_5[0xe];
  local_b0 = (float)param_5[0xc];
  local_138 = (undefined4 *******)(param_2[1] + 0.41);
  local_134 = (undefined4 *******)(0.41 - *param_2);
  local_ac = param_5[0xd];
  local_130 = 0.82;
  local_12c = 0.82;
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)(byte)DAT_0047e3f0 << 0x1f)) &&
     (iVar10 = __cxa_guard_acquire(&DAT_0047e3f0), iVar10 != 0)) {
    FUN_000501cc(&DAT_0047e3f4);
    __cxa_guard_release(&DAT_0047e3f0);
    __aeabi_atexit(&DAT_0047e3f4,FUN_000501f4 + 1,&DAT_004687e8);
  }
  local_128 = (float *)FUN_00050868(0,&DAT_0047e3f4,param_5,&local_138);
  uVar47 = (uint)extraout_s1;
  fVar62 = extraout_s1 + extraout_s3;
  iVar10 = param_5[0xe];
  fVar56 = (float)VectorSignedToFloat(uVar47,(byte)(in_fpscr >> 0x16) & 3);
  in_fpscr = in_fpscr & 0xfffffff;
  iVar33 = param_5[0xd];
  local_124 = extraout_s1;
  local_120 = (code *)extraout_s2;
  local_11c = (code *)extraout_s3;
  if (fVar56 < fVar62) {
    uVar48 = (uint)(float)local_128;
    iVar39 = iVar33 * uVar47;
    fVar54 = extraout_s2 + (float)local_128;
    fVar60 = (float)VectorSignedToFloat(uVar48,(byte)(in_fpscr >> 0x16) & 3);
    do {
      in_fpscr = in_fpscr & 0xfffffff;
      if (fVar60 < fVar54) {
        uVar32 = ~uVar47 >> 0x1f;
        if (iVar10 <= (int)uVar47) {
          uVar32 = 0;
        }
        uVar27 = uVar48;
        fVar52 = fVar60;
        do {
          if (uVar32 != 0) {
            uVar23 = ~uVar27 >> 0x1f;
            if (iVar33 <= (int)uVar27) {
              uVar23 = 0;
            }
            if ((uVar23 != 0) && (*(byte *)(*param_5 + uVar27 + iVar39) < 0x7b)) {
              DataMemoryBarrier(0x1b);
              if ((-1 < (int)((uint)(byte)DAT_0047e3f0 << 0x1f)) &&
                 (iVar19 = __cxa_guard_acquire(&DAT_0047e3f0), iVar19 != 0)) {
                FUN_000501cc(&DAT_0047e3f4);
                __cxa_guard_release(&DAT_0047e3f0);
                __aeabi_atexit(&DAT_0047e3f4,FUN_000501f4 + 1,&DAT_004687e8);
              }
              local_1a4 = fVar52;
              local_1a0 = fVar56;
              fVar52 = (float)FUN_00050294(&DAT_0047e3f4,param_5,&local_1a4);
              local_1ac = fVar52;
              local_1a8 = extraout_s1_01;
              p_Var12 = operator_new(0x10);
              *(float *)(p_Var12 + 8) = -extraout_s1_01;
              *(float *)(p_Var12 + 0xc) = fVar52;
              std::__detail::_List_node_base::_M_hook(p_Var12);
              local_194 = local_194 + 1;
            }
          }
          uVar27 = uVar27 + 1;
          fVar52 = (float)VectorSignedToFloat(uVar27,(byte)(in_fpscr >> 0x16) & 3);
          in_fpscr = in_fpscr & 0xfffffff;
        } while (fVar52 < fVar54);
      }
      uVar47 = uVar47 + 1;
      iVar39 = iVar39 + iVar33;
      fVar56 = (float)VectorSignedToFloat(uVar47,(byte)(in_fpscr >> 0x16) & 3);
      uVar32 = in_fpscr | (uint)(fVar62 < fVar56) << 0x1f | (uint)(fVar62 == fVar56) << 0x1e;
      in_fpscr = uVar32 | (uint)(NAN(fVar62) || NAN(fVar56)) << 0x1c;
      bVar6 = (byte)(uVar32 >> 0x18);
    } while (!(bool)(bVar6 >> 6 & 1) && bVar6 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1));
  }
  if (*(char *)(param_1 + 0x2a3) != '\0') {
    local_fc = (code *)0x3fc00000;
    local_100 = 0.75 - (param_1[0x2a0] + param_1[0x29d]) * 0.5;
    local_104 = (float *)((param_1[0x2a1] + param_1[0x29e]) * 0.5 + 0.75);
    local_f8 = (code *)0x3fc00000;
    DataMemoryBarrier(0x1b);
    if ((-1 < (int)((uint)(byte)DAT_0047e3f0 << 0x1f)) &&
       (iVar10 = __cxa_guard_acquire(&DAT_0047e3f0), iVar10 != 0)) {
      FUN_000501cc(&DAT_0047e3f4);
      __cxa_guard_release(&DAT_0047e3f0);
      __aeabi_atexit(&DAT_0047e3f4,FUN_000501f4 + 1,&DAT_004687e8);
    }
    local_9c = (float *)FUN_00050868(0,&DAT_0047e3f4,param_5,&local_104);
    uVar47 = (uint)extraout_s1_02;
    iVar10 = param_5[0xe];
    fVar56 = (float)VectorSignedToFloat(uVar47,(byte)(in_fpscr >> 0x16) & 3);
    in_fpscr = in_fpscr & 0xfffffff;
    iVar33 = param_5[0xd];
    local_98 = extraout_s1_02;
    local_94 = extraout_s2_01;
    local_90 = extraout_s3_01;
    if (fVar56 < extraout_s1_02 + (float)extraout_s3_01) {
      iVar19 = (int)(float)local_9c;
      iVar39 = iVar33 * uVar47;
      fVar62 = (float)extraout_s2_01 + (float)local_9c;
      fVar54 = (float)VectorSignedToFloat(iVar19,(byte)(in_fpscr >> 0x16) & 3);
      do {
        if (fVar54 < fVar62) {
          uVar48 = ~uVar47 >> 0x1f;
          if (iVar10 <= (int)uVar47) {
            uVar48 = 0;
          }
          iVar31 = iVar19;
          fVar60 = fVar54;
          do {
            if (uVar48 != 0) {
              bVar41 = iVar31 == 0;
              if (-1 < iVar31) {
                bVar41 = iVar33 == iVar31;
              }
              if ((!bVar41 && (-1 < iVar31 && iVar31 <= iVar33)) &&
                 (*(byte *)(*param_5 + iVar31 + iVar39) < 0x7b)) {
                DataMemoryBarrier(0x1b);
                if ((-1 < (int)((uint)(byte)DAT_0047e3f0 << 0x1f)) &&
                   (iVar14 = __cxa_guard_acquire(&DAT_0047e3f0), iVar14 != 0)) {
                  FUN_000501cc(&DAT_0047e3f4);
                  __cxa_guard_release(&DAT_0047e3f0);
                  __aeabi_atexit(&DAT_0047e3f4,FUN_000501f4 + 1,&DAT_004687e8);
                }
                local_148 = fVar60;
                local_144 = fVar56;
                pfVar20 = (float *)FUN_00050294(&DAT_0047e3f4,param_5,&local_148);
                local_178 = pfVar20;
                local_174 = extraout_s1_03;
                p_Var12 = operator_new(0x10);
                *(float *)(p_Var12 + 8) = -(float)extraout_s1_03;
                *(float **)(p_Var12 + 0xc) = pfVar20;
                std::__detail::_List_node_base::_M_hook(p_Var12);
                local_194 = local_194 + 1;
              }
            }
            iVar31 = iVar31 + 1;
            fVar60 = (float)VectorSignedToFloat(iVar31,(byte)(in_fpscr >> 0x16) & 3);
            in_fpscr = in_fpscr & 0xfffffff;
          } while (fVar60 < fVar62);
        }
        uVar47 = uVar47 + 1;
        iVar39 = iVar39 + iVar33;
        fVar56 = (float)VectorSignedToFloat(uVar47,(byte)(in_fpscr >> 0x16) & 3);
      } while (fVar56 < extraout_s1_02 + (float)extraout_s3_01);
    }
  }
  pthread_mutex_unlock(param_6);
  DataMemoryBarrier(0x1b);
  uVar47 = DAT_00480c40 & 1;
  if (((DAT_00480c40 & 1) == 0) && (iVar10 = __cxa_guard_acquire(&DAT_00480c40), iVar10 != 0)) {
    DAT_00480c80 = &DAT_00480c78;
    DAT_00480c84 = &DAT_00480c78;
    DAT_00480c98 = &DAT_00480c90;
    DAT_00480c9c = &DAT_00480c90;
    DAT_00480cb1 = (undefined1)uVar47;
    DAT_00480c68 = &DAT_00480c60;
    DAT_00480c6c = &DAT_00480c60;
    DAT_00480c44 = uVar47;
    DAT_00480c48 = uVar47;
    DAT_00480c4c = uVar47;
    DAT_00480c50 = uVar47;
    DAT_00480c54 = uVar47;
    DAT_00480c58 = uVar47;
    DAT_00480c60 = uVar47;
    DAT_00480c64 = uVar47;
    DAT_00480c70 = uVar47;
    DAT_00480c78 = uVar47;
    DAT_00480c7c = uVar47;
    DAT_00480c88 = uVar47;
    DAT_00480c90 = uVar47;
    DAT_00480c94 = uVar47;
    DAT_00480ca0 = uVar47;
    DAT_00480cbc = uVar47;
    DAT_00480ccc = uVar47;
    DAT_00480cd4 = uVar47;
    DAT_00480cd8 = uVar47;
    DAT_00480cdc = uVar47;
    DAT_00480ce0 = uVar47;
    DAT_00480ce4 = uVar47;
    DAT_00480ce8 = uVar47;
    DAT_00480cfc = DAT_00480cb1;
    DAT_00480d00 = uVar47;
    DAT_00480d04 = uVar47;
    DAT_00480d08 = uVar47;
    __cxa_guard_release(&DAT_00480c40);
    __aeabi_atexit(&DAT_00480c44,FUN_0002fd5c + 1,&DAT_004687e8);
  }
  local_120 = (code *)0x0;
  local_128 = operator_new(0xc);
  *local_128 = (float)&local_190;
  local_128[1] = (float)param_2;
  local_128[2] = 0.6;
  local_11c = (code *)&LAB_0009c6b4_1;
  local_120 = FUN_0009c668 + 1;
  FUN_000a73dc(&DAT_00480c44,4,&local_128);
  if (local_120 != (code *)0x0) {
    (*local_120)(&local_128,&local_128,3);
  }
  pdVar11 = (double *)FUN_000acbdc();
  dVar46 = pdVar11[1];
  dVar43 = *pdVar11;
  sincosf(param_2[2],&local_1dc,&local_1e0);
  iVar10 = 0;
  local_17c = 0;
  fVar60 = (float)dVar46 * local_1dc;
  fVar54 = (float)dVar46 * local_1e0;
  fVar56 = (float)dVar43 * local_1e0;
  fVar62 = (float)dVar43 * local_1dc;
  pfVar20 = param_3;
  local_184 = &local_184;
  local_180 = &local_184;
  do {
    while( true ) {
      fVar52 = *pfVar20;
      pfVar20 = pfVar20 + 1;
      uVar47 = in_fpscr & 0xfffffff | (uint)(fVar52 < 0.0) << 0x1f | (uint)(fVar52 == 0.0) << 0x1e;
      in_fpscr = uVar47 | (uint)NAN(fVar52) << 0x1c;
      bVar6 = (byte)(uVar47 >> 0x18);
      if (!(bool)(bVar6 >> 6 & 1) && bVar6 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) break;
LAB_0009dbc2:
      iVar10 = iVar10 + 1;
      if (iVar10 == 0x168) goto LAB_0009dc7a;
    }
    fVar49 = (float)VectorSignedToFloat(iVar10,(byte)(in_fpscr >> 0x16) & 3);
    fVar58 = *param_2;
    sincosf(param_2[2] - fVar49 * 0.01745239,&local_1dc,&local_1e0);
    fVar55 = fVar60 + fVar56 + fVar58 + local_1e0 * fVar52;
    fVar53 = (fVar62 - fVar54) + param_2[1] + local_1dc * fVar52;
    fVar49 = hypotf(fVar55 - fVar58,fVar53 - param_2[1]);
    fVar52 = (float)FUN_000a2ae0();
    fVar52 = fVar52 / 2000.0 - 0.01;
    uVar47 = in_fpscr & 0xfffffff | (uint)(fVar49 < fVar52) << 0x1f |
             (uint)(fVar49 == fVar52) << 0x1e;
    in_fpscr = uVar47 | (uint)(NAN(fVar49) || NAN(fVar52)) << 0x1c;
    bVar6 = (byte)(uVar47 >> 0x18);
    if ((bool)(bVar6 >> 6 & 1) || bVar6 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) goto LAB_0009dbc2;
    fVar52 = (float)FUN_000a2ae0();
    fVar52 = fVar52 / 1000.0;
    uVar47 = in_fpscr & 0xfffffff | (uint)(fVar52 < fVar49) << 0x1f |
             (uint)(fVar52 == fVar49) << 0x1e;
    in_fpscr = uVar47 | (uint)(NAN(fVar52) || NAN(fVar49)) << 0x1c;
    bVar6 = (byte)(uVar47 >> 0x18);
    if ((bool)(bVar6 >> 6 & 1) || bVar6 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) goto LAB_0009dbc2;
    p_Var12 = operator_new(0x10);
    iVar10 = iVar10 + 1;
    *(float *)(p_Var12 + 8) = fVar55;
    *(float *)(p_Var12 + 0xc) = fVar53;
    std::__detail::_List_node_base::_M_hook(p_Var12);
    local_17c = local_17c + 1;
  } while (iVar10 != 0x168);
LAB_0009dc7a:
  pfVar20 = local_a4;
  if (*(char *)(param_1 + 0x2a3) == '\0') goto LAB_0009e0f6;
  fVar56 = param_1[0x2a0] - param_1[0x29d];
  fVar62 = param_1[0x2a1] - param_1[0x29e];
  fVar54 = (float)VectorSignedToFloat(local_a8 + -1,(byte)(in_fpscr >> 0x16) & 3);
  fVar56 = fVar56 * fVar56 + fVar62 * fVar62;
  iVar10 = (int)local_b4;
  fVar54 = fVar54 - local_b0;
  in_fpscr = in_fpscr & 0xfffffff;
  fVar62 = SQRT(fVar56);
  if (fVar56 < 0.0) {
    sqrtf(fVar56);
  }
  uVar48 = in_fpscr & 0xfffffff | (uint)(fVar62 < 1.4) << 0x1f | (uint)(fVar62 == 1.4) << 0x1e;
  uVar47 = uVar48 | (uint)NAN(fVar62) << 0x1c;
  bVar6 = (byte)(uVar48 >> 0x18);
  if (!(bool)(bVar6 >> 6 & 1) && bVar6 >> 7 == ((byte)(uVar47 >> 0x1c) & 1)) {
    FUN_0024f8a8(&local_1d4,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/evade/evade_vfh.cpp",
                 0x19e);
    poVar13 = (ostream *)FUN_0024ffcc(&local_1d4);
    std::__ostream_insert<char,std::char_traits<char>>(poVar13,"evade:st_dist too far",0x15);
    FUN_0024ff84(&local_1d4);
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
     (iVar33 = __cxa_guard_acquire(&DAT_0047e3f0), iVar33 != 0)) {
    FUN_000501cc(&DAT_0047e3f4);
    __cxa_guard_release(&DAT_0047e3f0);
    __aeabi_atexit(&DAT_0047e3f4,FUN_000501f4 + 1,&DAT_004687e8);
  }
  local_138 = (undefined4 *******)FUN_00050868(0,&DAT_0047e3f4,&local_e0,&local_148);
  fVar62 = (float)VectorSignedToFloat(iVar10,(byte)(uVar47 >> 0x16) & 3);
  fVar56 = (float)VectorSignedToFloat((int)fVar54,(byte)(uVar47 >> 0x16) & 3);
  pvVar35 = (void *)param_1[0x2a4];
  pvVar34 = (void *)param_1[0x2a5];
  local_124 = 0.0;
  local_128 = (float *)0x0;
  local_120 = (code *)0x0;
  local_11c = (code *)0x0;
  local_110 = (void *)0x0;
  local_10c = 0.0;
  local_108 = 0.0;
  local_114 = 0.0;
  local_118 = (code *)0x0;
  local_130 = extraout_s2_00;
  local_12c = extraout_s3_00;
  if (pvVar34 == pvVar35) {
LAB_0009e526:
    pcVar50 = (code *)(int)extraout_s2_00;
    pcVar26 = (code *)VectorSignedToFloat((int)(fVar62 - (float)local_138),
                                          (byte)(uVar47 >> 0x16) & 3);
    pcVar57 = (code *)VectorSignedToFloat((int)(fVar56 - extraout_s1_00),(byte)(uVar47 >> 0x16) & 3)
    ;
    local_ec = (void *)0x0;
    fVar56 = (float)(int)extraout_s3_00;
    local_e8 = (void *)0x0;
    local_e4 = (void *)0x0;
    uVar48 = (int)fVar56 * (int)pcVar50;
    if (uVar48 == 0) {
      pvVar34 = (void *)0x0;
    }
    else {
      local_ec = operator_new(uVar48);
      pvVar34 = (void *)((int)local_ec + uVar48);
      local_e4 = pvVar34;
      memset(local_ec,0,uVar48);
    }
    local_124 = 1.0 / (float)pfVar20;
    local_104 = pfVar20;
    local_128 = pfVar20;
    local_120 = pcVar26;
    local_11c = pcVar57;
    local_118 = pcVar50;
    local_114 = fVar56;
    local_100 = local_124;
    local_fc = pcVar26;
    local_f8 = pcVar57;
    local_f4 = pcVar50;
    local_f0 = fVar56;
    local_e8 = pvVar34;
    FUN_0002dc6c(&local_110,&local_ec);
    pvVar34 = local_ec;
  }
  else {
    fVar54 = (float)VectorUnsignedToFloat((int)pvVar34 - (int)pvVar35,(byte)(uVar47 >> 0x16) & 3);
    uVar47 = uVar47 & 0xfffffff;
    if (fVar54 != extraout_s3_00 * extraout_s2_00) goto LAB_0009e526;
    pcVar26 = (code *)VectorSignedToFloat((int)(fVar62 - (float)local_138),
                                          (byte)(uVar47 >> 0x16) & 3);
    local_124 = 1.0 / (float)pfVar20;
    local_118 = (code *)(int)extraout_s2_00;
    pcVar57 = (code *)VectorSignedToFloat((int)(fVar56 - extraout_s1_00),(byte)(uVar47 >> 0x16) & 3)
    ;
    local_7c = param_1[0x2a6];
    param_1[0x2a4] = 0.0;
    local_114 = (float)(int)extraout_s3_00;
    param_1[0x2a5] = 0.0;
    param_1[0x2a6] = 0.0;
    local_9c = pfVar20;
    local_128 = pfVar20;
    local_120 = pcVar26;
    local_11c = pcVar57;
    local_98 = local_124;
    local_94 = pcVar26;
    local_90 = pcVar57;
    local_8c = local_118;
    local_88 = local_114;
    local_84 = pvVar35;
    local_80 = pvVar34;
    FUN_0002dc6c(&local_110,&local_84);
    pvVar34 = local_84;
  }
  if (pvVar34 != (void *)0x0) {
    operator_delete(pvVar34);
  }
  local_20c = (float)(int)extraout_s3_00;
  fVar54 = 1.0 / (float)pfVar20;
  pcVar50 = (code *)(int)extraout_s2_00;
  fVar62 = local_124 * 0.0;
  fVar56 = (float)VectorSignedToFloat((int)((float)local_120 + local_124 * local_1ac),
                                      (byte)(uVar47 >> 0x16) & 3);
  uVar47 = uVar47 & 0xfffffff;
  uVar32 = uVar47 | (uint)(fVar56 < fVar62) << 0x1f;
  uVar48 = uVar32 | (uint)(NAN(fVar56) || NAN(fVar62)) << 0x1c;
  if ((byte)(uVar32 >> 0x1f) == ((byte)(uVar48 >> 0x1c) & 1)) {
    fVar60 = (float)VectorSignedToFloat(local_118,(byte)(uVar48 >> 0x16) & 3);
    uVar48 = uVar47;
    if (fVar60 <= fVar56 + fVar62) goto LAB_0009df72;
    fVar56 = (float)VectorSignedToFloat((int)((float)local_11c + local_124 * local_1a8),
                                        (byte)(uVar47 >> 0x16) & 3);
    uVar32 = uVar47 | (uint)(fVar56 < fVar62) << 0x1f;
    uVar48 = uVar32 | (uint)(NAN(fVar56) || NAN(fVar62)) << 0x1c;
    if ((byte)(uVar32 >> 0x1f) != ((byte)(uVar48 >> 0x1c) & 1)) goto LAB_0009df72;
    fVar52 = (float)VectorSignedToFloat(local_114,(byte)(uVar48 >> 0x16) & 3);
    uVar48 = uVar47;
    if (fVar52 <= fVar56 + fVar62) goto LAB_0009df72;
    fVar56 = (float)VectorSignedToFloat((int)((float)local_120 + local_124 * local_1a4),
                                        (byte)(uVar47 >> 0x16) & 3);
    uVar32 = uVar47 | (uint)(fVar62 == fVar56) << 0x1e;
    uVar48 = uVar32 | (uint)(fVar56 <= fVar62) << 0x1d;
    if ((bool)((byte)(uVar48 >> 0x1d) & 1) && !SUB41(uVar32 >> 0x1e,0)) goto LAB_0009df72;
    fVar56 = fVar62 + fVar56;
    uVar32 = uVar47 | (uint)(fVar60 < fVar56) << 0x1f | (uint)(fVar60 == fVar56) << 0x1e;
    uVar48 = uVar32 | (uint)(NAN(fVar60) || NAN(fVar56)) << 0x1c;
    bVar6 = (byte)(uVar32 >> 0x18);
    if ((bool)(bVar6 >> 6 & 1) || bVar6 >> 7 != ((byte)(uVar48 >> 0x1c) & 1)) goto LAB_0009df72;
    fVar56 = (float)VectorSignedToFloat((int)((float)local_11c + local_124 * local_1a0),
                                        (byte)(uVar48 >> 0x16) & 3);
    uVar32 = uVar47 | (uint)(fVar62 == fVar56) << 0x1e;
    uVar48 = uVar32 | (uint)(fVar56 <= fVar62) << 0x1d;
    if ((bool)((byte)(uVar48 >> 0x1d) & 1) && !SUB41(uVar32 >> 0x1e,0)) goto LAB_0009df72;
    fVar62 = fVar62 + fVar56;
    uVar47 = uVar47 | (uint)(fVar52 < fVar62) << 0x1f | (uint)(fVar52 == fVar62) << 0x1e;
    uVar48 = uVar47 | (uint)(NAN(fVar52) || NAN(fVar62)) << 0x1c;
    bVar6 = (byte)(uVar47 >> 0x18);
    if ((bool)(bVar6 >> 6 & 1) || bVar6 >> 7 != ((byte)(uVar48 >> 0x1c) & 1)) goto LAB_0009df72;
    for (piVar28 = (int *)*param_4; piVar28 != param_4; piVar28 = (int *)*piVar28) {
      fVar49 = (float)piVar28[3];
      fVar60 = (float)piVar28[2];
      fVar56 = (float)FUN_000a2ae0();
      fVar62 = (float)VectorSignedToFloat(local_118,(byte)(uVar48 >> 0x16) & 3);
      fVar60 = (float)VectorSignedToFloat((int)((float)local_120 + fVar60 * local_124),
                                          (byte)(uVar48 >> 0x16) & 3);
      fVar56 = (fVar56 / 2000.0) * 0.35 * local_124;
      fVar52 = fVar60 - fVar56;
      uVar47 = uVar48 & 0xfffffff;
      uVar32 = uVar47 | (uint)(fVar52 < fVar62) << 0x1f;
      uVar48 = uVar32 | (uint)(NAN(fVar52) || NAN(fVar62)) << 0x1c;
      if ((byte)(uVar32 >> 0x1f) != ((byte)(uVar48 >> 0x1c) & 1)) {
        uVar48 = uVar47;
        if (0.0 <= fVar60 + fVar56) {
          fVar53 = (float)VectorSignedToFloat(local_114,(byte)(uVar47 >> 0x16) & 3);
          fVar49 = (float)VectorSignedToFloat((int)((float)local_11c - fVar49 * local_124),
                                              (byte)(uVar47 >> 0x16) & 3);
          fVar62 = fVar49 - fVar56;
          uVar32 = uVar47 | (uint)(fVar62 < fVar53) << 0x1f;
          uVar48 = uVar32 | (uint)(NAN(fVar62) || NAN(fVar53)) << 0x1c;
          if ((byte)(uVar32 >> 0x1f) != ((byte)(uVar48 >> 0x1c) & 1)) {
            uVar48 = uVar47;
            if (0.0 <= fVar49 + fVar56) {
              iVar10 = (int)(fVar49 + fVar56);
              pcVar40 = (code *)((int)fVar52 & ~((int)fVar52 >> 0x1f));
              uVar32 = (int)fVar62 & ~((int)fVar62 >> 0x1f);
              pcVar45 = (code *)(int)(fVar60 + fVar56);
              if ((int)local_114 + -1 <= iVar10) {
                iVar10 = (int)local_114 + -1;
              }
              fVar62 = (float)VectorSignedToFloat((int)(short)uVar32,(byte)(uVar47 >> 0x16) & 3);
              if ((int)(local_118 + -1) <= (int)pcVar45) {
                pcVar45 = local_118 + -1;
              }
              fVar52 = (float)VectorSignedToFloat((int)(short)pcVar40,(byte)(uVar47 >> 0x16) & 3);
              fVar49 = (fVar62 + 0.5) - fVar49;
              if ((int)uVar32 <= iVar10) {
                if ((int)pcVar40 <= (int)pcVar45) {
                  do {
                    pcVar25 = pcVar40;
                    fVar62 = (fVar52 + 0.5) - fVar60;
                    do {
                      fVar53 = (float)VectorSignedToFloat((int)(fVar49 * fVar49 + fVar62 * fVar62),
                                                          (byte)(uVar47 >> 0x16) & 3);
                      if (fVar53 <= fVar56 * fVar56) {
                        pcVar25[(int)((int)local_110 + (int)local_118 * uVar32)] =
                             (code)((byte)pcVar25[(int)((int)local_110 + (int)local_118 * uVar32)] |
                                   1);
                      }
                      pcVar25 = pcVar25 + 1;
                      fVar62 = fVar62 + 1.0;
                    } while (pcVar25 != pcVar45 + 1);
                    uVar32 = uVar32 + 1;
                    fVar49 = fVar49 + 1.0;
                  } while (uVar32 != iVar10 + 1U);
                }
              }
            }
          }
        }
      }
    }
    __n = (void *)((int)local_20c * (int)pcVar50);
    local_ec = (void *)0x0;
    local_e8 = (void *)0x0;
    local_e4 = (void *)0x0;
    pvVar34 = (void *)0x0;
    pvVar35 = __n;
    if (__n != (void *)0x0) {
      pvVar34 = operator_new((uint)__n);
      pvVar35 = (void *)((int)pvVar34 + (int)__n);
      local_ec = pvVar34;
      local_e4 = pvVar35;
      memset(pvVar34,0,(size_t)__n);
    }
    local_f0 = local_20c;
    local_104 = pfVar20;
    pppppppuVar29 = local_19c;
    local_100 = fVar54;
    local_fc = pcVar26;
    local_f8 = pcVar57;
    local_f4 = pcVar50;
    local_e8 = pvVar35;
    if ((undefined4 ********)local_19c == &local_19c) {
      pppppppuVar30 = local_184;
      if ((undefined4 ********)local_184 != &local_184) goto LAB_0009eb44;
LAB_0009ecb8:
    }
    else {
      do {
        ppppppuVar59 = pppppppuVar29[3];
        ppppppuVar61 = pppppppuVar29[2];
        fVar56 = (float)FUN_000a2ae0();
        local_9c = (float *)CONCAT31(local_9c._1_3_,0xfe);
        fVar62 = (float)VectorSignedToFloat(local_f4,(byte)(uVar48 >> 0x16) & 3);
        fVar60 = (float)VectorSignedToFloat((int)((float)local_fc + (float)ppppppuVar61 * local_100)
                                            ,(byte)(uVar48 >> 0x16) & 3);
        fVar54 = (fVar56 / 2000.0) * 0.5 * local_100;
        fVar56 = fVar60 - fVar54;
        uVar47 = uVar48 & 0xfffffff;
        uVar32 = uVar47 | (uint)(fVar56 < fVar62) << 0x1f;
        uVar48 = uVar32 | (uint)(NAN(fVar56) || NAN(fVar62)) << 0x1c;
        if ((byte)(uVar32 >> 0x1f) != ((byte)(uVar48 >> 0x1c) & 1)) {
          uVar48 = uVar47;
          if (0.0 <= fVar60 + fVar54) {
            fVar62 = (float)VectorSignedToFloat(local_f0,(byte)(uVar47 >> 0x16) & 3);
            fVar49 = (float)VectorSignedToFloat((int)((float)local_f8 -
                                                     (float)ppppppuVar59 * local_100),
                                                (byte)(uVar47 >> 0x16) & 3);
            fVar52 = fVar49 - fVar54;
            uVar32 = uVar47 | (uint)(fVar52 < fVar62) << 0x1f;
            uVar48 = uVar32 | (uint)(NAN(fVar52) || NAN(fVar62)) << 0x1c;
            if ((byte)(uVar32 >> 0x1f) != ((byte)(uVar48 >> 0x1c) & 1)) {
              uVar48 = uVar47;
              if (0.0 <= fVar49 + fVar54) {
                iVar10 = (int)(fVar49 + fVar54);
                pcVar57 = (code *)((int)fVar56 & ~((int)fVar56 >> 0x1f));
                uVar32 = (int)fVar52 & ~((int)fVar52 >> 0x1f);
                pcVar26 = (code *)(int)(fVar60 + fVar54);
                if ((int)local_f0 + -1 <= iVar10) {
                  iVar10 = (int)local_f0 + -1;
                }
                fVar56 = (float)VectorSignedToFloat((int)(short)uVar32,(byte)(uVar47 >> 0x16) & 3);
                if ((int)(local_f4 + -1) <= (int)pcVar26) {
                  pcVar26 = local_f4 + -1;
                }
                fVar62 = (float)VectorSignedToFloat((int)(short)pcVar57,(byte)(uVar47 >> 0x16) & 3);
                fVar49 = (fVar56 + 0.5) - fVar49;
                if ((int)uVar32 <= iVar10) {
                  if ((int)pcVar57 <= (int)pcVar26) {
                    do {
                      pcVar45 = pcVar57;
                      fVar56 = (fVar62 + 0.5) - fVar60;
                      do {
                        fVar52 = (float)VectorSignedToFloat((int)(fVar49 * fVar49 + fVar56 * fVar56)
                                                            ,(byte)(uVar47 >> 0x16) & 3);
                        if (fVar52 <= fVar54 * fVar54) {
                          cVar16 = *(code *)((int)local_ec + (int)(pcVar45 + (int)local_f4 * uVar32)
                                            );
                          if (cVar16 != (code)0xff) {
                            cVar16 = (code)0xfe;
                          }
                          *(code *)((int)local_ec + (int)(pcVar45 + (int)local_f4 * uVar32)) =
                               cVar16;
                        }
                        pcVar45 = pcVar45 + 1;
                        fVar56 = fVar56 + 1.0;
                      } while (pcVar45 != pcVar26 + 1);
                      uVar32 = uVar32 + 1;
                      fVar49 = fVar49 + 1.0;
                    } while (uVar32 != iVar10 + 1U);
                  }
                }
              }
            }
          }
        }
        pppppppuVar29 = (undefined4 *******)*pppppppuVar29;
        pppppppuVar30 = local_184;
        pvVar34 = local_ec;
      } while ((undefined4 ********)pppppppuVar29 != &local_19c);
      while( true ) {
        local_ec = pvVar34;
        if ((undefined4 ********)pppppppuVar30 == &local_184) break;
LAB_0009eb44:
        ppppppuVar59 = pppppppuVar30[3];
        ppppppuVar61 = pppppppuVar30[2];
        fVar56 = (float)FUN_000a2ae0();
        fVar62 = (float)VectorSignedToFloat(local_f4,(byte)(uVar48 >> 0x16) & 3);
        fVar60 = (float)VectorSignedToFloat((int)((float)local_fc + (float)ppppppuVar61 * local_100)
                                            ,(byte)(uVar48 >> 0x16) & 3);
        fVar54 = (fVar56 / 2000.0) * 0.5 * local_100;
        fVar56 = fVar60 - fVar54;
        uVar47 = uVar48 & 0xfffffff;
        uVar32 = uVar47 | (uint)(fVar56 < fVar62) << 0x1f;
        uVar48 = uVar32 | (uint)(NAN(fVar56) || NAN(fVar62)) << 0x1c;
        if ((byte)(uVar32 >> 0x1f) != ((byte)(uVar48 >> 0x1c) & 1)) {
          uVar48 = uVar47;
          if (0.0 <= fVar60 + fVar54) {
            fVar62 = (float)VectorSignedToFloat(local_f0,(byte)(uVar47 >> 0x16) & 3);
            fVar49 = (float)VectorSignedToFloat((int)((float)local_f8 -
                                                     (float)ppppppuVar59 * local_100),
                                                (byte)(uVar47 >> 0x16) & 3);
            fVar52 = fVar49 - fVar54;
            uVar32 = uVar47 | (uint)(fVar52 < fVar62) << 0x1f;
            uVar48 = uVar32 | (uint)(NAN(fVar52) || NAN(fVar62)) << 0x1c;
            if ((byte)(uVar32 >> 0x1f) != ((byte)(uVar48 >> 0x1c) & 1)) {
              uVar48 = uVar47;
              if (0.0 <= fVar49 + fVar54) {
                iVar10 = (int)(fVar49 + fVar54);
                pcVar57 = (code *)((int)fVar56 & ~((int)fVar56 >> 0x1f));
                uVar32 = (int)fVar52 & ~((int)fVar52 >> 0x1f);
                pcVar26 = (code *)(int)(fVar60 + fVar54);
                if ((int)local_f0 + -1 <= iVar10) {
                  iVar10 = (int)local_f0 + -1;
                }
                fVar56 = (float)VectorSignedToFloat((int)(short)uVar32,(byte)(uVar47 >> 0x16) & 3);
                if ((int)(local_f4 + -1) <= (int)pcVar26) {
                  pcVar26 = local_f4 + -1;
                }
                fVar62 = (float)VectorSignedToFloat((int)(short)pcVar57,(byte)(uVar47 >> 0x16) & 3);
                fVar49 = (fVar56 + 0.5) - fVar49;
                if ((int)uVar32 <= iVar10) {
                  if ((int)pcVar57 <= (int)pcVar26) {
                    do {
                      pcVar45 = pcVar57;
                      fVar56 = (fVar62 + 0.5) - fVar60;
                      do {
                        fVar52 = (float)VectorSignedToFloat((int)(fVar49 * fVar49 + fVar56 * fVar56)
                                                            ,(byte)(uVar47 >> 0x16) & 3);
                        if ((fVar52 <= fVar54 * fVar54) &&
                           (*(code *)((int)local_ec + (int)(pcVar45 + (int)local_f4 * uVar32)) ==
                            (code)0xfe)) {
                          *(code *)((int)local_ec + (int)(pcVar45 + (int)local_f4 * uVar32)) =
                               (code)0xff;
                        }
                        pcVar45 = pcVar45 + 1;
                        fVar56 = fVar56 + 1.0;
                      } while (pcVar45 != pcVar26 + 1);
                      uVar32 = uVar32 + 1;
                      fVar49 = fVar49 + 1.0;
                    } while (uVar32 != iVar10 + 1U);
                  }
                }
              }
            }
          }
        }
        pppppppuVar30 = (undefined4 *******)*pppppppuVar30;
        pvVar34 = local_ec;
      }
      if ((undefined4 ********)local_19c != &local_19c) {
        pppppppuVar29 = local_19c;
        do {
          pppppppuVar30 = (undefined4 *******)*pppppppuVar29;
          operator_delete(pppppppuVar29);
          pppppppuVar29 = pppppppuVar30;
        } while ((undefined4 ********)pppppppuVar30 != &local_19c);
        pvVar34 = local_ec;
        goto LAB_0009ecb8;
      }
    }
    uVar47 = 0;
    pppppppuVar29 = local_190;
    if (pvVar34 != local_e8) {
      do {
        pcVar26 = local_f4;
        pfVar20 = local_104;
        pcVar17 = (char *)((int)pvVar34 + uVar47);
        uVar32 = (uint)*(byte *)((int)local_110 + uVar47);
        pbVar36 = (byte *)((int)local_110 + uVar47);
        if (((int)(uVar32 << 0x1e) < 0) && (*(char *)((int)pvVar34 + uVar47) == -2)) {
          *pcVar17 = -1;
          uVar32 = (uint)*pbVar36;
        }
        uVar32 = uVar32 & 0xfd;
        *pbVar36 = (byte)uVar32;
        if (*pcVar17 == -1) {
          *pbVar36 = (byte)uVar32 | 2;
          __aeabi_uidivmod(uVar47,local_f4);
          fVar56 = (float)VectorSignedToFloat((int)extraout_r1,(byte)(uVar48 >> 0x16) & 3);
          fVar62 = (fVar56 + 0.5) - (float)local_fc;
          sVar9 = __aeabi_uidiv(uVar47,pcVar26);
          fVar56 = (float)VectorSignedToFloat((int)sVar9,(byte)(uVar48 >> 0x16) & 3);
          fVar56 = (fVar56 + 0.5) - (float)local_f8;
          p_Var12 = operator_new(0x10);
          *(float *)(p_Var12 + 8) = fVar62 * (float)pfVar20;
          *(float *)(p_Var12 + 0xc) = -((float)pfVar20 * fVar56);
          std::__detail::_List_node_base::_M_hook(p_Var12);
          local_194 = local_194 + 1;
          uVar32 = (uint)*pbVar36;
        }
        uVar47 = uVar47 + 1;
        if ((int)(uVar32 << 0x1f) < 0) {
          *pcVar17 = -1;
        }
        pvVar34 = local_ec;
        pppppppuVar29 = local_190;
      } while (uVar47 < (uint)((int)local_e8 - (int)local_ec));
    }
    for (; (undefined4 ********)pppppppuVar29 != &local_190;
        pppppppuVar29 = (undefined4 *******)*pppppppuVar29) {
      ppppppuVar59 = pppppppuVar29[3];
      ppppppuVar61 = pppppppuVar29[2];
      fVar56 = (float)FUN_000a2ae0();
      fVar62 = (float)VectorSignedToFloat(local_f4,(byte)(uVar48 >> 0x16) & 3);
      fVar60 = (float)VectorSignedToFloat((int)((float)local_fc + (float)ppppppuVar61 * local_100),
                                          (byte)(uVar48 >> 0x16) & 3);
      fVar54 = (fVar56 / 2000.0) * 0.5 * local_100;
      fVar56 = fVar60 - fVar54;
      uVar47 = uVar48 & 0xfffffff;
      uVar32 = uVar47 | (uint)(fVar56 < fVar62) << 0x1f;
      uVar48 = uVar32 | (uint)(NAN(fVar56) || NAN(fVar62)) << 0x1c;
      if ((byte)(uVar32 >> 0x1f) != ((byte)(uVar48 >> 0x1c) & 1)) {
        uVar48 = uVar47;
        if (0.0 <= fVar60 + fVar54) {
          fVar62 = (float)VectorSignedToFloat(local_f0,(byte)(uVar47 >> 0x16) & 3);
          fVar49 = (float)VectorSignedToFloat((int)((float)local_f8 -
                                                   (float)ppppppuVar59 * local_100),
                                              (byte)(uVar47 >> 0x16) & 3);
          fVar52 = fVar49 - fVar54;
          uVar32 = uVar47 | (uint)(fVar52 < fVar62) << 0x1f;
          uVar48 = uVar32 | (uint)(NAN(fVar52) || NAN(fVar62)) << 0x1c;
          if ((byte)(uVar32 >> 0x1f) != ((byte)(uVar48 >> 0x1c) & 1)) {
            uVar48 = uVar47;
            if (0.0 <= fVar49 + fVar54) {
              iVar10 = (int)(fVar49 + fVar54);
              pcVar57 = (code *)((int)fVar56 & ~((int)fVar56 >> 0x1f));
              uVar32 = (int)fVar52 & ~((int)fVar52 >> 0x1f);
              pcVar26 = (code *)(int)(fVar60 + fVar54);
              if ((int)local_f0 + -1 <= iVar10) {
                iVar10 = (int)local_f0 + -1;
              }
              fVar56 = (float)VectorSignedToFloat((int)(short)uVar32,(byte)(uVar47 >> 0x16) & 3);
              if ((int)(local_f4 + -1) <= (int)pcVar26) {
                pcVar26 = local_f4 + -1;
              }
              fVar62 = (float)VectorSignedToFloat((int)(short)pcVar57,(byte)(uVar47 >> 0x16) & 3);
              fVar49 = (fVar56 + 0.5) - fVar49;
              if ((int)uVar32 <= iVar10) {
                if ((int)pcVar57 <= (int)pcVar26) {
                  do {
                    pcVar45 = pcVar57;
                    fVar56 = (fVar62 + 0.5) - fVar60;
                    do {
                      fVar52 = fVar56 * fVar56;
                      fVar56 = fVar56 + 1.0;
                      fVar52 = (float)VectorSignedToFloat((int)(fVar49 * fVar49 + fVar52),
                                                          (byte)(uVar47 >> 0x16) & 3);
                      if (fVar52 <= fVar54 * fVar54) {
                        *(code *)((int)((int)local_f4 * uVar32 + (int)local_ec) + (int)pcVar45) =
                             (code)0xff;
                      }
                      pcVar45 = pcVar45 + 1;
                    } while (pcVar45 != pcVar26 + 1);
                    uVar32 = uVar32 + 1;
                    fVar49 = fVar49 + 1.0;
                  } while (uVar32 != iVar10 + 1U);
                }
              }
            }
          }
        }
      }
    }
    local_16c = (int *)0x0;
    local_168 = (int *)0x0;
    local_164 = (int *)0x0;
    local_9c = (float *)0x0;
    local_98 = 0.0;
    local_90 = (code *)0x0;
    local_94 = (code *)0x1;
    FUN_0009d7d0(&local_16c,&local_9c);
    local_9c = (float *)0x0;
    local_98 = 0.0;
    local_94 = (code *)0x0;
    local_90 = (code *)0x1;
    if (local_168 == local_164) {
      FUN_0009d7d0(&local_16c,&local_9c);
    }
    else {
      if (local_168 != (int *)0x0) {
        *local_168 = 0;
        local_168[1] = 0;
        local_168[2] = 0;
        local_168[3] = 1;
      }
      local_168 = local_168 + 4;
    }
    local_9c = (float *)(pcVar50 + -1);
    local_98 = 0.0;
    local_94 = (code *)0x0;
    local_90 = (code *)0x1;
    if (local_168 == local_164) {
      FUN_0009d7d0(&local_16c,&local_9c);
    }
    else {
      if (local_168 != (int *)0x0) {
        *local_168 = (int)local_9c;
        local_168[1] = 0;
        local_168[2] = 0;
        local_168[3] = 1;
      }
      local_168 = local_168 + 4;
    }
    local_9c = (float *)0x0;
    local_98 = (float)((int)local_20c + -1);
    local_90 = (code *)0x0;
    local_94 = (code *)0x1;
    if (local_168 == local_164) {
      FUN_0009d7d0(&local_16c,&local_9c);
    }
    else {
      if (local_168 != (int *)0x0) {
        *local_168 = 0;
        local_168[1] = (int)local_98;
        local_168[2] = 1;
        local_168[3] = 0;
      }
      local_168 = local_168 + 4;
    }
    piVar28 = local_168;
    piVar37 = local_16c;
    if (local_16c != local_168) {
      do {
        iVar33 = *piVar37;
        iVar39 = piVar37[1];
        bVar41 = SBORROW4(iVar39,(int)local_20c);
        iVar10 = iVar39 - (int)local_20c;
        if (iVar39 < (int)local_20c) {
          bVar41 = SBORROW4(iVar33,(int)pcVar50);
          iVar10 = iVar33 - (int)pcVar50;
        }
        if (iVar10 < 0 != bVar41) {
          do {
            *(undefined1 *)((int)local_ec + iVar33 + (int)pcVar50 * iVar39) = 0xff;
            iVar33 = iVar33 + piVar37[2];
            iVar39 = iVar39 + piVar37[3];
            bVar41 = SBORROW4(iVar39,(int)local_20c);
            iVar10 = iVar39 - (int)local_20c;
            if (iVar39 < (int)local_20c) {
              bVar41 = SBORROW4(iVar33,(int)pcVar50);
              iVar10 = iVar33 - (int)pcVar50;
            }
          } while (iVar10 < 0 != bVar41);
        }
        piVar37 = piVar37 + 4;
      } while (piVar37 != local_168);
      piVar28 = local_16c;
    }
    if (piVar28 != (int *)0x0) {
      operator_delete(piVar28);
    }
    FUN_0009d1a0(&local_1d8,&local_104);
    local_178 = (float *)0x0;
    fVar49 = *local_1d8;
    local_174 = (float *)0x0;
    local_170 = (float *)0x0;
    local_160 = (float *)0x0;
    local_15c = (float *)0x0;
    local_158 = (float *)0x0;
    fVar56 = (float)FUN_000a2ae0();
    fVar62 = local_1d8[0xd];
    uVar2 = *(undefined1 *)((int)local_1d8 + 0x2b);
    cVar3 = *(char *)((int)local_1d8 + 0x2a);
    fVar54 = (float)VectorSignedToFloat(local_1d8[0x10],(byte)(uVar48 >> 0x16) & 3);
    fVar52 = (float)VectorSignedToFloat((int)(local_1d8[0xe] + fVar62 * local_1ac),
                                        (byte)(uVar48 >> 0x16) & 3);
    fVar60 = (((fVar56 / 2000.0) * 5.0) / 9.0) * fVar62;
    fVar56 = fVar52 - fVar60;
    uVar48 = uVar48 & 0xfffffff;
    uVar32 = uVar48 | (uint)(fVar56 < fVar54) << 0x1f;
    uVar47 = uVar32 | (uint)(NAN(fVar56) || NAN(fVar54)) << 0x1c;
    if ((byte)(uVar32 >> 0x1f) != ((byte)(uVar47 >> 0x1c) & 1)) {
      uVar47 = uVar48;
      if (0.0 <= fVar52 + fVar60) {
        fVar53 = (float)VectorSignedToFloat(local_1d8[0x11],(byte)(uVar48 >> 0x16) & 3);
        fVar54 = (float)VectorSignedToFloat((int)(local_1d8[0xf] + fVar62 * local_1a8),
                                            (byte)(uVar48 >> 0x16) & 3);
        fVar62 = fVar54 - fVar60;
        uVar32 = uVar48 | (uint)(fVar62 < fVar53) << 0x1f;
        uVar47 = uVar32 | (uint)(NAN(fVar62) || NAN(fVar53)) << 0x1c;
        if ((byte)(uVar32 >> 0x1f) != ((byte)(uVar47 >> 0x1c) & 1)) {
          uVar47 = uVar48;
          if (0.0 <= fVar54 + fVar60) {
            iVar39 = (int)local_1d8[0x11] + -1;
            iVar19 = (int)local_1d8[0x10] + -1;
            iVar33 = (int)(fVar54 + fVar60);
            iVar10 = (int)(fVar52 + fVar60);
            uVar32 = (int)fVar62 & ~((int)fVar62 >> 0x1f);
            uVar27 = (int)fVar56 & ~((int)fVar56 >> 0x1f);
            if (iVar39 <= iVar33) {
              iVar33 = iVar39;
            }
            fVar62 = (float)VectorSignedToFloat((int)(short)uVar32,(byte)(uVar48 >> 0x16) & 3);
            fVar56 = (float)VectorSignedToFloat((int)(short)uVar27,(byte)(uVar48 >> 0x16) & 3);
            if (iVar19 <= iVar10) {
              iVar10 = iVar19;
            }
            fVar54 = (fVar62 + 0.5) - fVar54;
            if ((int)uVar32 <= iVar33) {
              if ((int)uVar27 <= iVar10) {
                do {
                  uVar47 = uVar27;
                  fVar62 = (fVar56 + 0.5) - fVar52;
                  do {
                    fVar53 = (float)VectorSignedToFloat((int)(fVar54 * fVar54 + fVar62 * fVar62),
                                                        (byte)(uVar48 >> 0x16) & 3);
                    if ((fVar53 <= fVar60 * fVar60) &&
                       (iVar39 = (int)local_1d8[0x10] * uVar32 + uVar47,
                       *(char *)((int)local_1d8[0x12] + iVar39) == cVar3)) {
                      *(undefined1 *)((int)local_1d8[0x12] + iVar39) = uVar2;
                    }
                    uVar47 = uVar47 + 1;
                    fVar62 = fVar62 + 1.0;
                  } while (uVar47 != iVar10 + 1U);
                  uVar32 = uVar32 + 1;
                  fVar54 = fVar54 + 1.0;
                  uVar47 = uVar48;
                } while (uVar32 != iVar33 + 1U);
              }
            }
          }
        }
      }
    }
    FUN_00029c78(fVar49,local_1d8,&local_1ac);
    fVar54 = local_1d8[0xd];
    uVar44 = *(undefined8 *)(local_1d8 + 0xe);
    fVar56 = (float)VectorSignedToFloat((int)((float)uVar44 + fVar54 * local_1a4),
                                        (byte)(uVar47 >> 0x16) & 3);
    uVar47 = uVar47 & 0xfffffff;
    fVar62 = (float)VectorSignedToFloat((int)((float)((ulonglong)uVar44 >> 0x20) +
                                             fVar54 * local_1a0),(byte)(uVar47 >> 0x16) & 3);
    in_fpscr = uVar47;
    if ((0.0 <= fVar56) && (0.0 <= fVar62)) {
      fVar60 = local_1d8[0x10];
      fVar52 = (float)VectorSignedToFloat(fVar60,(byte)(uVar47 >> 0x16) & 3);
      uVar48 = uVar47 | (uint)(fVar56 < fVar52) << 0x1f;
      in_fpscr = uVar48 | (uint)(NAN(fVar56) || NAN(fVar52)) << 0x1c;
      if ((byte)(uVar48 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) {
        fVar52 = local_1d8[0x11];
        fVar53 = (float)VectorSignedToFloat(fVar52,(byte)(in_fpscr >> 0x16) & 3);
        uVar48 = uVar47 | (uint)(fVar62 < fVar53) << 0x1f;
        in_fpscr = uVar48 | (uint)(NAN(fVar62) || NAN(fVar53)) << 0x1c;
        if (((byte)(uVar48 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) &&
           (uVar47 = uVar47 | (uint)(fVar49 < 0.0) << 0x1f | (uint)(fVar49 == 0.0) << 0x1e,
           in_fpscr = uVar47 | (uint)NAN(fVar49) << 0x1c, bVar6 = (byte)(uVar47 >> 0x18),
           !(bool)(bVar6 >> 6 & 1) && bVar6 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1))) {
          fVar53 = 0.0;
          while (iVar10 = FUN_00097248(fVar49 * fVar54,local_1d8[0x12],fVar60,fVar52,(int)fVar56,
                                       (int)fVar62), iVar10 == 0) {
            fVar52 = local_1d8[0xd];
            fVar55 = fVar52 * fVar53;
            cVar3 = *(char *)((int)local_1d8 + 0x2a);
            uVar2 = *(undefined1 *)((int)local_1d8 + 0x2b);
            fVar58 = (float)VectorSignedToFloat(local_1d8[0x10],(byte)(in_fpscr >> 0x16) & 3);
            fVar51 = (float)VectorSignedToFloat((int)(local_1d8[0xe] + fVar52 * local_1a4),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar60 = fVar51 - fVar55;
            in_fpscr = in_fpscr & 0xfffffff;
            uVar47 = in_fpscr | (uint)(fVar60 < fVar58) << 0x1f;
            if (SUB41(uVar47 >> 0x1f,0) != (NAN(fVar60) || NAN(fVar58))) {
              uVar47 = in_fpscr;
              if (0.0 <= fVar51 + fVar55) {
                fVar42 = (float)VectorSignedToFloat(local_1d8[0x11],(byte)(in_fpscr >> 0x16) & 3);
                fVar58 = (float)VectorSignedToFloat((int)(local_1d8[0xf] + fVar52 * local_1a0),
                                                    (byte)(in_fpscr >> 0x16) & 3);
                fVar52 = fVar58 - fVar55;
                uVar47 = in_fpscr | (uint)(fVar52 < fVar42) << 0x1f;
                if (SUB41(uVar47 >> 0x1f,0) != (NAN(fVar52) || NAN(fVar42))) {
                  uVar47 = in_fpscr;
                  if (0.0 <= fVar58 + fVar55) {
                    iVar39 = (int)local_1d8[0x11] + -1;
                    iVar33 = (int)(fVar58 + fVar55);
                    iVar19 = (int)local_1d8[0x10] + -1;
                    uVar32 = (int)fVar52 & ~((int)fVar52 >> 0x1f);
                    iVar10 = (int)(fVar51 + fVar55);
                    uVar48 = (int)fVar60 & ~((int)fVar60 >> 0x1f);
                    if (iVar39 <= iVar33) {
                      iVar33 = iVar39;
                    }
                    if (iVar19 <= iVar10) {
                      iVar10 = iVar19;
                    }
                    fVar52 = (float)VectorSignedToFloat((int)(short)uVar32,
                                                        (byte)(in_fpscr >> 0x16) & 3);
                    fVar60 = (float)VectorSignedToFloat((int)(short)uVar48,
                                                        (byte)(in_fpscr >> 0x16) & 3);
                    fVar58 = (fVar52 + 0.5) - fVar58;
                    if ((int)uVar32 <= iVar33) {
                      if ((int)uVar48 <= iVar10) {
                        do {
                          uVar47 = uVar48;
                          fVar52 = (fVar60 + 0.5) - fVar51;
                          do {
                            fVar42 = (float)VectorSignedToFloat((int)(fVar58 * fVar58 +
                                                                     fVar52 * fVar52),
                                                                (byte)(in_fpscr >> 0x16) & 3);
                            if (fVar42 <= fVar55 * fVar55) {
                              iVar39 = (int)local_1d8[0x10] * uVar32 + uVar47;
                              if (*(char *)((int)local_1d8[0x12] + iVar39) == cVar3) {
                                *(undefined1 *)((int)local_1d8[0x12] + iVar39) = uVar2;
                              }
                            }
                            uVar47 = uVar47 + 1;
                            fVar52 = fVar52 + 1.0;
                          } while (uVar47 != iVar10 + 1U);
                          uVar32 = uVar32 + 1;
                          fVar58 = fVar58 + 1.0;
                        } while (uVar32 != iVar33 + 1U);
                        uVar47 = in_fpscr;
                      }
                    }
                  }
                }
              }
            }
            fVar53 = fVar53 + local_1d8[0xc];
            uVar47 = uVar47 & 0xfffffff | (uint)(fVar49 < fVar53) << 0x1f |
                     (uint)(fVar49 == fVar53) << 0x1e;
            in_fpscr = uVar47 | (uint)(NAN(fVar49) || NAN(fVar53)) << 0x1c;
            bVar6 = (byte)(uVar47 >> 0x18);
            if ((bool)(bVar6 >> 6 & 1) || bVar6 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) break;
            fVar60 = local_1d8[0x10];
            fVar52 = local_1d8[0x11];
          }
          fVar54 = local_1d8[0xd];
          uVar44 = *(undefined8 *)(local_1d8 + 0xe);
          fVar56 = (float)VectorSignedToFloat((int)((float)uVar44 + fVar54 * local_1a4),
                                              (byte)(in_fpscr >> 0x16) & 3);
          fVar62 = (float)VectorSignedToFloat((int)((float)((ulonglong)uVar44 >> 0x20) +
                                                   fVar54 * local_1a0),(byte)(in_fpscr >> 0x16) & 3)
          ;
        }
      }
    }
    fVar60 = (float)VectorSignedToFloat((int)((float)uVar44 + fVar54 * local_1ac),
                                        (byte)(in_fpscr >> 0x16) & 3);
    fVar54 = (float)VectorSignedToFloat((int)((float)((ulonglong)uVar44 >> 0x20) +
                                             fVar54 * local_1a8),(byte)(in_fpscr >> 0x16) & 3);
    printf("PP: (%d,%d) -> (%d,%d)\n",(int)(short)(int)fVar60,(int)(short)(int)fVar54,
           (int)(short)(int)fVar56,(int)(short)(int)fVar62);
    local_9c = local_1d8 + 0x10;
    local_98 = (float)((int)fVar60 & 0xffffU | (int)fVar54 << 0x10);
    local_94 = (code *)((int)fVar56 & 0xffffU | (int)(short)(int)fVar62 << 0x10);
    local_154 = (short *)0x0;
    local_150 = 0;
    local_14c = 0;
    local_8c = (code *)0x0;
    local_88 = 0.0;
    local_84 = (void *)0x0;
    local_80 = (void *)0x0;
    local_78 = (undefined4 *)0x0;
    local_74 = 0;
    local_70 = 0;
    local_6c = 0;
    local_68 = 0;
    local_64 = 0;
    local_60 = 0;
    local_5c = 0;
    local_7c = 2.05991e-43;
    iVar10 = FUN_00037f78(&local_9c,400,1);
    FUN_0002f718(&local_154,&local_8c);
    puVar7 = local_78;
    while (puVar7 != (undefined4 *)0x0) {
      local_78 = (undefined4 *)puVar7[1];
      if ((void *)*puVar7 != (void *)0x0) {
        operator_delete__((void *)*puVar7);
      }
      operator_delete(puVar7,8);
      puVar7 = local_78;
    }
    local_78 = puVar7;
    if (local_8c != (code *)0x0) {
      operator_delete(local_8c);
    }
    if (iVar10 == 0) {
      local_15c = local_160;
      if (local_154 != (short *)0x0) {
        operator_delete(local_154);
      }
      puts("fail to compute path");
      if (local_160 != (float *)0x0) {
        operator_delete(local_160);
      }
      local_9c = (float *)local_1d8[0xc];
      *(undefined1 *)((int)param_1 + 0xa8d) = 1;
      local_1d8[0xc] = 0.0;
      local_98 = local_1d8[0xd];
      local_1d8[0xd] = 0.0;
      local_94 = (code *)local_1d8[0xe];
      local_1d8[0xe] = 0.0;
      local_8c = (code *)local_1d8[0x10];
      local_90 = (code *)local_1d8[0xf];
      local_1d8[0xf] = 0.0;
      local_84 = (void *)local_1d8[0x12];
      local_88 = local_1d8[0x11];
      local_1d8[0x10] = 0.0;
      local_1d8[0x11] = 0.0;
      local_80 = (void *)local_1d8[0x13];
      local_1d8[0x12] = 0.0;
      local_7c = local_1d8[0x14];
      local_1d8[0x13] = 0.0;
      local_1d8[0x14] = 0.0;
      iVar10 = FUN_000ee444();
      if (iVar10 != 0) {
        uVar15 = FUN_000ee444();
        FUN_000ee5fc(uVar15,&local_1d4,&local_1b4,&local_178,0,&local_9c);
      }
      FUN_0024f8a8(auStack_1bc,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/evade/evade_vfh.cpp",
                   0x1fc);
      poVar13 = (ostream *)FUN_0024ffcc(auStack_1bc);
      std::__ostream_insert<char,std::char_traits<char>>(poVar13,"evade:pp:fail",0xd);
      FUN_0024ff84(auStack_1bc);
      if (local_84 != (void *)0x0) {
        operator_delete(local_84);
      }
    }
    else {
      local_15c = local_160;
      if (local_150 - (int)local_154 >> 2 != 0) {
        FUN_0002f62c();
        uVar47 = (int)local_15c - (int)local_160 >> 3;
        if (uVar47 != 0) {
          if (uVar47 < 9) {
            uVar48 = 0;
          }
          else {
            uVar48 = (uVar47 - 9 & 0xfffffff8) + 8;
            uVar32 = 0;
            psVar22 = local_154;
            pfVar20 = local_160 + 0x14;
            do {
              uVar32 = uVar32 + 8;
              fVar60 = local_1d8[0xe];
              fVar49 = local_1d8[0xc];
              fVar56 = (float)VectorSignedToFloat((int)psVar22[1],(byte)(in_fpscr >> 0x16) & 3);
              HintPreloadData(pfVar20);
              HintPreloadData(pfVar20 + 8);
              fVar54 = (float)VectorSignedToFloat((int)*psVar22,(byte)(in_fpscr >> 0x16) & 3);
              HintPreloadData(pfVar20 + 1);
              fVar62 = (float)VectorSignedToFloat((int)psVar22[3],(byte)(in_fpscr >> 0x16) & 3);
              fVar52 = (float)VectorSignedToFloat((int)psVar22[2],(byte)(in_fpscr >> 0x16) & 3);
              sVar9 = psVar22[5];
              pfVar20[-0x13] = ((fVar56 + 0.5) - local_1d8[0xf]) * fVar49;
              pfVar20[-0x14] = ((fVar54 + 0.5) - fVar60) * fVar49;
              fVar60 = local_1d8[0xe];
              fVar49 = local_1d8[0xc];
              fVar56 = (float)VectorSignedToFloat((int)sVar9,(byte)(in_fpscr >> 0x16) & 3);
              fVar54 = (float)VectorSignedToFloat((int)psVar22[4],(byte)(in_fpscr >> 0x16) & 3);
              sVar9 = psVar22[7];
              pfVar20[-0x11] = ((fVar62 + 0.5) - local_1d8[0xf]) * fVar49;
              pfVar20[-0x12] = ((fVar52 + 0.5) - fVar60) * fVar49;
              fVar60 = local_1d8[0xe];
              fVar49 = local_1d8[0xc];
              fVar62 = (float)VectorSignedToFloat((int)sVar9,(byte)(in_fpscr >> 0x16) & 3);
              fVar52 = (float)VectorSignedToFloat((int)psVar22[6],(byte)(in_fpscr >> 0x16) & 3);
              pfVar20[-0xf] = ((fVar56 + 0.5) - local_1d8[0xf]) * fVar49;
              pfVar20[-0x10] = ((fVar54 + 0.5) - fVar60) * fVar49;
              fVar56 = local_1d8[0xe];
              fVar54 = local_1d8[0xc];
              HintPreloadData(pfVar20 + 9);
              pfVar20[-0xd] = ((fVar62 + 0.5) - local_1d8[0xf]) * fVar54;
              pfVar20[-0xe] = ((fVar52 + 0.5) - fVar56) * fVar54;
              fVar49 = local_1d8[0xc];
              fVar60 = local_1d8[0xe];
              fVar56 = (float)VectorSignedToFloat((int)psVar22[9],(byte)(in_fpscr >> 0x16) & 3);
              fVar54 = (float)VectorSignedToFloat((int)psVar22[8],(byte)(in_fpscr >> 0x16) & 3);
              fVar62 = (float)VectorSignedToFloat((int)psVar22[0xb],(byte)(in_fpscr >> 0x16) & 3);
              fVar52 = (float)VectorSignedToFloat((int)psVar22[10],(byte)(in_fpscr >> 0x16) & 3);
              sVar9 = psVar22[0xd];
              sVar4 = psVar22[0xc];
              pfVar20[-0xb] = ((fVar56 + 0.5) - local_1d8[0xf]) * fVar49;
              pfVar20[-0xc] = ((fVar54 + 0.5) - fVar60) * fVar49;
              fVar60 = local_1d8[0xe];
              fVar56 = (float)VectorSignedToFloat((int)sVar9,(byte)(in_fpscr >> 0x16) & 3);
              fVar49 = local_1d8[0xc];
              fVar54 = (float)VectorSignedToFloat((int)sVar4,(byte)(in_fpscr >> 0x16) & 3);
              sVar9 = psVar22[0xf];
              pfVar20[-9] = ((fVar62 + 0.5) - local_1d8[0xf]) * fVar49;
              pfVar20[-10] = ((fVar52 + 0.5) - fVar60) * fVar49;
              fVar60 = local_1d8[0xe];
              fVar49 = local_1d8[0xc];
              fVar62 = (float)VectorSignedToFloat((int)sVar9,(byte)(in_fpscr >> 0x16) & 3);
              fVar52 = (float)VectorSignedToFloat((int)psVar22[0xe],(byte)(in_fpscr >> 0x16) & 3);
              pfVar20[-7] = ((fVar56 + 0.5) - local_1d8[0xf]) * fVar49;
              pfVar20[-8] = ((fVar54 + 0.5) - fVar60) * fVar49;
              fVar56 = local_1d8[0xe];
              fVar54 = local_1d8[0xc];
              pfVar20[-5] = ((fVar62 + 0.5) - local_1d8[0xf]) * fVar54;
              pfVar20[-6] = ((fVar52 + 0.5) - fVar56) * fVar54;
              psVar22 = psVar22 + 0x10;
              pfVar20 = pfVar20 + 0x10;
            } while (uVar48 != uVar32);
          }
          psVar22 = local_154 + uVar48 * 2;
          pfVar20 = local_160 + uVar48 * 2;
          do {
            psVar1 = psVar22 + 1;
            psVar22 = psVar22 + 2;
            fVar54 = local_1d8[0xe];
            fVar60 = local_1d8[0xc];
            iVar10 = uVar48 * 2;
            uVar48 = uVar48 + 1;
            fVar56 = (float)VectorSignedToFloat((int)*psVar1,(byte)(in_fpscr >> 0x16) & 3);
            fVar62 = (float)VectorSignedToFloat((int)local_154[iVar10],(byte)(in_fpscr >> 0x16) & 3)
            ;
            pfVar20[1] = ((fVar56 + 0.5) - local_1d8[0xf]) * fVar60;
            *pfVar20 = ((fVar62 + 0.5) - fVar54) * fVar60;
            pfVar20 = pfVar20 + 2;
          } while (uVar48 < uVar47);
        }
      }
      if (local_15c == local_158) {
        FUN_0002f564(&local_160,&local_1a4);
      }
      else {
        if (local_15c != (float *)0x0) {
          *local_15c = local_1a4;
          local_15c[1] = local_1a0;
        }
        local_15c = local_15c + 2;
      }
      if (local_154 != (short *)0x0) {
        operator_delete(local_154);
      }
      pfVar8 = local_174;
      pfVar20 = local_178;
      uVar47 = (int)local_15c - (int)local_160 >> 3;
      if (0x7f < (int)uVar47) {
        uVar47 = 0x80;
      }
      if (0x1fffffff < uVar47) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("vector::reserve");
      }
      if ((uint)((int)local_170 - (int)local_178 >> 3) < uVar47) {
        iVar10 = (int)local_174 - (int)local_178;
        if (uVar47 == 0) {
          local_214 = (float *)0x0;
          local_1f8 = 0;
        }
        else {
          local_1f8 = uVar47 << 3;
          local_214 = operator_new(local_1f8);
        }
        if (pfVar20 != pfVar8) {
          pfVar20 = pfVar20 + 2;
          iVar33 = 0xc - (int)pfVar20;
          pfVar21 = local_214 + 1;
          pfVar38 = local_214;
          do {
            if (pfVar38 != (float *)0x0) {
              fVar56 = pfVar20[-1];
              pfVar21[-1] = pfVar20[-2];
              *pfVar21 = fVar56;
              pfVar21[-1] = pfVar20[-2];
              pfVar38[1] = pfVar20[-1];
            }
            pfVar21 = pfVar21 + 2;
            pfVar38 = pfVar38 + 2;
            pfVar20 = pfVar20 + 2;
          } while ((float *)((int)pfVar8 + iVar33 + (int)local_214) != pfVar21);
        }
        if (local_178 != (float *)0x0) {
          operator_delete(local_178);
        }
        local_174 = (float *)(iVar10 + (int)local_214);
        local_178 = local_214;
        local_170 = (float *)(local_1f8 + (int)local_214);
      }
      fVar56 = (float)FUN_000a2ae0();
      fVar56 = (fVar56 / 2000.0) * 0.5;
      if (uVar47 != 0) {
        iVar10 = 0;
        uVar48 = 1;
        do {
          while( true ) {
            local_9c = (float *)*(undefined8 *)(local_160 + iVar10 * 2);
            local_98 = (float)((ulonglong)*(undefined8 *)(local_160 + iVar10 * 2) >> 0x20);
            if (iVar10 == 0) break;
LAB_0009f6be:
            if ((int)uVar48 < (int)uVar47) {
              fVar62 = (local_98 - local_1a0) * (local_98 - local_1a0) +
                       ((float)local_9c - local_1a4) * ((float)local_9c - local_1a4);
              in_fpscr = in_fpscr & 0xfffffff;
              fVar54 = SQRT(fVar62);
              if (fVar62 < 0.0) {
                sqrtf(fVar62);
              }
              uVar32 = in_fpscr & 0xfffffff | (uint)(fVar56 < fVar54) << 0x1f |
                       (uint)(fVar56 == fVar54) << 0x1e;
              in_fpscr = uVar32 | (uint)(NAN(fVar56) || NAN(fVar54)) << 0x1c;
              bVar6 = (byte)(uVar32 >> 0x18);
              if (!(bool)(bVar6 >> 6 & 1) && bVar6 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                uVar47 = uVar48;
                if (local_174 == local_170) {
                  FUN_0002f564(&local_178,&local_1a4);
                }
                else {
                  if (local_174 != (float *)0x0) {
                    *local_174 = local_1a4;
                    local_174[1] = local_1a0;
                  }
                  local_174 = local_174 + 2;
                }
                goto LAB_0009f7b4;
              }
            }
            if (local_174 == local_170) {
              FUN_0002f564(&local_178,&local_9c);
            }
            else {
              if (local_174 != (float *)0x0) {
                *local_174 = (float)local_9c;
                local_174[1] = local_98;
              }
              local_174 = local_174 + 2;
            }
            iVar10 = iVar10 + 1;
            bVar41 = (int)uVar47 <= (int)uVar48;
            uVar48 = uVar48 + 1;
            if (bVar41) goto LAB_0009f7b4;
          }
          fVar62 = (local_98 - local_1a8) * (local_98 - local_1a8) +
                   ((float)local_9c - local_1ac) * ((float)local_9c - local_1ac);
          in_fpscr = in_fpscr & 0xfffffff;
          fVar54 = SQRT(fVar62);
          if (fVar62 < 0.0) {
            sqrtf(fVar62);
          }
          uVar32 = in_fpscr & 0xfffffff | (uint)(fVar56 < fVar54) << 0x1f |
                   (uint)(fVar56 == fVar54) << 0x1e;
          in_fpscr = uVar32 | (uint)(NAN(fVar56) || NAN(fVar54)) << 0x1c;
          bVar6 = (byte)(uVar32 >> 0x18);
          if ((bool)(bVar6 >> 6 & 1) || bVar6 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1))
          goto LAB_0009f6be;
          if (local_174 == local_170) {
            FUN_0002f564(&local_178,&local_1ac);
          }
          else {
            if (local_174 != (float *)0x0) {
              *local_174 = local_1ac;
              local_174[1] = local_1a8;
            }
            local_174 = local_174 + 2;
          }
          iVar10 = 1;
          bVar41 = (int)uVar48 < (int)uVar47;
          uVar48 = uVar48 + 1;
        } while (bVar41);
      }
LAB_0009f7b4:
      printf("FoundP(%f, %f) to (%f, %f)",(double)local_1ac,(double)local_1a8,(double)local_1a4,
             (double)local_1a0);
      pfVar20 = local_178;
      if (local_160 != (float *)0x0) {
        operator_delete(local_160);
        pfVar20 = local_178;
      }
      for (; local_174 != pfVar20; pfVar20 = pfVar20 + 2) {
        pfVar20[1] = -pfVar20[1];
      }
      if (uVar47 != 0) {
        uVar48 = 0;
        do {
          fVar56 = (local_178 + uVar48 * 2)[1] - param_2[1];
          fVar62 = local_178[uVar48 * 2] - *param_2;
          fVar56 = fVar56 * fVar56 + fVar62 * fVar62;
          in_fpscr = in_fpscr & 0xfffffff;
          if (fVar56 < 0.0) {
            sqrtf(fVar56);
          }
          fVar62 = (float)FUN_000a2ae0();
          in_fpscr = in_fpscr & 0xfffffff;
          if (fVar62 / 2000.0 < SQRT(fVar56)) {
            fVar56 = atan2f((local_178 + uVar48 * 2)[1] -
                            (float)((ulonglong)*(undefined8 *)param_2 >> 0x20),
                            local_178[uVar48 * 2] - (float)*(undefined8 *)param_2);
            *(undefined1 *)((int)param_1 + 0xa8e) = 1;
            fVar56 = (float)(int)(fVar56 / 0.05235987 + 0.5);
            if ((int)fVar56 < 0) {
              fVar56 = (float)((int)fVar56 + 0x78);
            }
            param_1[300] = fVar56;
            FUN_0024f8a8(auStack_1c4,
                         "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/evade/evade_vfh.cpp"
                         ,0x1e8);
            poVar13 = (ostream *)FUN_0024ffcc(auStack_1c4);
            std::__ostream_insert<char,std::char_traits<char>>
                      (poVar13,"evade:pp:num_waypoints:",0x17);
            poVar13 = (ostream *)std::ostream::operator<<(poVar13,uVar47);
            std::__ostream_insert<char,std::char_traits<char>>(poVar13," path_cost:",0xb);
            poVar13 = std::ostream::_M_insert<unsigned_long>((ulong)poVar13);
            std::__ostream_insert<char,std::char_traits<char>>(poVar13," tp:",4);
            poVar13 = std::ostream::_M_insert<double>((double)local_178[uVar48 * 2]);
            std::__ostream_insert<char,std::char_traits<char>>(poVar13,",",1);
            std::ostream::_M_insert<double>((double)local_178[uVar48 * 2 + 1]);
            FUN_0024ff84(auStack_1c4);
            break;
          }
          uVar48 = uVar48 + 1;
        } while (uVar48 != uVar47);
      }
    }
    if (local_178 != (float *)0x0) {
      operator_delete(local_178);
    }
    if ((void *)local_1d8[0x12] != (void *)0x0) {
      operator_delete((void *)local_1d8[0x12]);
    }
    if ((void *)local_1d8[7] != (void *)0x0) {
      operator_delete((void *)local_1d8[7]);
    }
    operator_delete(local_1d8,0x58);
    if (local_ec != (void *)0x0) {
      operator_delete(local_ec);
    }
  }
  else {
LAB_0009df72:
    FUN_0024f8a8(auStack_1cc,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/evade/evade_vfh.cpp",
                 0x1b1);
    poVar13 = (ostream *)FUN_0024ffcc(auStack_1cc);
    std::__ostream_insert<char,std::char_traits<char>>(poVar13,"evade:pp:out",0xc);
    fVar56 = local_124 * 0.0;
    fVar62 = (float)VectorSignedToFloat((int)((float)local_120 + local_124 * local_1ac),
                                        (byte)(uVar48 >> 0x16) & 3);
    uVar48 = uVar48 & 0xfffffff;
    uVar47 = uVar48 | (uint)(fVar62 < fVar56) << 0x1f;
    in_fpscr = uVar47 | (uint)(NAN(fVar62) || NAN(fVar56)) << 0x1c;
    if ((byte)(uVar47 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
      fVar54 = (float)VectorSignedToFloat(local_118,(byte)(in_fpscr >> 0x16) & 3);
      if (fVar54 <= fVar62 + fVar56) {
        iVar10 = 0xb;
        pcVar17 = "start point";
        in_fpscr = uVar48;
      }
      else {
        fVar62 = (float)VectorSignedToFloat((int)((float)local_11c + local_124 * local_1a8),
                                            (byte)(uVar48 >> 0x16) & 3);
        uVar47 = uVar48 | (uint)(fVar62 < fVar56) << 0x1f;
        in_fpscr = uVar47 | (uint)(NAN(fVar62) || NAN(fVar56)) << 0x1c;
        if ((byte)(uVar47 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
          fVar54 = (float)VectorSignedToFloat(local_114,(byte)(in_fpscr >> 0x16) & 3);
          if (fVar62 + fVar56 < fVar54) {
            iVar10 = 0xc;
            pcVar17 = "target point";
            in_fpscr = uVar48;
          }
          else {
            iVar10 = 0xb;
            pcVar17 = "start point";
            in_fpscr = uVar48;
          }
        }
        else {
          iVar10 = 0xb;
          pcVar17 = "start point";
        }
      }
    }
    else {
      iVar10 = 0xb;
      pcVar17 = "start point";
    }
    std::__ostream_insert<char,std::char_traits<char>>(poVar13,pcVar17,iVar10);
    FUN_0024ff84(auStack_1cc);
  }
  pvVar34 = (void *)param_1[0x2a4];
  param_1[0x2a4] = (float)local_110;
  param_1[0x2a5] = local_10c;
  param_1[0x2a6] = local_108;
  local_110 = (void *)0x0;
  local_10c = 0.0;
  local_108 = 0.0;
  if ((pvVar34 != (void *)0x0) && (operator_delete(pvVar34), local_110 != (void *)0x0)) {
    operator_delete(local_110);
  }
LAB_0009e0f6:
  piVar28 = (int *)*param_4;
  local_130 = 0.0;
  local_138 = &local_138;
  local_134 = &local_138;
  for (; piVar28 != param_4; piVar28 = (int *)*piVar28) {
    p_Var12 = operator_new(0x10);
    iVar10 = piVar28[3];
    *(int *)(p_Var12 + 8) = piVar28[2];
    *(int *)(p_Var12 + 0xc) = iVar10;
    std::__detail::_List_node_base::_M_hook(p_Var12);
    local_130 = (float)((int)local_130 + 1);
  }
  FUN_0009d2e4(&local_138,local_138,local_19c,&local_19c);
  FUN_0009d2e4(&local_138,local_138,local_190,&local_190);
  if ((undefined4 ********)local_138 != &local_138) {
    iVar10 = 0;
    pppppppuVar29 = local_138;
    do {
      while( true ) {
        fVar56 = (float)*(undefined8 *)(pppppppuVar29 + 2);
        fVar54 = (float)VectorSignedToFloat((int)param_1[8] + -1,(byte)(in_fpscr >> 0x16) & 3);
        fVar62 = (float)((ulonglong)*(undefined8 *)(pppppppuVar29 + 2) >> 0x20);
        fVar60 = (float)VectorSignedToFloat((int)param_1[9] + -1,(byte)(in_fpscr >> 0x16) & 3);
        uVar48 = (uint)((fVar54 * (fVar56 - param_1[4])) / (param_1[5] - param_1[4]));
        uVar32 = (uint)((fVar60 * (fVar62 - param_1[6])) / (param_1[7] - param_1[6]));
        fVar56 = hypotf(fVar56 - (float)*(undefined8 *)param_2,
                        fVar62 - (float)((ulonglong)*(undefined8 *)param_2 >> 0x20));
        uVar47 = uVar48;
        if (uVar48 < 0x29) {
          uVar47 = uVar32;
        }
        if (uVar47 < 0x29) break;
LAB_0009e170:
        pppppppuVar29 = (undefined4 *******)*pppppppuVar29;
        iVar10 = iVar10 + 1;
        if ((undefined4 ********)pppppppuVar29 == &local_138) goto LAB_0009e2fa;
      }
      fVar62 = (float)FUN_000a2ae0();
      in_fpscr = in_fpscr & 0xfffffff;
      if (fVar56 <= fVar62 / 2000.0 - 0.05) goto LAB_0009e170;
      fVar56 = param_1[0xf];
      iVar33 = (int)param_1[0xd] * uVar32 + uVar48;
      iVar39 = (int)fVar56 + iVar33 * 0xc;
      fVar62 = *(float *)(iVar39 + 8);
      uVar47 = in_fpscr | (uint)(fVar62 < 0.0) << 0x1f | (uint)(fVar62 == 0.0) << 0x1e;
      in_fpscr = uVar47 | (uint)NAN(fVar62) << 0x1c;
      bVar6 = (byte)(uVar47 >> 0x18);
      if ((bool)(bVar6 >> 6 & 1) || bVar6 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) goto LAB_0009e170;
      uVar5 = (ushort)uVar32 | (ushort)(uVar48 << 8);
      puVar24 = (ushort *)param_1[0x298];
      puVar18 = (ushort *)param_1[0x299];
      *(undefined4 *)((int)param_1[10] + ((int)param_1[8] * uVar32 + uVar48) * 4) = 0x80;
      local_9c = (float *)CONCAT22(local_9c._2_2_,uVar5);
      if (puVar24 == puVar18) {
        FUN_000359f4(param_1 + 0x297,&local_9c);
        fVar62 = *(float *)(iVar39 + 8);
        uVar15 = extraout_s13_00;
      }
      else {
        if (puVar24 != (ushort *)0x0) {
          *puVar24 = uVar5;
        }
        param_1[0x298] = (float)(puVar24 + 1);
        uVar15 = extraout_s13;
      }
      fVar54 = param_1[0x102];
      iVar33 = *(int *)((int)fVar56 + iVar33 * 0xc);
      if (iVar10 < param_4[2]) {
        dVar43 = (double)VectorSignedFixedToFloat
                                   (CONCAT44(uVar15,*(undefined4 *)(iVar39 + 4)),0x20,1);
      }
      else {
        dVar43 = (double)VectorSignedToFloat(*(undefined4 *)(iVar39 + 4),
                                             (byte)(in_fpscr >> 0x16) & 3);
        dVar43 = dVar43 * 0.65;
      }
      iVar39 = (int)(longlong)dVar43;
      if (iVar39 < 1) {
        iVar39 = 1;
      }
      iVar19 = iVar33 + iVar39;
      iVar33 = iVar33 - iVar39;
      if (iVar33 < 0) {
        iVar33 = iVar33 + 0x78;
      }
      if (0x77 < iVar19) {
        iVar19 = iVar19 + -0x78;
      }
      fVar56 = fVar62 * 19.0 * 19.0;
      while( true ) {
        pfVar20 = (float *)((int)fVar54 + iVar33 * 4);
        fVar62 = *pfVar20;
        uVar47 = in_fpscr & 0xfffffff | (uint)(fVar56 < fVar62) << 0x1f |
                 (uint)(fVar56 == fVar62) << 0x1e;
        in_fpscr = uVar47 | (uint)(NAN(fVar56) || NAN(fVar62)) << 0x1c;
        bVar6 = (byte)(uVar47 >> 0x18);
        if (!(bool)(bVar6 >> 6 & 1) && bVar6 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          fVar62 = fVar56;
        }
        *pfVar20 = fVar62;
        if (iVar19 == iVar33) break;
        iVar33 = iVar33 + 1;
        if (0x77 < iVar33) {
          iVar33 = 0;
        }
      }
      pppppppuVar29 = (undefined4 *******)*pppppppuVar29;
      iVar10 = iVar10 + 1;
    } while ((undefined4 ********)pppppppuVar29 != &local_138);
  }
LAB_0009e2fa:
  memcpy(param_1 + 0x12f,param_3,0x5a0);
  fVar56 = *param_2;
  fVar62 = param_2[1];
  fVar54 = param_2[2];
  *(undefined2 *)((int)param_1 + 0xe) = 0x14;
  *(undefined2 *)(param_1 + 3) = 0x14;
  *param_1 = fVar56;
  param_1[1] = fVar62;
  param_1[2] = fVar54;
  fVar56 = (float)(int)(param_2[2] / 0.05235987 + 0.5);
  if ((int)fVar56 < 0) {
    fVar56 = (float)((int)fVar56 + 0x78);
  }
  param_1[0x12d] = fVar56;
  FUN_0024f8a8(&local_1b4,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/evade/evade_vfh.cpp",0x24e
              );
  poVar13 = (ostream *)FUN_0024ffcc(&local_1b4);
  std::__ostream_insert<char,std::char_traits<char>>(poVar13,"evade_vfh start pose(",0x15);
  poVar13 = std::ostream::_M_insert<double>((double)*param_1);
  std::__ostream_insert<char,std::char_traits<char>>(poVar13," ",1);
  poVar13 = std::ostream::_M_insert<double>((double)param_1[1]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar13," ",1);
  poVar13 = std::ostream::_M_insert<double>((double)(param_1[2] * 57.29578));
  std::__ostream_insert<char,std::char_traits<char>>(poVar13,"),g=(",5);
  poVar13 = (ostream *)std::ostream::operator<<(poVar13,*(short *)(param_1 + 3));
  std::__ostream_insert<char,std::char_traits<char>>(poVar13,",",1);
  poVar13 = (ostream *)std::ostream::operator<<(poVar13,*(short *)((int)param_1 + 0xe));
  std::__ostream_insert<char,std::char_traits<char>>(poVar13,")[",2);
  poVar13 = (ostream *)std::ostream::operator<<(poVar13,(int)param_1[8]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar13,"x",1);
  poVar13 = (ostream *)std::ostream::operator<<(poVar13,(int)param_1[9]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar13,"],obs=",6);
  std::ostream::_M_insert<unsigned_long>((ulong)poVar13);
  FUN_0024ff84(&local_1b4);
  if ((undefined4 ********)local_138 != &local_138) {
    pppppppuVar29 = local_138;
    do {
      pppppppuVar30 = (undefined4 *******)*pppppppuVar29;
      operator_delete(pppppppuVar29);
      pppppppuVar29 = pppppppuVar30;
    } while ((undefined4 ********)pppppppuVar30 != &local_138);
  }
  if ((undefined4 ********)local_184 != &local_184) {
    pppppppuVar29 = local_184;
    do {
      pppppppuVar30 = (undefined4 *******)*pppppppuVar29;
      operator_delete(pppppppuVar29);
      pppppppuVar29 = pppppppuVar30;
    } while ((undefined4 ********)pppppppuVar30 != &local_184);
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
  if ((undefined4 ********)local_190 != &local_190) {
    pppppppuVar29 = local_190;
    do {
      pppppppuVar30 = (undefined4 *******)*pppppppuVar29;
      operator_delete(pppppppuVar29);
      pppppppuVar29 = pppppppuVar30;
    } while ((undefined4 ********)pppppppuVar30 != &local_190);
  }
  if ((undefined4 ********)local_19c != &local_19c) {
    pppppppuVar29 = local_19c;
    do {
      pppppppuVar30 = (undefined4 *******)*pppppppuVar29;
      operator_delete(pppppppuVar29);
      pppppppuVar29 = pppppppuVar30;
    } while ((undefined4 ********)pppppppuVar30 != &local_19c);
  }
  return;
}

