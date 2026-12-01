// rea decompile_all
// name: FUN_0008c5a0
// address: 0x8c5a0
// body: available
// range: 0x8c5a0-0x8cc6f inclusive
// range: 0x8cca4-0x8db99 inclusive
// range: 0x8dbe0-0x8de23 inclusive
// range: 0x8de40-0x8e3ab inclusive
// range: 0x8e3f8-0x8e82d inclusive
// range: 0x8e868-0x8e91b inclusive
// range: 0x8e9d0-0x8e9d3 inclusive
// range: 0x8ea30-0x8ea33 inclusive
// range: 0x8ea64-0x8ea67 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x8e9d0 to 0x18df0 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x8ea30 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x8ea64 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_0008c5a0(undefined4 param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  bool bVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  char *pcVar6;
  byte bVar7;
  byte bVar8;
  undefined1 uVar9;
  char cVar10;
  short sVar11;
  short sVar12;
  ostream *poVar13;
  uint uVar14;
  int iVar15;
  byte bVar16;
  short sVar17;
  short sVar18;
  undefined1 *puVar19;
  ushort *puVar20;
  byte *pbVar21;
  int iVar22;
  float *pfVar23;
  undefined1 *puVar24;
  int iVar25;
  undefined1 *puVar26;
  byte *pbVar27;
  uint uVar28;
  int iVar29;
  byte *pbVar30;
  undefined1 *puVar31;
  undefined1 *puVar32;
  undefined1 *puVar33;
  undefined1 *puVar34;
  uint uVar35;
  short *psVar36;
  char *pcVar37;
  undefined4 uVar38;
  byte bVar39;
  byte bVar40;
  undefined1 *puVar41;
  undefined1 *puVar42;
  undefined1 *puVar43;
  int iVar44;
  short *psVar45;
  undefined1 **ppuVar46;
  void *pvVar47;
  int iVar48;
  short *psVar49;
  void *pvVar50;
  undefined1 *puVar51;
  void *pvVar52;
  byte bVar53;
  short *psVar54;
  undefined1 *puVar55;
  undefined1 *puVar56;
  byte bVar57;
  short *psVar58;
  undefined1 *puVar59;
  bool bVar60;
  bool bVar61;
  uint in_fpscr;
  uint uVar62;
  float fVar63;
  double dVar64;
  double dVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  undefined1 *puVar69;
  undefined1 *puVar70;
  float fVar71;
  float fVar72;
  int iVar73;
  float fVar74;
  float fVar75;
  float fVar76;
  float fVar77;
  float fVar78;
  int iVar79;
  float fVar80;
  float fVar81;
  float fVar82;
  float fVar83;
  float fVar84;
  float fVar85;
  float fVar86;
  float fVar87;
  undefined8 uVar88;
  undefined1 *local_3a0;
  short *local_39c;
  undefined1 *local_398;
  undefined1 *local_394;
  undefined1 *local_38c;
  uint local_37c;
  undefined1 *local_378;
  short *local_368;
  undefined1 *local_360;
  int local_348;
  void *local_340;
  float local_2e8;
  float local_2e4;
  undefined2 local_2e0;
  undefined2 local_2de;
  float local_2dc;
  float local_2d8 [2];
  undefined1 auStack_2d0 [8];
  undefined1 auStack_2c8 [8];
  undefined1 auStack_2c0 [8];
  undefined1 auStack_2b8 [8];
  undefined1 auStack_2b0 [8];
  undefined1 auStack_2a8 [8];
  undefined1 auStack_2a0 [8];
  undefined1 auStack_298 [8];
  undefined1 auStack_290 [8];
  undefined1 *local_288;
  undefined1 *local_284;
  undefined1 auStack_280 [8];
  void *local_278;
  char *local_274;
  char *local_270;
  void *local_26c;
  undefined1 *local_268;
  undefined1 *local_264;
  byte *local_260;
  byte *local_25c;
  byte *local_254;
  byte *local_250;
  byte *local_24c;
  void *local_248;
  undefined4 *local_244;
  undefined4 *local_240;
  float local_23c;
  float local_238;
  undefined4 local_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  short *local_224;
  short *local_220;
  short *local_21c;
  undefined4 *local_218;
  float fStack_214;
  code *local_210;
  code *local_20c;
  undefined4 *local_208;
  int local_204 [5];
  undefined1 *local_1f0 [2];
  undefined1 auStack_1e8 [16];
  undefined1 *local_1d8 [2];
  undefined1 auStack_1d0 [16];
  undefined1 *local_1c0;
  undefined4 local_1bc;
  undefined1 auStack_1b8 [16];
  undefined1 *local_1a8 [2];
  undefined1 auStack_1a0 [16];
  undefined1 *local_190 [2];
  undefined1 auStack_188 [16];
  undefined1 **local_178;
  int local_174;
  undefined1 *local_170;
  undefined1 *local_16c;
  undefined4 *local_160;
  undefined1 *local_15c;
  float local_158;
  undefined1 *local_154;
  undefined1 *local_150;
  undefined1 *local_14c;
  byte *local_148;
  byte *local_144;
  byte *local_140;
  void *local_138;
  undefined4 local_134;
  undefined4 local_130;
  void *local_12c;
  void *local_128;
  undefined4 local_124;
  undefined8 local_120;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined1 *local_108;
  undefined1 *local_104;
  undefined4 local_fc;
  byte *local_f4;
  byte *local_f0;
  undefined4 local_ec;
  undefined1 **local_e8;
  undefined1 **local_e4;
  undefined1 *local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 *local_b0;
  undefined4 *local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  float local_9c;
  undefined1 *local_98;
  undefined1 *local_94;
  undefined1 *local_90;
  undefined1 *local_8c;
  undefined1 *local_88;
  char *local_84;
  char *local_80;
  undefined4 local_7c;
  undefined1 **local_78;
  undefined4 *local_74;
  undefined4 local_70;
  undefined4 local_6c;
  
  FUN_0024f8a8(&local_a0,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
               0x21f5);
  poVar13 = (ostream *)FUN_0024ffcc(&local_a0);
  std::__ostream_insert<char,std::char_traits<char>>(poVar13,"get large near obstacle in (",0x1c);
  poVar13 = std::ostream::_M_insert<double>((double)*(float *)*param_4);
  std::__ostream_insert<char,std::char_traits<char>>(poVar13,",",1);
  poVar13 = std::ostream::_M_insert<double>((double)*(float *)(*param_4 + 4));
  std::__ostream_insert<char,std::char_traits<char>>(poVar13,")[",2);
  poVar13 = std::ostream::_M_insert<double>((double)*(float *)(*param_4 + 8));
  std::__ostream_insert<char,std::char_traits<char>>(poVar13,",",1);
  poVar13 = std::ostream::_M_insert<double>((double)*(float *)(*param_4 + 0xc));
  std::operator<<(poVar13,"]");
  FUN_0024ff84(&local_a0);
  iVar22 = param_2[0xd];
  param_5[1] = *param_5;
  if ((iVar22 == 0) && (param_2[0xe] == 0)) {
    FUN_0024f8a8(&local_a0,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x21f8);
    poVar13 = (ostream *)FUN_0024ffcc(&local_a0);
    std::operator<<(poVar13," map invalid");
    uVar38 = 0xffffffff;
    FUN_0024ff84(&local_a0);
    goto LAB_0008e4c2;
  }
  local_138 = (void *)0x0;
  local_134 = 0;
  local_130 = 0;
  local_12c = (void *)0x0;
  local_128 = (void *)0x0;
  local_124 = 0;
  uVar88 = FUN_0004be44();
  local_120 = __aeabi_uldivmod((int)uVar88,(int)((ulonglong)uVar88 >> 0x20),1000,0);
  pfVar23 = (float *)*param_4;
  fVar82 = (float)param_2[0xf];
  fVar75 = pfVar23[1];
  fVar85 = pfVar23[9];
  fVar71 = pfVar23[3];
  fVar76 = pfVar23[2];
  fVar86 = *pfVar23;
  fVar83 = pfVar23[7];
  puVar32 = (undefined1 *)param_2[0xd];
  local_118 = 0;
  uStack_114 = 0;
  puVar33 = (undefined1 *)param_2[0xe];
  fVar84 = (float)VectorSignedToFloat((int)(fVar85 / fVar82 - 1.0) + 2,(byte)(in_fpscr >> 0x16) & 3)
  ;
  fVar77 = fVar82 * fVar84;
  fVar63 = fVar86 - fVar77;
  fVar78 = fVar75 + fVar77;
  uVar35 = in_fpscr & 0xfffffff | (uint)(fVar78 < fVar83) << 0x1f | (uint)(fVar78 == fVar83) << 0x1e
  ;
  uVar62 = uVar35 | (uint)(NAN(fVar78) || NAN(fVar83)) << 0x1c;
  pfVar23[1] = fVar78;
  fVar81 = pfVar23[6];
  if (fVar63 < pfVar23[6]) {
    fVar81 = fVar63;
  }
  pfVar23[2] = fVar76 + fVar77 + fVar77;
  bVar7 = (byte)(uVar35 >> 0x18);
  *pfVar23 = fVar63;
  pfVar23[3] = fVar71 + fVar77 + fVar77;
  if (!(bool)(bVar7 >> 6 & 1) && bVar7 >> 7 == ((byte)(uVar62 >> 0x1c) & 1)) {
    fVar83 = fVar78;
  }
  FUN_00063b2c(&local_a0,param_1,param_2);
  pcVar6 = local_84;
  puVar55 = local_88;
  puVar5 = local_8c;
  puVar4 = local_90;
  puVar3 = local_94;
  puVar2 = local_98;
  fVar77 = local_9c;
  fVar63 = (float)local_a0;
  pcVar37 = local_84;
  if ((int)local_94 <= (int)local_84) {
    pcVar37 = local_94;
  }
  puVar70 = local_8c;
  if ((int)local_8c < (int)local_94) {
    puVar70 = local_94;
  }
  puVar41 = puVar70 + -(int)pcVar37;
  puVar31 = local_88;
  if ((int)local_98 <= (int)local_88) {
    puVar31 = local_98;
  }
  puVar69 = local_90;
  if ((int)local_90 < (int)local_98) {
    puVar69 = local_98;
  }
  iVar73 = (int)(float)param_2[9];
  puVar42 = puVar69 + -(int)puVar31;
  iVar79 = (int)(float)param_2[10];
  puVar43 = puVar42 + 1;
  puVar24 = puVar41 + 1;
  iVar44 = (int)local_94 - (int)pcVar37;
  iVar25 = (int)local_98 - (int)puVar31;
  bVar1 = -1 < iVar73 && -1 < iVar79;
  FUN_0024f8a8(auStack_2d0,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x2230);
  poVar13 = (ostream *)FUN_0024ffcc(auStack_2d0);
  std::__ostream_insert<char,std::char_traits<char>>(poVar13,"  box(",6);
  poVar13 = (ostream *)std::ostream::operator<<(poVar13,(int)pcVar37);
  std::__ostream_insert<char,std::char_traits<char>>(poVar13,",",1);
  poVar13 = (ostream *)std::ostream::operator<<(poVar13,(int)puVar31);
  std::__ostream_insert<char,std::char_traits<char>>(poVar13,")(",2);
  poVar13 = (ostream *)std::ostream::operator<<(poVar13,(int)puVar70);
  std::__ostream_insert<char,std::char_traits<char>>(poVar13,",",1);
  poVar13 = (ostream *)std::ostream::operator<<(poVar13,(int)puVar69);
  std::operator<<(poVar13,")");
  FUN_0024ff84(auStack_2d0);
  FUN_00029f14();
  iVar22 = FUN_0010551c();
  local_278 = (void *)0x0;
  local_274 = (char *)0x0;
  local_270 = (char *)0x0;
  if (iVar22 != 0) {
    FUN_0002daec(&local_278,(int)puVar43 * (int)puVar24);
    if ((int)puVar31 <= (int)puVar69) {
      iVar48 = (int)fVar63 - (int)puVar31;
      local_3a0 = puVar31;
      do {
        if ((int)pcVar37 <= (int)puVar70) {
          puVar51 = pcVar37;
          do {
            while( true ) {
              DataMemoryBarrier(0x1b);
              if (-1 < (int)((uint)DAT_00480d1c << 0x1f)) {
                iVar15 = __cxa_guard_acquire(&DAT_00480d1c);
                if (iVar15 != 0) {
                  FUN_00108cac(&DAT_00480d20);
                  __cxa_guard_release(&DAT_00480d1c);
                  __aeabi_atexit(&DAT_00480d20,FUN_00109178 + 1,&DAT_004687e8);
                }
              }
              cVar10 = FUN_00105b24(&DAT_00480d20,(int)puVar51 - (int)fVar77,iVar48);
              local_a0 = (undefined4 *)CONCAT31(local_a0._1_3_,-cVar10);
              if (local_274 == local_270) break;
              if (local_274 != (char *)0x0) {
                *local_274 = -cVar10;
              }
              puVar51 = puVar51 + 1;
              local_274 = local_274 + 1;
              if ((int)puVar70 < (int)puVar51) goto LAB_0008e5f8;
            }
            FUN_00033be4(&local_278,&local_a0);
            puVar51 = puVar51 + 1;
          } while ((int)puVar51 <= (int)puVar70);
        }
LAB_0008e5f8:
        iVar48 = iVar48 + -1;
        local_3a0 = local_3a0 + 1;
      } while ((int)local_3a0 <= (int)puVar69);
    }
    local_80 = local_270;
    local_a0 = (undefined4 *)param_2[0xf];
    local_9c = 1.0 / (float)local_a0;
    local_88 = local_278;
    local_d8 = CONCAT31(local_d8._1_3_,0xff);
    local_110 = CONCAT31(local_110._1_3_,0xff);
    local_84 = local_274;
    local_278 = (void *)0x0;
    local_274 = (char *)0x0;
    local_270 = (char *)0x0;
    local_98 = (undefined1 *)0x0;
    local_94 = (undefined1 *)0x0;
    local_90 = puVar24;
    local_8c = puVar43;
    FUN_00085018(fVar84 * (float)local_a0,&local_a0,&local_110,&local_d8);
    local_274 = local_84;
    puVar51 = local_88;
    pvVar52 = local_278;
    local_88 = (undefined1 *)0x0;
    local_84 = (undefined1 *)0x0;
    local_278 = puVar51;
    local_270 = local_80;
    local_80 = (char *)0x0;
    if (pvVar52 != (void *)0x0) {
      operator_delete(pvVar52);
      if (local_88 != (undefined1 *)0x0) {
        operator_delete(local_88);
      }
    }
  }
  local_360 = (undefined1 *)((int)puVar43 * (int)puVar24);
  local_26c = (void *)0x0;
  local_268 = (undefined1 *)0x0;
  local_264 = (undefined1 *)0x0;
  FUN_0002daec(&local_26c,local_360);
  if ((int)puVar31 <= (int)puVar69) {
    iVar48 = (int)puVar32 * (int)puVar31;
    local_3a0 = (undefined1 *)-(int)pcVar37;
    puVar51 = puVar31;
    do {
      if ((int)pcVar37 <= (int)puVar70) {
        bVar60 = -1 < (int)puVar51;
        bVar61 = puVar51 == (undefined1 *)0x0;
        if (bVar60) {
          bVar61 = puVar33 == puVar51;
        }
        puVar26 = puVar33;
        if (!bVar61 && (bVar60 && (int)puVar51 <= (int)puVar33)) {
          puVar26 = (undefined1 *)0x1;
        }
        if (bVar61 || (!bVar60 || (int)puVar33 < (int)puVar51)) {
          puVar26 = (undefined1 *)0x0;
        }
        if (iVar22 == 0) {
          puVar34 = pcVar37;
          if (puVar26 == (undefined1 *)0x0) {
            do {
              while( true ) {
                local_a0 = (undefined4 *)CONCAT31(local_a0._1_3_,0x80);
                if (local_264 != local_268) break;
                FUN_00033be4(&local_26c,&local_a0);
                puVar34 = puVar34 + 1;
                if ((int)puVar70 < (int)puVar34) goto LAB_0008c944;
              }
              if (local_268 != (undefined1 *)0x0) {
                *local_268 = 0x80;
              }
              puVar34 = puVar34 + 1;
              local_268 = local_268 + 1;
            } while ((int)puVar34 <= (int)puVar70);
          }
          else {
            do {
              bVar61 = puVar34 == (undefined1 *)0x0;
              if (-1 < (int)puVar34) {
                bVar61 = puVar32 == puVar34;
              }
              if (!bVar61 && (-1 < (int)puVar34 && (int)puVar34 <= (int)puVar32)) {
                if (local_268 != local_264) {
                  if (local_268 != (undefined1 *)0x0) {
                    *local_268 = (puVar34 + iVar48)[*param_2];
                  }
                  goto LAB_0008cc3a;
                }
                FUN_00033be4(&local_26c,puVar34 + iVar48 + *param_2);
              }
              else {
                local_a0 = (undefined4 *)CONCAT31(local_a0._1_3_,0x80);
                if (local_264 == local_268) {
                  FUN_00033be4(&local_26c,&local_a0);
                }
                else {
                  if (local_268 != (undefined1 *)0x0) {
                    *local_268 = 0x80;
                  }
LAB_0008cc3a:
                  local_268 = local_268 + 1;
                }
              }
              puVar34 = puVar34 + 1;
            } while ((int)puVar34 <= (int)puVar70);
          }
        }
        else {
          puVar34 = pcVar37;
          if (puVar26 == (undefined1 *)0x0) {
            do {
              local_a0 = (undefined4 *)CONCAT31(local_a0._1_3_,0x80);
              if (local_264 == local_268) {
                FUN_00033be4(&local_26c,&local_a0);
              }
              else {
                if (local_268 != (undefined1 *)0x0) {
                  *local_268 = 0x80;
                }
                local_268 = local_268 + 1;
              }
              puVar34 = puVar34 + 1;
            } while ((int)puVar34 <= (int)puVar70);
          }
          else {
            do {
              uVar35 = ~(uint)puVar34 >> 0x1f;
              if ((int)puVar32 <= (int)puVar34) {
                uVar35 = 0;
              }
              if ((uVar35 == 0) ||
                 (*(char *)((int)local_278 + (int)(puVar34 + (int)local_3a0)) == '\0')) {
                local_a0 = (undefined4 *)CONCAT31(local_a0._1_3_,0x80);
                if (local_268 != local_264) {
                  if (local_268 != (undefined1 *)0x0) {
                    *local_268 = 0x80;
                  }
                  goto LAB_0008d388;
                }
                FUN_00033be4(&local_26c,&local_a0);
              }
              else if (local_268 == local_264) {
                FUN_00033be4(&local_26c,puVar34 + iVar48 + *param_2);
              }
              else {
                if (local_268 != (undefined1 *)0x0) {
                  *local_268 = (puVar34 + iVar48)[*param_2];
                }
LAB_0008d388:
                local_268 = local_268 + 1;
              }
              puVar34 = puVar34 + 1;
            } while ((int)puVar34 <= (int)puVar70);
          }
        }
      }
LAB_0008c944:
      puVar51 = puVar51 + 1;
      iVar48 = iVar48 + (int)puVar32;
      local_3a0 = local_3a0 + (int)puVar24;
    } while ((int)puVar51 <= (int)puVar69);
  }
  FUN_0002d528(&local_260,&local_26c);
  if (local_25c != local_260) {
    pbVar21 = local_260 + 1;
    pbVar27 = local_260;
    pbVar30 = local_260;
    if ((byte *)0x1e < local_25c && local_260 + 1 < local_25c + -0x1f) {
      do {
        pbVar27 = pbVar30 + 0x20;
        pbVar21 = pbVar30 + 0x21;
        if (*pbVar30 < 0x80) {
          bVar7 = 0xff;
        }
        else {
          bVar7 = 0;
        }
        if (pbVar30[1] < 0x80) {
          bVar16 = 0xff;
        }
        else {
          bVar16 = 0;
        }
        if (pbVar30[2] < 0x80) {
          bVar53 = 0xff;
        }
        else {
          bVar53 = 0;
        }
        if (pbVar30[3] < 0x80) {
          bVar57 = 0xff;
        }
        else {
          bVar57 = 0;
        }
        if (pbVar30[4] < 0x80) {
          bVar40 = 0xff;
        }
        else {
          bVar40 = 0;
        }
        if (pbVar30[5] < 0x80) {
          bVar39 = 0xff;
        }
        else {
          bVar39 = 0;
        }
        if (pbVar30[6] < 0x80) {
          bVar8 = 0xff;
        }
        else {
          bVar8 = 0;
        }
        *pbVar30 = bVar7;
        if (pbVar30[7] < 0x80) {
          bVar7 = 0xff;
        }
        else {
          bVar7 = 0;
        }
        pbVar30[1] = bVar16;
        if (pbVar30[8] < 0x80) {
          bVar16 = 0xff;
        }
        if (0x7f < pbVar30[8]) {
          bVar16 = 0;
        }
        pbVar30[3] = bVar57;
        if (pbVar30[9] < 0x80) {
          bVar57 = 0xff;
        }
        else {
          bVar57 = 0;
        }
        pbVar30[5] = bVar39;
        pbVar30[4] = bVar40;
        if (pbVar30[10] < 0x80) {
          bVar40 = 0xff;
        }
        else {
          bVar40 = 0;
        }
        pbVar30[6] = bVar8;
        if (pbVar30[0xb] < 0x80) {
          bVar39 = 0xff;
        }
        else {
          bVar39 = 0;
        }
        pbVar30[7] = bVar7;
        if (pbVar30[0xc] < 0x80) {
          bVar7 = 0xff;
        }
        else {
          bVar7 = 0;
        }
        pbVar30[8] = bVar16;
        if (pbVar30[0xd] < 0x80) {
          bVar16 = 0xff;
        }
        else {
          bVar16 = 0;
        }
        if (pbVar30[0xe] < 0x80) {
          bVar8 = 0xff;
        }
        else {
          bVar8 = 0;
        }
        pbVar30[0xd] = bVar16;
        if (pbVar30[0xf] < 0x80) {
          bVar16 = 0xff;
        }
        else {
          bVar16 = 0;
        }
        pbVar30[9] = bVar57;
        pbVar30[10] = bVar40;
        pbVar30[2] = bVar53;
        pbVar30[0xb] = bVar39;
        pbVar30[0xc] = bVar7;
        pbVar30[0xe] = bVar8;
        HintPreloadData(pbVar30 + 0x22);
        pbVar30[0xf] = bVar16;
        if (pbVar30[0x10] < 0x80) {
          bVar7 = 0xff;
        }
        else {
          bVar7 = 0;
        }
        if (pbVar30[0x11] < 0x80) {
          bVar16 = 0xff;
        }
        else {
          bVar16 = 0;
        }
        if (pbVar30[0x12] < 0x80) {
          bVar53 = 0xff;
        }
        else {
          bVar53 = 0;
        }
        if (pbVar30[0x13] < 0x80) {
          bVar57 = 0xff;
        }
        else {
          bVar57 = 0;
        }
        if (pbVar30[0x14] < 0x80) {
          bVar40 = 0xff;
        }
        else {
          bVar40 = 0;
        }
        if (pbVar30[0x15] < 0x80) {
          bVar39 = 0xff;
        }
        else {
          bVar39 = 0;
        }
        if (pbVar30[0x16] < 0x80) {
          bVar8 = 0xff;
        }
        else {
          bVar8 = 0;
        }
        pbVar30[0x10] = bVar7;
        if (pbVar30[0x17] < 0x80) {
          bVar7 = 0xff;
        }
        else {
          bVar7 = 0;
        }
        pbVar30[0x12] = bVar53;
        if (pbVar30[0x18] < 0x80) {
          bVar53 = 0xff;
        }
        else {
          bVar53 = 0;
        }
        pbVar30[0x14] = bVar40;
        pbVar30[0x13] = bVar57;
        if (pbVar30[0x19] < 0x80) {
          bVar57 = 0xff;
        }
        pbVar30[0x16] = bVar8;
        if (0x7f < pbVar30[0x19]) {
          bVar57 = 0;
        }
        pbVar30[0x15] = bVar39;
        if (pbVar30[0x1a] < 0x80) {
          bVar40 = 0xff;
        }
        else {
          bVar40 = 0;
        }
        pbVar30[0x17] = bVar7;
        if (pbVar30[0x1b] < 0x80) {
          bVar7 = 0xff;
        }
        else {
          bVar7 = 0;
        }
        if (pbVar30[0x1c] < 0x80) {
          bVar39 = 0xff;
        }
        else {
          bVar39 = 0;
        }
        pbVar30[0x1b] = bVar7;
        if (pbVar30[0x1d] < 0x80) {
          bVar7 = 0xff;
        }
        else {
          bVar7 = 0;
        }
        pbVar30[0x1d] = bVar7;
        if (pbVar30[0x1e] < 0x80) {
          bVar7 = 0xff;
        }
        else {
          bVar7 = 0;
        }
        pbVar30[0x1e] = bVar7;
        if (pbVar30[0x1f] < 0x80) {
          bVar7 = 0xff;
        }
        else {
          bVar7 = 0;
        }
        pbVar30[0x11] = bVar16;
        pbVar30[0x18] = bVar53;
        pbVar30[0x19] = bVar57;
        pbVar30[0x1a] = bVar40;
        pbVar30[0x1c] = bVar39;
        pbVar30[0x1f] = bVar7;
        pbVar30 = pbVar27;
      } while (pbVar21 < local_25c + -0x1f);
    }
    while( true ) {
      pbVar30 = pbVar21;
      if (*pbVar27 < 0x80) {
        bVar7 = 0xff;
      }
      else {
        bVar7 = 0;
      }
      *pbVar27 = bVar7;
      if (local_25c == pbVar30) break;
      pbVar21 = pbVar30 + 1;
      pbVar27 = pbVar30;
    }
  }
  local_d8 = 0x42ff0000;
  local_f4 = local_260 + (int)local_360;
  local_288 = puVar42 + 7;
  local_284 = puVar41 + 7;
  local_110 = 0x42ff4000;
  local_fc = 0;
  local_ec = 0;
  local_a4 = 0;
  local_a8 = 0;
  local_cc = 0;
  local_d0 = 0;
  local_d4 = 0;
  local_b8 = 0;
  local_bc = 0;
  local_c0 = 0;
  local_c8 = 0;
  local_c4 = 0;
  local_b4 = 0;
  local_10c = 2;
  local_e8 = &local_108;
  local_e4 = &local_e0;
  local_b0 = &local_d0;
  local_ac = &local_a8;
  local_dc = 1;
  local_108 = puVar43;
  local_104 = puVar24;
  local_f0 = local_f4;
  local_e0 = puVar24;
  FUN_00284354(&local_d8,2,&local_288,0);
  FUN_0028297c(&local_178,&local_110);
  FUN_002829f4(&local_160,&local_d8);
  memset(&local_a0,0,0x20);
  FUN_00329188(&local_178,&local_160,3,3,3,3,0,&local_a0);
  FUN_0028297c(local_1a8,&local_d8);
  FUN_002829f4(local_190,&local_d8);
  local_a0 = (undefined4 *)0x42ff0000;
  local_6c = 0;
  local_70 = 0;
  local_94 = (undefined1 *)0x0;
  local_98 = (undefined1 *)0x0;
  local_9c = 0.0;
  local_80 = (char *)0x0;
  local_84 = (char *)0x0;
  local_88 = (undefined1 *)0x0;
  local_90 = (undefined1 *)0x0;
  local_8c = (undefined1 *)0x0;
  local_7c = 0;
  local_78 = &local_98;
  local_74 = &local_70;
  FUN_0028297c(&local_178,&local_a0);
  local_1c0 = (undefined1 *)0xffffffff;
  local_1bc = 0xffffffff;
  memset(&local_160,0,0x20);
  local_160 = (undefined4 *)0xffffffff;
  local_15c = &DAT_7fefffff;
  local_158 = -NAN;
  local_154 = &DAT_7fefffff;
  local_150 = (undefined1 *)0xffffffff;
  local_14c = &DAT_7fefffff;
  local_148 = (byte *)0xffffffff;
  local_144 = &DAT_7fefffff;
  FUN_0036b028(local_1a8,local_190,&local_178,&local_1c0,2,0,&local_160);
  FUN_00050150(&local_a0);
  FUN_0028297c(local_1a8,&local_d8);
  FUN_002829f4(local_190,&local_d8);
  local_a0 = (undefined4 *)0x42ff0000;
  local_6c = 0;
  local_70 = 0;
  local_94 = (undefined1 *)0x0;
  local_98 = (undefined1 *)0x0;
  local_9c = 0.0;
  local_80 = (char *)0x0;
  local_84 = (char *)0x0;
  local_88 = (undefined1 *)0x0;
  local_90 = (undefined1 *)0x0;
  local_8c = (undefined1 *)0x0;
  local_7c = 0;
  local_78 = &local_98;
  local_74 = &local_70;
  FUN_0028297c(&local_178,&local_a0);
  local_1c0 = (undefined1 *)0xffffffff;
  local_1bc = 0xffffffff;
  memset(&local_160,0,0x20);
  local_160 = (undefined4 *)0xffffffff;
  local_15c = &DAT_7fefffff;
  local_158 = -NAN;
  local_154 = &DAT_7fefffff;
  local_150 = (undefined1 *)0xffffffff;
  local_14c = &DAT_7fefffff;
  local_148 = (void *)0xffffffff;
  local_144 = &DAT_7fefffff;
  FUN_0036aff4(local_1a8,local_190,&local_178,&local_1c0,2,0,&local_160);
  FUN_00050150(&local_a0);
  local_178 = (undefined1 **)0x3;
  local_174 = 3;
  local_170 = puVar24;
  local_16c = puVar43;
  FUN_002846dc(&local_a0,&local_d8,&local_178);
  FUN_002829f4(&local_160,&local_110);
  FUN_0029c588(&local_a0,&local_160);
  FUN_00050150(&local_a0);
  FUN_00060490(&local_d8);
  local_2e0 = 0;
  local_2de = 0;
  iVar48 = FUN_0005e384(0,0,(int)(short)puVar24,(int)(short)puVar43,local_260,(int)(short)puVar24,
                        (int)(short)puVar43,&local_230,&local_2e0,&local_2de,&uStack_22c,&uStack_228
                        ,0);
  if (iVar48 == 0) {
    FUN_0024f8a8(auStack_280,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x2272);
    poVar13 = (ostream *)FUN_0024ffcc(auStack_280);
    std::operator<<(poVar13," blob invalid");
    FUN_0024ff84(auStack_280);
    local_208 = (undefined4 *)0x0;
  }
  else {
    local_208 = operator_new(0xc);
    *local_208 = local_230;
    local_208[1] = uStack_22c;
    local_208[2] = uStack_228;
  }
  local_218 = local_a0;
  fStack_214 = local_9c;
  local_160 = local_a0;
  local_15c = (undefined1 *)local_9c;
  local_210 = FUN_0005d3a4 + 1;
  local_20c = FUN_0006013c + 1;
  if (local_208 == (undefined4 *)0x0) {
    FUN_0024f8a8(auStack_2c8,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x2281);
    poVar13 = (ostream *)FUN_0024ffcc(auStack_2c8);
    std::operator<<(poVar13," blob invalid");
    uVar38 = 0xffffffff;
    FUN_0024ff84(auStack_2c8);
  }
  else {
    psVar45 = (short *)*local_208;
    uVar35 = local_208[2] + 1;
    if (uVar35 == 0) {
      local_340 = (void *)0x0;
    }
    else {
      if (0x3fffffff < uVar35) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      local_340 = operator_new(uVar35 * 4);
      memset(local_340,0,uVar35 * 4);
    }
    if (0 < (int)local_360) {
      psVar54 = psVar45;
      do {
        psVar58 = psVar54 + 1;
        iVar48 = (int)*psVar54;
        if (0 < iVar48) {
          *(int *)((int)local_340 + iVar48 * 4) = *(int *)((int)local_340 + iVar48 * 4) + 1;
        }
        psVar54 = psVar58;
      } while (psVar58 != psVar45 + (int)local_360);
    }
    uVar35 = (int)local_360 * 2 >> 1;
    if (uVar35 == 0) {
      local_368 = (short *)0x0;
    }
    else {
      if ((int)uVar35 < 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      local_368 = operator_new((int)local_360 * 2);
      if (uVar35 != 0) {
        if (uVar35 < 10 || psVar45 < local_368 + 2 && local_368 < psVar45 + 2) {
          if ((int)uVar35 < 0x11) {
            psVar54 = local_368;
          }
          else {
            uVar14 = uVar35 - 0x11;
            uVar35 = uVar35 - 0x10;
            uVar14 = uVar35 - (uVar14 & 0xfffffff0);
            psVar54 = local_368;
            psVar58 = psVar45;
            while( true ) {
              psVar45 = psVar58 + 0x10;
              HintPreloadData(psVar58 + 0x1d);
              HintPreloadData(psVar54 + 0x1d);
              *psVar54 = *psVar58;
              psVar54[1] = psVar58[1];
              psVar54[2] = psVar58[2];
              psVar54[3] = psVar58[3];
              psVar54[4] = psVar58[4];
              psVar54[5] = psVar58[5];
              psVar54[6] = psVar58[6];
              psVar54[7] = psVar58[7];
              psVar54[8] = psVar58[8];
              psVar54[9] = psVar58[9];
              psVar54[10] = psVar58[10];
              psVar54[0xb] = psVar58[0xb];
              psVar54[0xc] = psVar58[0xc];
              psVar54[0xd] = psVar58[0xd];
              psVar54[0xe] = psVar58[0xe];
              psVar54[0xf] = psVar58[0xf];
              if (uVar35 == uVar14) break;
              uVar35 = uVar35 - 0x10;
              psVar54 = psVar54 + 0x10;
              psVar58 = psVar45;
            }
            psVar54 = psVar54 + 0x10;
          }
          psVar45 = psVar45 + -1;
          do {
            psVar45 = psVar45 + 1;
            uVar35 = uVar35 - 1;
            *psVar54 = *psVar45;
            psVar54 = psVar54 + 1;
          } while (uVar35 != 0);
        }
        else {
          iVar48 = ((int)psVar45 << 0x1e) >> 0x1f;
          if ((int)psVar45 << 0x1e < 0) {
            *local_368 = *psVar45;
            psVar54 = psVar45 + 1;
            psVar58 = local_368 + 1;
          }
          else {
            psVar54 = psVar45;
            psVar58 = local_368;
          }
          uVar28 = ((uVar35 + iVar48) - 2 >> 1) + 1;
          uVar14 = 0;
          psVar45 = psVar45 + -iVar48;
          psVar49 = local_368 + -iVar48;
          do {
            uVar14 = uVar14 + 1;
            *(undefined4 *)psVar49 = *(undefined4 *)psVar45;
            psVar45 = psVar45 + 2;
            psVar49 = psVar49 + 2;
          } while (uVar14 < uVar28);
          if (uVar28 * 2 != uVar35 + iVar48) {
            psVar58[uVar28 * 2] = psVar54[uVar28 * 2];
          }
        }
        psVar45 = local_368 + (int)local_360;
        if (local_368 != psVar45) {
          psVar54 = psVar45 + -0xf;
          bVar60 = local_368 + 1 <= psVar54;
          bVar61 = psVar54 == local_368 + 1;
          if (bVar60 && !bVar61) {
            bVar60 = &DAT_0000001c < psVar45;
            bVar61 = psVar45 == (short *)&DAT_0000001d;
          }
          psVar49 = local_368;
          psVar58 = local_368;
          if (bVar60 && !bVar61) {
            do {
              sVar11 = psVar58[1];
              psVar36 = psVar58 + 0x11;
              sVar17 = psVar58[2];
              sVar12 = *psVar58;
              sVar18 = psVar58[3];
              if (sVar11 == -1) {
                sVar11 = 0;
              }
              if (sVar17 == -1) {
                sVar17 = 0;
              }
              psVar58[1] = sVar11;
              psVar58[2] = sVar17;
              if (sVar12 == -1) {
                sVar12 = 0;
              }
              sVar11 = psVar58[4];
              if (sVar18 == -1) {
                sVar18 = 0;
              }
              sVar17 = psVar58[5];
              *psVar58 = sVar12;
              psVar58[3] = sVar18;
              if (sVar11 == -1) {
                sVar11 = 0;
              }
              if (sVar17 == -1) {
                sVar17 = 0;
              }
              sVar12 = psVar58[6];
              sVar18 = psVar58[7];
              psVar58[4] = sVar11;
              psVar58[5] = sVar17;
              if (sVar12 == -1) {
                sVar12 = 0;
              }
              if (sVar18 == -1) {
                sVar18 = 0;
              }
              sVar11 = psVar58[8];
              sVar17 = psVar58[9];
              psVar58[6] = sVar12;
              psVar58[7] = sVar18;
              if (sVar11 == -1) {
                sVar11 = 0;
              }
              if (sVar17 == -1) {
                sVar17 = 0;
              }
              sVar12 = psVar58[10];
              sVar18 = psVar58[0xb];
              psVar58[8] = sVar11;
              psVar58[9] = sVar17;
              if (sVar12 == -1) {
                sVar12 = 0;
              }
              if (sVar18 == -1) {
                sVar18 = 0;
              }
              sVar11 = psVar58[0xc];
              sVar17 = psVar58[0xd];
              psVar58[10] = sVar12;
              psVar58[0xb] = sVar18;
              if (sVar11 == -1) {
                sVar11 = 0;
              }
              if (sVar17 == -1) {
                sVar17 = 0;
              }
              sVar12 = psVar58[0xe];
              sVar18 = psVar58[0xf];
              HintPreloadData(psVar58 + 0x22);
              if (sVar12 == -1) {
                sVar12 = 0;
              }
              psVar58[0xc] = sVar11;
              if (sVar18 == -1) {
                sVar18 = 0;
              }
              psVar58[0xd] = sVar17;
              psVar58[0xe] = sVar12;
              psVar58[0xf] = sVar18;
              psVar49 = psVar58 + 0x10;
              psVar58 = psVar58 + 0x10;
            } while (psVar36 < psVar54);
          }
          do {
            sVar11 = *psVar49;
            if (sVar11 == -1) {
              sVar11 = 0;
            }
            psVar54 = psVar49 + 1;
            *psVar49 = sVar11;
            psVar49 = psVar54;
          } while (psVar54 != psVar45);
        }
      }
    }
    puVar51 = (undefined1 *)0x0;
    fVar84 = (1.0 / (float)param_2[0xf]) * (float)param_2[0xf];
    fVar78 = ceilf(fVar84);
    iVar48 = (int)fVar78;
    local_224 = (short *)0x0;
    local_220 = (short *)0x0;
    local_21c = (short *)0x0;
    if (0 < (int)puVar43) {
      local_39c = local_368;
      do {
        if (0 < (int)puVar24) {
          puVar26 = (undefined1 *)0x0;
          psVar45 = local_39c;
          do {
            sVar11 = *psVar45;
            if (sVar11 != 0) {
              local_a0 = (undefined4 *)CONCAT22((short)puVar51,(short)puVar26);
              local_9c = (float)CONCAT22(local_9c._2_2_,sVar11);
              if (local_220 == local_21c) {
                FUN_0008c4dc(&local_224,&local_a0);
              }
              else {
                if (local_220 != (short *)0x0) {
                  *(undefined4 **)local_220 = local_a0;
                  local_220[2] = sVar11;
                }
                local_220 = local_220 + 3;
              }
            }
            puVar26 = puVar26 + 1;
            psVar45 = psVar45 + 1;
          } while (puVar26 != puVar24);
        }
        puVar51 = puVar51 + 1;
        local_39c = local_39c + (int)puVar24;
      } while (puVar51 != puVar43);
    }
    local_a0 = (undefined4 *)((uint)local_a0 & 0xffffff00);
    FUN_000753a4(local_204,local_360,&local_a0);
    if (((int)local_220 - (int)local_224 >> 1) * -0x55555555 != 0) {
      psVar45 = local_224;
      do {
        iVar15 = (int)psVar45[1];
        iVar29 = (int)*psVar45;
        puVar26 = (undefined1 *)(iVar15 - iVar48 & ~(iVar15 - iVar48 >> 0x1f));
        puVar51 = (undefined1 *)(iVar48 + iVar15);
        if ((int)puVar42 <= iVar48 + iVar15) {
          puVar51 = puVar42;
        }
        sVar11 = psVar45[2];
        puVar56 = (undefined1 *)(iVar29 - iVar48 & ~(iVar29 - iVar48 >> 0x1f));
        puVar34 = (undefined1 *)(iVar48 + iVar29);
        if ((int)puVar41 <= iVar48 + iVar29) {
          puVar34 = puVar41;
        }
        if (((int)puVar26 <= (int)puVar51) && ((int)puVar56 <= (int)puVar34)) {
          puVar59 = (undefined1 *)((int)puVar26 * (int)puVar24);
          psVar54 = (short *)((int)puVar26 * (int)puVar24 * 2 + (int)local_368);
          while( true ) {
            puVar19 = puVar56;
            while( true ) {
              if (((int)puVar19 - iVar29) * ((int)puVar19 - iVar29) +
                  ((int)puVar26 - iVar15) * ((int)puVar26 - iVar15) <=
                  (int)(longlong)(fVar84 * fVar84 + 0.5)) {
                uVar35 = (uint)(puVar59 + (int)puVar19) >> 5;
                uVar14 = 1 << ((uint)(puVar59 + (int)puVar19) & 0x1f);
                uVar28 = *(uint *)(local_204[0] + uVar35 * 4);
                if ((uVar14 & uVar28) == 0) {
                  psVar54[(int)puVar19] = sVar11;
                  *(uint *)(local_204[0] + uVar35 * 4) = uVar14 | uVar28;
                }
              }
              puVar19 = puVar19 + 1;
              if (puVar19 == puVar34 + 1) break;
              iVar29 = (int)*psVar45;
            }
            puVar26 = puVar26 + 1;
            puVar59 = puVar59 + (int)puVar24;
            psVar54 = psVar54 + (int)puVar24;
            if (puVar26 == puVar51 + 1) break;
            iVar15 = (int)psVar45[1];
            iVar29 = (int)*psVar45;
          }
        }
        psVar45 = psVar45 + 3;
      } while (local_220 != psVar45);
    }
    FUN_00035f88(local_204);
    if (local_224 != (short *)0x0) {
      operator_delete(local_224);
    }
    FUN_0005e8c4(local_1f0,"1");
    FUN_000723e8(&local_138,local_1f0);
    if (local_1f0[0] != auStack_1e8) {
      operator_delete(local_1f0[0]);
    }
    local_254 = (byte *)0x0;
    local_250 = (byte *)0x0;
    local_24c = (byte *)0x0;
    FUN_0002daec(&local_254,local_360);
    if ((int)puVar31 <= (int)puVar69) {
      local_3a0 = (undefined1 *)((int)puVar31 * (int)puVar32);
      local_38c = (undefined1 *)-(int)pcVar37;
      local_39c = (short *)((int)fVar63 - (int)puVar31);
      local_378 = puVar31;
      do {
        if ((int)pcVar37 <= (int)puVar70) {
          bVar60 = -1 < (int)local_378;
          bVar61 = local_378 == (undefined1 *)0x0;
          if (bVar60) {
            bVar61 = puVar33 == local_378;
          }
          puVar51 = local_378;
          if (!bVar61 && (bVar60 && (int)local_378 <= (int)puVar33)) {
            puVar51 = (undefined1 *)0x1;
          }
          if (bVar61 || (!bVar60 || (int)puVar33 < (int)local_378)) {
            puVar51 = (undefined1 *)0x0;
          }
          puVar26 = pcVar37;
          do {
            while( true ) {
              uVar35 = (uint)local_a0 >> 8;
              local_a0 = (undefined4 *)((uint)local_a0 & 0xffffff00);
              bVar61 = puVar26 == (undefined1 *)0x0;
              if (-1 < (int)puVar26) {
                bVar61 = puVar32 == puVar26;
              }
              if ((!bVar61 && (-1 < (int)puVar26 && (int)puVar26 <= (int)puVar32)) &&
                 (puVar51 != (undefined1 *)0x0)) {
                bVar7 = puVar26[(int)local_3a0 + param_2[3]];
                if ((bVar7 & 10) == 0) {
                  uVar9 = 8;
                }
                else {
                  uVar9 = 0xc;
                  local_a0 = (undefined4 *)CONCAT31((int3)uVar35,4);
                  bVar7 = puVar26[(int)local_3a0 + param_2[3]];
                }
                if ((int)((uint)bVar7 << 0x1f) < 0) {
                  local_a0 = (undefined4 *)CONCAT31(local_a0._1_3_,uVar9);
                }
                DataMemoryBarrier(0x1b);
                uVar35 = DAT_00480c40 & 1;
                if ((DAT_00480c40 & 1) == 0) {
                  iVar48 = __cxa_guard_acquire(&DAT_00480c40);
                  if (iVar48 != 0) {
                    DAT_00480c68 = &DAT_00480c60;
                    DAT_00480c6c = &DAT_00480c60;
                    DAT_00480c80 = &DAT_00480c78;
                    DAT_00480c84 = &DAT_00480c78;
                    DAT_00480c98 = &DAT_00480c90;
                    DAT_00480c9c = &DAT_00480c90;
                    DAT_00480cb1 = (undefined1)uVar35;
                    DAT_00480c44 = uVar35;
                    DAT_00480c48 = uVar35;
                    DAT_00480c4c = uVar35;
                    DAT_00480c50 = uVar35;
                    DAT_00480c54 = uVar35;
                    DAT_00480c58 = uVar35;
                    DAT_00480c60 = uVar35;
                    DAT_00480c64 = uVar35;
                    DAT_00480c70 = uVar35;
                    DAT_00480c78 = uVar35;
                    DAT_00480c7c = uVar35;
                    DAT_00480c88 = uVar35;
                    DAT_00480c90 = uVar35;
                    DAT_00480c94 = uVar35;
                    DAT_00480ca0 = uVar35;
                    DAT_00480cbc = uVar35;
                    DAT_00480ccc = uVar35;
                    DAT_00480cd4 = uVar35;
                    DAT_00480cd8 = uVar35;
                    DAT_00480cdc = uVar35;
                    DAT_00480ce0 = uVar35;
                    DAT_00480ce4 = uVar35;
                    DAT_00480ce8 = uVar35;
                    DAT_00480cfc = DAT_00480cb1;
                    DAT_00480d00 = uVar35;
                    DAT_00480d04 = uVar35;
                    DAT_00480d08 = uVar35;
                    __cxa_guard_release(&DAT_00480c40);
                    __aeabi_atexit(&DAT_00480c44,FUN_0002fd5c + 1,&DAT_004687e8);
                  }
                }
                iVar48 = FUN_000a7540(&DAT_00480c44,4,(int)puVar26 - (int)fVar77,local_39c);
                if (iVar48 != 0) {
                  local_a0 = (undefined4 *)((uint)local_a0 | 2);
                }
                if ((iVar22 != 0) &&
                   (*(char *)((int)local_278 + (int)(puVar26 + (int)local_38c)) == '\0')) {
                  local_a0 = (undefined4 *)CONCAT31(local_a0._1_3_,0x10);
                }
              }
              if (local_250 == local_24c) break;
              if (local_250 != (byte *)0x0) {
                *local_250 = (byte)local_a0;
              }
              puVar26 = puVar26 + 1;
              local_250 = local_250 + 1;
              if ((int)puVar70 < (int)puVar26) goto LAB_0008d602;
            }
            FUN_00033be4(&local_254,&local_a0);
            puVar26 = puVar26 + 1;
          } while ((int)puVar26 <= (int)puVar70);
        }
LAB_0008d602:
        local_38c = local_38c + (int)puVar24;
        local_378 = local_378 + 1;
        local_39c = (short *)((int)local_39c + -1);
        local_3a0 = (undefined1 *)((int)local_3a0 + (int)puVar32);
      } while ((int)local_378 <= (int)puVar69);
    }
    local_140 = local_24c;
    local_160 = (undefined4 *)param_2[0xf];
    local_15c = (undefined1 *)(1.0 / (float)local_160);
    local_148 = local_254;
    local_254 = (byte *)0x0;
    local_144 = local_250;
    local_250 = (byte *)0x0;
    local_24c = (byte *)0x0;
    local_158 = 0.0;
    local_154 = (undefined1 *)0x0;
    local_178._0_1_ = 2;
    local_150 = puVar24;
    local_14c = puVar43;
    FUN_00081a58((float)local_160 + (float)local_160,&local_160,&local_178,&local_a0);
    local_178._0_1_ = 4;
    local_a0 = (undefined4 *)CONCAT31((int3)((uint)local_a0 >> 8),4);
    FUN_0007ed38((float)local_160 + (float)local_160,&local_160,&local_178,&local_a0);
    fVar84 = (float)VectorSignedToFloat(iVar44,(byte)(uVar62 >> 0x16) & 3);
    fVar67 = (float)VectorSignedToFloat(local_150,(byte)(uVar62 >> 0x16) & 3);
    fVar72 = fVar85 * (float)local_15c;
    local_a0 = (undefined4 *)((fVar84 - local_158) * (float)local_160);
    fVar66 = (float)VectorSignedToFloat(iVar25,(byte)(uVar62 >> 0x16) & 3);
    local_9c = (fVar66 - (float)local_154) * (float)local_160;
    fVar80 = (float)VectorSignedToFloat((int)(local_158 + (float)local_a0 * (float)local_15c),
                                        (byte)(uVar62 >> 0x16) & 3);
    fVar78 = fVar80 - fVar72;
    uVar62 = uVar62 & 0xfffffff;
    uVar14 = uVar62 | (uint)(fVar78 < fVar67) << 0x1f;
    uVar35 = uVar14 | (uint)(NAN(fVar78) || NAN(fVar67)) << 0x1c;
    if ((byte)(uVar14 >> 0x1f) != ((byte)(uVar35 >> 0x1c) & 1)) {
      uVar35 = uVar62;
      if (0.0 <= fVar80 + fVar72) {
        fVar68 = (float)VectorSignedToFloat(local_14c,(byte)(uVar62 >> 0x16) & 3);
        fVar74 = (float)VectorSignedToFloat((int)((float)local_154 + local_9c * (float)local_15c),
                                            (byte)(uVar62 >> 0x16) & 3);
        fVar67 = fVar74 - fVar72;
        uVar14 = uVar62 | (uint)(fVar67 < fVar68) << 0x1f;
        uVar35 = uVar14 | (uint)(NAN(fVar67) || NAN(fVar68)) << 0x1c;
        if ((byte)(uVar14 >> 0x1f) != ((byte)(uVar35 >> 0x1c) & 1)) {
          uVar35 = uVar62;
          if (0.0 <= fVar74 + fVar72) {
            puVar69 = (undefined1 *)(int)(fVar74 + fVar72);
            puVar51 = (undefined1 *)((int)fVar67 & ~((int)fVar67 >> 0x1f));
            puVar70 = (undefined1 *)(int)(fVar80 + fVar72);
            puVar26 = (undefined1 *)((int)fVar78 & ~((int)fVar78 >> 0x1f));
            if ((int)(local_14c + -1) <= (int)puVar69) {
              puVar69 = local_14c + -1;
            }
            if ((int)(local_150 + -1) <= (int)puVar70) {
              puVar70 = local_150 + -1;
            }
            fVar67 = (float)VectorSignedToFloat((int)(short)puVar51,(byte)(uVar62 >> 0x16) & 3);
            fVar78 = (float)VectorSignedToFloat((int)(short)puVar26,(byte)(uVar62 >> 0x16) & 3);
            fVar74 = (fVar67 + 0.5) - fVar74;
            if ((int)puVar51 <= (int)puVar69) {
              if ((int)puVar26 <= (int)puVar70) {
                do {
                  puVar34 = puVar26;
                  fVar67 = (fVar78 + 0.5) - fVar80;
                  do {
                    fVar68 = (float)VectorSignedToFloat((int)(fVar74 * fVar74 + fVar67 * fVar67),
                                                        (byte)(uVar62 >> 0x16) & 3);
                    if (fVar68 <= fVar72 * fVar72) {
                      local_148[(int)(puVar34 + (int)local_150 * (int)puVar51)] =
                           local_148[(int)(puVar34 + (int)local_150 * (int)puVar51)] & 0xfd;
                    }
                    puVar34 = puVar34 + 1;
                    fVar67 = fVar67 + 1.0;
                  } while (puVar34 != puVar70 + 1);
                  puVar51 = puVar51 + 1;
                  fVar74 = fVar74 + 1.0;
                } while (puVar51 != puVar69 + 1);
              }
              local_a0 = (undefined4 *)((fVar84 - local_158) * (float)local_160);
              local_9c = (fVar66 - (float)local_154) * (float)local_160;
            }
          }
        }
      }
    }
    local_178 = (undefined1 **)CONCAT31(local_178._1_3_,8);
    FUN_0006aec8(fVar85 * 0.5,&local_160,&local_a0,&local_178);
    local_250 = local_144;
    pbVar27 = local_148;
    pbVar21 = local_254;
    local_148 = (void *)0x0;
    local_144 = (undefined1 *)0x0;
    local_254 = pbVar27;
    local_24c = local_140;
    local_140 = (byte *)0x0;
    if (pbVar21 != (byte *)0x0) {
      operator_delete(pbVar21);
    }
    FUN_0005e8c4(local_1d8,"2");
    FUN_000723e8(&local_138,local_1d8);
    if (local_1d8[0] != auStack_1d0) {
      operator_delete(local_1d8[0]);
    }
    local_248 = (void *)0x0;
    local_244 = (undefined4 *)0x0;
    local_178 = (undefined1 **)0x0;
    local_240 = (undefined4 *)0x0;
    pbVar21 = local_254;
    if (0 < (int)puVar43) {
      do {
        local_a0 = (undefined4 *)0x0;
        ppuVar46 = local_178;
        if (0 < (int)puVar24) {
LAB_0008d89c:
          do {
            if ((int)((uint)(pbVar21 + (int)ppuVar46 * (int)puVar24)[(int)local_a0] << 0x1c) < 0) {
              if (local_244 != local_240) {
                if (local_244 != (undefined4 *)0x0) {
                  *local_244 = local_a0;
                  local_244[1] = ppuVar46;
                }
                local_a0 = (undefined4 *)((int)local_a0 + 1);
                local_244 = local_244 + 2;
                if ((int)puVar24 <= (int)local_a0) break;
                goto LAB_0008d89c;
              }
              FUN_00071ca8(&local_248,&local_a0,&local_178);
              pbVar21 = local_254;
              ppuVar46 = local_178;
            }
            local_a0 = (undefined4 *)((int)local_a0 + 1);
          } while ((int)local_a0 < (int)puVar24);
        }
        local_178 = (undefined1 **)((int)ppuVar46 + 1);
      } while ((int)local_178 < (int)puVar43);
    }
    if (local_250 != pbVar21) {
      pbVar27 = pbVar21 + 1;
      if (local_250 < (byte *)0x1f || local_250 + -0x1f <= pbVar27) goto LAB_0008daa0;
      do {
        pbVar30 = pbVar21 + 0x20;
        pbVar27 = pbVar21 + 0x21;
        *pbVar21 = *pbVar21 & 0xf7;
        pbVar21[1] = pbVar21[1] & 0xf7;
        pbVar21[2] = pbVar21[2] & 0xf7;
        pbVar21[3] = pbVar21[3] & 0xf7;
        pbVar21[4] = pbVar21[4] & 0xf7;
        pbVar21[5] = pbVar21[5] & 0xf7;
        pbVar21[6] = pbVar21[6] & 0xf7;
        pbVar21[7] = pbVar21[7] & 0xf7;
        pbVar21[8] = pbVar21[8] & 0xf7;
        pbVar21[9] = pbVar21[9] & 0xf7;
        pbVar21[10] = pbVar21[10] & 0xf7;
        pbVar21[0xb] = pbVar21[0xb] & 0xf7;
        pbVar21[0xc] = pbVar21[0xc] & 0xf7;
        pbVar21[0xd] = pbVar21[0xd] & 0xf7;
        pbVar21[0xe] = pbVar21[0xe] & 0xf7;
        HintPreloadData(pbVar21 + 0x22);
        pbVar21[0xf] = pbVar21[0xf] & 0xf7;
        pbVar21[0x10] = pbVar21[0x10] & 0xf7;
        pbVar21[0x11] = pbVar21[0x11] & 0xf7;
        pbVar21[0x13] = pbVar21[0x13] & 0xf7;
        pbVar21[0x15] = pbVar21[0x15] & 0xf7;
        pbVar21[0x14] = pbVar21[0x14] & 0xf7;
        pbVar21[0x16] = pbVar21[0x16] & 0xf7;
        pbVar21[0x17] = pbVar21[0x17] & 0xf7;
        pbVar21[0x18] = pbVar21[0x18] & 0xf7;
        pbVar21[0x19] = pbVar21[0x19] & 0xf7;
        pbVar21[0x1a] = pbVar21[0x1a] & 0xf7;
        pbVar21[0x1b] = pbVar21[0x1b] & 0xf7;
        pbVar21[0x1c] = pbVar21[0x1c] & 0xf7;
        pbVar21[0x12] = pbVar21[0x12] & 0xf7;
        pbVar21[0x1d] = pbVar21[0x1d] & 0xf7;
        pbVar21[0x1e] = pbVar21[0x1e] & 0xf7;
        pbVar21[0x1f] = pbVar21[0x1f] & 0xf7;
        pbVar21 = pbVar30;
      } while (pbVar27 < local_250 + -0x1f);
      *pbVar30 = *pbVar30 & 0xf7;
      pbVar21 = pbVar27;
      while (local_250 != pbVar21) {
        pbVar27 = pbVar21 + 1;
LAB_0008daa0:
        *pbVar21 = *pbVar21 & 0xf7;
        pbVar21 = pbVar27;
      }
      pbVar21 = local_254;
    }
    FUN_00096e98(pbVar21,puVar24,puVar43,iVar44,iVar25,0,1);
    FUN_0005e8c4(&local_1c0,"3");
    FUN_000723e8(&local_138,&local_1c0);
    if (local_1c0 != auStack_1b8) {
      operator_delete(local_1c0);
    }
    FUN_001f90c0(&local_23c);
    fVar67 = *(float *)(*param_4 + 0x18);
    uVar88 = *(undefined8 *)(*param_4 + 0x1c);
    iVar25 = (int)(0.8 / fVar82);
    FUN_0024f8a8(auStack_2c0,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x2347);
    poVar13 = (ostream *)FUN_0024ffcc(auStack_2c0);
    std::__ostream_insert<char,std::char_traits<char>>(poVar13,"  find large obs in ",0x14);
    poVar13 = std::ostream::_M_insert<double>(1.5);
    std::operator<<(poVar13,"m");
    iVar22 = 0;
    FUN_0024ff84(auStack_2c0);
    local_37c = 0;
    local_39c = (short *)0x0;
    local_348 = 0;
    fVar66 = fVar85 - 0.05;
    local_394 = (undefined1 *)0x0;
    local_398 = (undefined1 *)0x0;
    fVar84 = 0.0;
    fVar78 = 0.0;
    do {
      while( true ) {
        fVar72 = *(float *)(*param_3 + iVar22 * 4);
        uVar62 = uVar35 & 0xfffffff;
        uVar14 = uVar62 | (uint)(fVar72 < fVar66) << 0x1f | (uint)(fVar72 == fVar66) << 0x1e;
        uVar35 = uVar14 | (uint)(NAN(fVar72) || NAN(fVar66)) << 0x1c;
        bVar7 = (byte)(uVar14 >> 0x18);
        fVar80 = (float)uVar88;
        fVar68 = (float)((ulonglong)uVar88 >> 0x20);
        if (!(bool)(bVar7 >> 6 & 1) && bVar7 >> 7 == ((byte)(uVar35 >> 0x1c) & 1)) break;
LAB_0008dbe0:
        iVar22 = iVar22 + 1;
        if (iVar22 == 0x168) goto LAB_0008ddb6;
      }
      uVar35 = uVar62;
      if (1.5 <= fVar72) goto LAB_0008dbe0;
      fVar74 = (float)VectorSignedToFloat(iVar22,(byte)(uVar62 >> 0x16) & 3);
      sincosf(fVar68 - (fVar74 * 3.1415927) / 180.0,&local_2e4,&local_2e8);
      fVar87 = fVar67 + (float)_local_2e8 * fVar72;
      fVar74 = fVar80 + (float)((ulonglong)_local_2e8 >> 0x20) * fVar72;
      fVar72 = roundf((fVar87 - fVar81) / fVar82);
      puVar69 = (undefined1 *)(int)fVar72;
      fVar72 = roundf(-(fVar74 - fVar83) / fVar82);
      puVar70 = (undefined1 *)(int)fVar72;
      if (puVar69 == (undefined1 *)0xffffffff) {
        puVar69 = (undefined1 *)0x0;
      }
      if (puVar69 == puVar24) {
        puVar69 = puVar41;
      }
      if (puVar70 == (undefined1 *)0xffffffff) {
        puVar70 = (undefined1 *)0x0;
      }
      uVar14 = ~(uint)puVar69 >> 0x1f;
      if ((int)puVar24 <= (int)puVar69) {
        uVar14 = 0;
      }
      if (puVar70 == puVar43) {
        puVar70 = puVar42;
      }
      uVar35 = uVar62;
      if (uVar14 == 0) goto LAB_0008dbe0;
      uVar14 = ~(uint)puVar70 >> 0x1f;
      if ((int)puVar43 <= (int)puVar70) {
        uVar14 = 0;
      }
      if (uVar14 == 0) goto LAB_0008dbe0;
      if (local_254[(int)(puVar69 + (int)puVar24 * (int)puVar70)] != 1) goto LAB_0008dbe0;
      fVar72 = (float)VectorSignedToFloat(fVar77,(byte)(uVar62 >> 0x16) & 3);
      puVar51 = (undefined1 *)(int)(fVar87 / fVar82 + fVar72);
      fVar72 = (float)VectorSignedToFloat(fVar63,(byte)(uVar62 >> 0x16) & 3);
      puVar26 = (undefined1 *)(int)(-fVar74 / fVar82 + fVar72);
      if (bVar1) {
        dVar65 = (double)VectorSignedToFloat((int)puVar26 - iVar79,(byte)(uVar62 >> 0x16) & 3);
        dVar64 = (double)VectorSignedToFloat((int)puVar51 - iVar73,(byte)(uVar62 >> 0x16) & 3);
        dVar64 = hypot(dVar64,dVar65);
        uVar35 = uVar62 & 0xfffffff;
        if ((double)fVar82 * dVar64 < 0.82) goto LAB_0008dbe0;
      }
      if (local_368[(int)(puVar69 + (int)puVar24 * (int)puVar70)] < 1) {
        iVar44 = 0;
        local_378 = (undefined1 *)0x0;
      }
      else {
        iVar44 = *(int *)((int)local_340 +
                         local_368[(int)(puVar69 + (int)puVar24 * (int)puVar70)] * 4);
        local_378 = (undefined1 *)VectorSignedToFloat(iVar44,(byte)(uVar35 >> 0x16) & 3);
      }
      fVar72 = hypotf(local_23c - fVar87,local_238 - fVar74);
      uVar62 = uVar35 & 0xfffffff;
      uVar28 = uVar62 | (uint)(fVar72 == 0.5) << 0x1e;
      uVar35 = uVar28 | (uint)(0.5 <= fVar72) << 0x1d;
      if (!(bool)((byte)(uVar35 >> 0x1d) & 1) || SUB41(uVar28 >> 0x1e,0)) goto LAB_0008dbe0;
      if (iVar44 < iVar25) goto LAB_0008dbe0;
      iVar48 = (int)puVar51 - (int)puVar3;
      if (iVar48 < 0) {
        iVar48 = -iVar48;
      }
      iVar15 = (int)puVar26 - (int)puVar2;
      if (iVar15 < 0) {
        iVar15 = -iVar15;
      }
      fVar74 = (float)VectorSignedToFloat(iVar48 + iVar15,(byte)(uVar35 >> 0x16) & 3);
      fVar72 = ((float)local_378 / fVar74) / fVar74;
      if (local_39c != (short *)0x0) {
        if (local_37c == 0) {
          if (iVar44 <= local_348) {
            if (iVar44 == local_348) {
              uVar35 = uVar62;
              if (fVar74 < fVar78) goto LAB_0008dd92;
            }
            goto LAB_0008dbe0;
          }
        }
        else if ((iVar44 <= iVar25) ||
                (uVar62 = uVar62 | (uint)(fVar72 < fVar84) << 0x1f |
                          (uint)(fVar72 == fVar84) << 0x1e,
                uVar35 = uVar62 | (uint)(NAN(fVar72) || NAN(fVar84)) << 0x1c,
                bVar7 = (byte)(uVar62 >> 0x18),
                !(!(bool)(bVar7 >> 6 & 1) && bVar7 >> 7 == ((byte)(uVar35 >> 0x1c) & 1)))) {
          local_39c = (short *)local_37c;
          goto LAB_0008dbe0;
        }
      }
LAB_0008dd92:
      local_398 = puVar51;
      fVar84 = fVar72;
      fVar78 = fVar74;
      local_39c = (short *)uVar14;
      local_394 = puVar26;
      local_348 = iVar44;
      if (iVar25 < iVar44) {
        local_37c = uVar14;
        goto LAB_0008dbe0;
      }
      iVar22 = iVar22 + 1;
    } while (iVar22 != 0x168);
LAB_0008ddb6:
    if (local_39c == (short *)0x0) {
      FUN_0024f8a8(auStack_2b8,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x2372
                  );
      poVar13 = (ostream *)FUN_0024ffcc(auStack_2b8);
      std::operator<<(poVar13,"  find large obs in all ranges");
      FUN_0024ff84(auStack_2b8);
      if (local_360 == (undefined1 *)0x0) {
        local_3a0 = local_360;
      }
      else {
        local_3a0 = operator_new((uint)local_360);
        memset(local_3a0,0,(size_t)local_360);
        if (0 < (int)local_360) {
          puVar20 = (ushort *)(local_368 + -1);
          puVar70 = local_3a0;
          do {
            puVar20 = puVar20 + 1;
            if (*puVar20 != 0) {
              uVar9 = 0xff;
              if (*(int *)((int)local_340 + (uint)*puVar20 * 4) < iVar25) {
                uVar9 = 0;
              }
              *puVar70 = uVar9;
            }
            puVar70 = puVar70 + 1;
          } while (puVar70 != local_360 + (int)local_3a0);
        }
      }
      iVar22 = 0;
      do {
        while( true ) {
          fVar84 = *(float *)(*param_3 + iVar22 * 4);
          uVar35 = uVar35 & 0xfffffff;
          if (fVar85 < fVar84) break;
LAB_0008deac:
          iVar22 = iVar22 + 1;
          if (iVar22 == 0x168) goto LAB_0008dfe4;
        }
        fVar66 = (float)VectorSignedToFloat(iVar22,(byte)(uVar35 >> 0x16) & 3);
        sincosf(fVar68 - (fVar66 * 3.1415927) / 180.0,&local_2e4,&local_2e8);
        fVar72 = fVar67 + (float)_local_2e8 * fVar84;
        fVar66 = fVar80 + (float)((ulonglong)_local_2e8 >> 0x20) * fVar84;
        fVar84 = roundf((fVar72 - fVar81) / fVar82);
        puVar70 = (undefined1 *)(int)fVar84;
        fVar84 = roundf(-(fVar66 - fVar83) / fVar82);
        bVar61 = puVar70 == (undefined1 *)0x0;
        if (-1 < (int)puVar70) {
          bVar61 = puVar24 == puVar70;
        }
        if (bVar61 || (-1 >= (int)puVar70 || (int)puVar24 < (int)puVar70)) goto LAB_0008deac;
        puVar41 = (undefined1 *)(int)fVar84;
        bVar61 = puVar41 == (undefined1 *)0x0;
        if (-1 < (int)puVar41) {
          bVar61 = puVar43 == puVar41;
        }
        if (bVar61 || (-1 >= (int)puVar41 || (int)puVar43 < (int)puVar41)) goto LAB_0008deac;
        uVar62 = (uint)(local_254[(int)(puVar70 + (int)puVar41 * (int)puVar24)] == 1);
        if (local_3a0[(int)(puVar70 + (int)puVar41 * (int)puVar24)] == '\0') {
          uVar62 = 0;
        }
        if (uVar62 == 0) goto LAB_0008deac;
        fVar84 = (float)VectorSignedToFloat(fVar77,(byte)(uVar35 >> 0x16) & 3);
        fVar74 = (float)VectorSignedToFloat(fVar63,(byte)(uVar35 >> 0x16) & 3);
        puVar41 = (undefined1 *)(int)(fVar72 / fVar82 + fVar84);
        puVar70 = (undefined1 *)(int)(-fVar66 / fVar82 + fVar74);
        if (-1 >= iVar73 || -1 >= iVar79) {
LAB_0008de40:
          fVar84 = hypotf(local_23c - fVar72,local_238 - fVar66);
          uVar14 = uVar35 & 0xfffffff;
          uVar28 = uVar14 | (uint)(fVar84 == 0.5) << 0x1e;
          uVar35 = uVar28 | (uint)(0.5 <= fVar84) << 0x1d;
          if ((bool)((byte)(uVar35 >> 0x1d) & 1) && !SUB41(uVar28 >> 0x1e,0)) {
            iVar25 = (int)puVar41 - (int)puVar3;
            iVar44 = (int)puVar70 - (int)puVar2;
            if (iVar25 < 0) {
              iVar25 = -iVar25;
            }
            if (iVar44 < 0) {
              iVar44 = -iVar44;
            }
            fVar84 = (float)VectorSignedToFloat(iVar25 + iVar44,(byte)(uVar35 >> 0x16) & 3);
            if (local_39c == (short *)0x0) {
              fVar78 = fVar84;
              local_39c = (short *)uVar62;
              local_398 = puVar41;
              local_394 = puVar70;
            }
            else {
              if (fVar78 <= fVar84) {
                puVar41 = local_398;
                fVar84 = fVar78;
                puVar70 = local_394;
              }
              uVar35 = uVar14;
              fVar78 = fVar84;
              local_398 = puVar41;
              local_394 = puVar70;
            }
          }
          goto LAB_0008deac;
        }
        dVar65 = (double)VectorSignedToFloat((int)puVar70 - iVar79,(byte)(uVar35 >> 0x16) & 3);
        dVar64 = (double)VectorSignedToFloat((int)puVar41 - iVar73,(byte)(uVar35 >> 0x16) & 3);
        dVar64 = hypot(dVar64,dVar65);
        uVar35 = uVar35 & 0xfffffff;
        if (0.82 <= (double)fVar82 * dVar64) goto LAB_0008de40;
        iVar22 = iVar22 + 1;
      } while (iVar22 != 0x168);
LAB_0008dfe4:
      if (local_3a0 != (undefined1 *)0x0) {
        operator_delete(local_3a0);
      }
    }
    FUN_0005e8c4(local_1a8,"4");
    FUN_000723e8(&local_138,local_1a8);
    if (local_1a8[0] != auStack_1a0) {
      operator_delete(local_1a8[0]);
    }
    if (local_39c == (short *)0x0) {
      FUN_0024f8a8(auStack_2b0,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x239d
                  );
      poVar13 = (ostream *)FUN_0024ffcc(auStack_2b0);
      std::operator<<(poVar13,"  find obs in prob gridmap");
      FUN_0024ff84(auStack_2b0);
      if ((int)puVar55 <= (int)puVar4) {
        iVar25 = (int)puVar55 * (int)puVar32;
        iVar22 = (int)fVar63 - (int)puVar55;
        puVar70 = (undefined1 *)((int)puVar24 * ((int)puVar55 - (int)puVar31) - (int)pcVar37);
        do {
          if ((int)pcVar6 <= (int)puVar5) {
            bVar60 = -1 < (int)puVar55;
            bVar61 = puVar55 == (undefined1 *)0x0;
            if (bVar60) {
              bVar61 = puVar33 == puVar55;
            }
            puVar31 = puVar33;
            if (!bVar61 && (bVar60 && (int)puVar55 <= (int)puVar33)) {
              puVar31 = (undefined1 *)0x1;
            }
            if (bVar61 || (!bVar60 || (int)puVar33 < (int)puVar55)) {
              puVar31 = (undefined1 *)0x0;
            }
            pcVar37 = pcVar6;
            do {
              bVar61 = pcVar37 == (undefined1 *)0x0;
              if (-1 < (int)pcVar37) {
                bVar61 = puVar32 == pcVar37;
              }
              if (!bVar61 && (-1 < (int)pcVar37 && (int)pcVar37 <= (int)puVar32)) {
                if (puVar31 != (undefined1 *)0x0) {
                  bVar61 = (pcVar37 + *param_2)[iVar25] == 0x7f;
                  if ((byte)(pcVar37 + *param_2)[iVar25] < 0x80) {
                    bVar61 = local_254[(int)(pcVar37 + (int)puVar70)] == 1;
                  }
                  if (bVar61) {
                    if (bVar1) {
                      dVar65 = (double)VectorSignedToFloat((int)puVar55 - iVar79,
                                                           (byte)(uVar35 >> 0x16) & 3);
                      dVar64 = (double)VectorSignedToFloat((int)pcVar37 - iVar73,
                                                           (byte)(uVar35 >> 0x16) & 3);
                      dVar64 = hypot(dVar64,dVar65);
                      uVar35 = uVar35 & 0xfffffff;
                      if ((double)fVar82 * dVar64 < 0.82) goto LAB_0008e184;
                    }
                    dVar65 = (double)VectorSignedToFloat((int)puVar55 - (int)puVar2,
                                                         (byte)(uVar35 >> 0x16) & 3);
                    dVar64 = (double)VectorSignedToFloat((int)pcVar37 - (int)puVar3,
                                                         (byte)(uVar35 >> 0x16) & 3);
                    dVar64 = hypot(dVar64,dVar65);
                    fVar83 = (float)VectorSignedToFloat(iVar22,(byte)(uVar35 >> 0x16) & 3);
                    fVar81 = (float)VectorSignedToFloat((int)pcVar37 - (int)fVar77,
                                                        (byte)(uVar35 >> 0x16) & 3);
                    fVar83 = hypotf(local_23c - fVar81 * fVar82,local_238 - fVar83 * fVar82);
                    uVar62 = uVar35 & 0xfffffff;
                    uVar14 = uVar62 | (uint)(fVar83 == 0.5) << 0x1e;
                    uVar35 = uVar14 | (uint)(0.5 <= fVar83) << 0x1d;
                    if ((bool)((byte)(uVar35 >> 0x1d) & 1) && !SUB41(uVar14 >> 0x1e,0)) {
                      fVar83 = (float)((double)fVar82 * dVar64);
                      if (local_39c == (short *)0x0) {
                        local_39c = (short *)0x1;
                        fVar78 = fVar83;
                        local_398 = pcVar37;
                        local_394 = puVar55;
                      }
                      else {
                        if (fVar83 < fVar78) {
                          local_398 = pcVar37;
                          fVar78 = fVar83;
                          local_394 = puVar55;
                        }
                        uVar35 = uVar62;
                      }
                    }
                  }
                }
              }
LAB_0008e184:
              pcVar37 = pcVar37 + 1;
            } while ((int)pcVar37 <= (int)puVar5);
          }
          puVar55 = puVar55 + 1;
          iVar25 = iVar25 + (int)puVar32;
          puVar70 = puVar70 + (int)puVar24;
          iVar22 = iVar22 + -1;
        } while ((int)puVar55 <= (int)puVar4);
      }
    }
    FUN_0005e8c4(local_190,"5");
    FUN_000723e8(&local_138,local_190);
    if (local_190[0] != auStack_188) {
      operator_delete(local_190[0]);
    }
    FUN_0024f8a8(auStack_2a8,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x23c1);
    poVar13 = (ostream *)FUN_0024ffcc(auStack_2a8);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar13,"  find_large_and_near_obstacle, t=",0x22);
    FUN_00029584(&local_178,&local_138);
    std::__ostream_insert<char,std::char_traits<char>>(poVar13,(char *)local_178,local_174);
    if (local_178 != &local_170) {
      operator_delete(local_178);
    }
    FUN_0024ff84(auStack_2a8);
    if (local_39c == (short *)0x0) {
      FUN_0024f8a8(auStack_2a0,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x23c4
                  );
      poVar13 = (ostream *)FUN_0024ffcc(auStack_2a0);
      std::operator<<(poVar13,"  no obstacle");
      uVar38 = 0xffffffff;
      FUN_0024ff84(auStack_2a0);
    }
    else {
      local_2dc = (float)VectorSignedToFloat((int)local_398 - (int)fVar77,(byte)(uVar35 >> 0x16) & 3
                                            );
      fVar76 = fVar86 + fVar76;
      fVar71 = fVar75 - fVar71;
      local_2dc = local_2dc * fVar82;
      local_2d8[0] = (float)VectorSignedToFloat((int)fVar63 - (int)local_394,
                                                (byte)(uVar35 >> 0x16) & 3);
      local_2d8[0] = local_2d8[0] * fVar82;
      if (((local_2dc < fVar86) || (fVar76 <= local_2dc)) || (local_2d8[0] < fVar71)) {
LAB_0008e29e:
        if ((fVar86 <= local_2dc) && (fVar86 = local_2dc, fVar76 < local_2dc)) {
          fVar86 = fVar76;
        }
        if (fVar71 <= local_2d8[0]) {
          if (local_2d8[0] <= fVar75) {
            fVar71 = local_2d8[0];
          }
          else {
            fVar71 = fVar75;
          }
        }
        FUN_0024f8a8(auStack_298,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
                     0x23cc);
        poVar13 = (ostream *)FUN_0024ffcc(auStack_298);
        std::__ostream_insert<char,std::char_traits<char>>(poVar13,"  clamp(",8);
        poVar13 = std::ostream::_M_insert<double>((double)local_2dc);
        std::__ostream_insert<char,std::char_traits<char>>(poVar13,",",1);
        poVar13 = std::ostream::_M_insert<double>((double)local_2d8[0]);
        std::__ostream_insert<char,std::char_traits<char>>(poVar13,")->(",4);
        poVar13 = std::ostream::_M_insert<double>((double)fVar86);
        std::__ostream_insert<char,std::char_traits<char>>(poVar13,",",1);
        poVar13 = std::ostream::_M_insert<double>((double)fVar71);
        std::operator<<(poVar13,")");
        FUN_0024ff84(auStack_298);
        local_2dc = fVar86;
        local_2d8[0] = fVar71;
      }
      else if (fVar75 <= local_2d8[0]) goto LAB_0008e29e;
      FUN_0007548c(param_5,&local_2dc);
      FUN_0007548c(param_5,local_2d8);
      FUN_0024f8a8(auStack_290,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x23d2
                  );
      poVar13 = (ostream *)FUN_0024ffcc(auStack_290);
      std::__ostream_insert<char,std::char_traits<char>>(poVar13,"  get near obstacle ",0x14);
      poVar13 = std::ostream::_M_insert<double>((double)*(float *)*param_5);
      std::__ostream_insert<char,std::char_traits<char>>(poVar13,",",1);
      std::ostream::_M_insert<double>((double)*(float *)(*param_5 + 4));
      uVar38 = 0;
      FUN_0024ff84(auStack_290);
    }
    if (local_248 != (void *)0x0) {
      operator_delete(local_248);
    }
    if (local_148 != (void *)0x0) {
      operator_delete(local_148);
    }
    if (local_254 != (byte *)0x0) {
      operator_delete(local_254);
    }
    if (local_368 != (short *)0x0) {
      operator_delete(local_368);
    }
    if (local_340 != (void *)0x0) {
      operator_delete(local_340);
    }
  }
  if (local_208 != (undefined4 *)0x0) {
    local_a0 = local_208;
    if (local_210 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_function_call();
    }
    (*local_20c)(&local_218,&local_a0);
  }
  local_208 = (undefined4 *)0x0;
  if (local_210 != (code *)0x0) {
    (*local_210)(&local_218,&local_218,3);
  }
  FUN_00050150(&local_d8);
  FUN_00050150(&local_110);
  if (local_260 != (byte *)0x0) {
    operator_delete(local_260);
  }
  if (local_26c != (void *)0x0) {
    operator_delete(local_26c);
  }
  if (local_278 != (void *)0x0) {
    operator_delete(local_278);
  }
  pvVar52 = local_128;
  if (local_12c != local_128) {
    pvVar47 = (void *)((int)local_12c + 8);
    pvVar50 = local_12c;
    do {
      if (pvVar47 != *(void **)((int)pvVar47 + -8)) {
        operator_delete(*(void **)((int)pvVar47 + -8));
      }
      pvVar50 = (void *)((int)pvVar50 + 0x18);
      pvVar47 = (void *)((int)pvVar47 + 0x18);
    } while (pvVar52 != pvVar50);
    pvVar52 = local_12c;
  }
  if (pvVar52 != (void *)0x0) {
    operator_delete(pvVar52);
  }
  if (local_138 != (void *)0x0) {
    operator_delete(local_138);
  }
LAB_0008e4c2:
  return uVar38;
}

