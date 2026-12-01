// rea decompile_all
// name: FUN_0011a414
// address: 0x11a414
// body: available
// range: 0x11a414-0x11a74d inclusive
// range: 0x11a770-0x11b2d5 inclusive
// range: 0x11b308-0x11c0a1 inclusive
// range: 0x11c0a8-0x11c3c5 inclusive
// range: 0x11c3d0-0x11c3d7 inclusive
// range: 0x11c446-0x11c449 inclusive
// range: 0x11c4ba-0x11c4f1 inclusive
// range: 0x11c4fe-0x11c505 inclusive
// range: 0x11c520-0x11c7c3 inclusive
// range: 0x11c7d4-0x11c7dd inclusive
// range: 0x11c812-0x11c81b inclusive
// range: 0x11c820-0x11c869 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x11c3a8 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x11c446 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x11c4ba to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_0011a414(int param_1,int *param_2,float *param_3,float *param_4)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  float ******ppppppfVar3;
  float ******ppppppfVar4;
  float ******ppppppfVar5;
  float ******ppppppfVar6;
  float ******ppppppfVar7;
  ostream *poVar8;
  int iVar9;
  byte *__s;
  int *piVar10;
  int *piVar11;
  float ******ppppppfVar12;
  byte *pbVar13;
  void *pvVar14;
  void *pvVar15;
  byte bVar16;
  uint uVar17;
  int iVar18;
  float ******ppppppfVar19;
  char *pcVar20;
  undefined4 uVar21;
  float fVar22;
  byte *pbVar23;
  byte *pbVar24;
  float ******ppppppfVar25;
  undefined4 *puVar26;
  uint uVar27;
  int *piVar28;
  uint uVar29;
  float *pfVar30;
  float fVar31;
  float *****pppppfVar32;
  char cVar33;
  float ******ppppppfVar34;
  int iVar35;
  float ******ppppppfVar36;
  byte *pbVar37;
  float ******ppppppfVar38;
  byte *pbVar39;
  float *pfVar40;
  float *****pppppfVar41;
  uint uVar42;
  undefined4 *puVar43;
  float *pfVar44;
  float *****pppppfVar45;
  uint uVar46;
  float *****pppppfVar47;
  int iVar48;
  float *****pppppfVar49;
  int iVar50;
  uint uVar51;
  float *****pppppfVar52;
  int iVar53;
  float *****pppppfVar54;
  undefined1 *puVar55;
  float *****pppppfVar56;
  float *****pppppfVar57;
  int iVar58;
  int iVar59;
  bool bVar60;
  bool bVar61;
  uint in_fpscr;
  float fVar62;
  float fVar63;
  float *****pppppfVar64;
  float fVar65;
  float fVar66;
  float *****pppppfVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  float ******local_378;
  float *****local_374;
  float *****local_370;
  uint local_36c;
  byte *local_360;
  byte *local_358;
  byte *local_354;
  float *****local_338;
  int local_334;
  byte *local_330;
  float ******local_314;
  int local_30c;
  int local_308;
  int local_2d4;
  float ******local_2b8;
  float ******local_2b4;
  int local_2b0;
  int local_2ac;
  byte *local_2a8;
  int local_2a4;
  float *****local_2a0;
  undefined1 auStack_29c [8];
  undefined1 auStack_294 [8];
  undefined1 auStack_28c [8];
  undefined4 *local_284;
  undefined4 *local_280;
  undefined4 *local_27c;
  void *local_278;
  void *local_274;
  void *local_270;
  void *local_26c;
  byte *local_260;
  byte *local_25c;
  byte *local_258;
  undefined1 *local_254 [2];
  undefined1 auStack_24c [16];
  undefined1 *local_23c [2];
  undefined1 auStack_234 [16];
  undefined1 *local_224 [2];
  undefined1 auStack_21c [16];
  undefined1 *local_20c [2];
  undefined1 auStack_204 [16];
  undefined1 *local_1f4 [2];
  undefined1 auStack_1ec [16];
  undefined1 *local_1dc [2];
  undefined1 auStack_1d4 [16];
  undefined1 *local_1c4 [2];
  undefined1 auStack_1bc [16];
  undefined1 *local_1ac [2];
  undefined1 auStack_1a4 [16];
  undefined1 *local_194 [2];
  undefined1 auStack_18c [16];
  char *local_17c;
  int iStack_178;
  char acStack_174 [16];
  undefined1 *local_164 [2];
  undefined1 auStack_15c [24];
  void **local_144;
  float ******local_140;
  int *local_13c;
  float ******local_138;
  float ******local_134;
  byte **local_130;
  float local_12c;
  float local_128;
  undefined4 local_124;
  undefined4 local_120;
  float ******local_11c;
  float ******local_118;
  byte *local_114;
  byte *local_10c;
  undefined1 auStack_108 [44];
  float ******local_dc;
  float ******local_d8;
  float ******local_d4;
  float ******local_d0;
  float ******local_cc;
  int local_c8;
  float ******local_c4;
  float ******local_c0;
  float ******local_bc;
  int local_b8;
  float ******local_b4;
  float ******local_b0;
  float ******local_ac;
  float ******local_a8;
  float ******local_a4;
  int local_a0;
  float ******local_9c;
  float ******local_98;
  float ******local_94;
  int local_90;
  float ******local_8c;
  float ******local_88;
  float ******local_84;
  float ******local_80;
  float ******local_7c;
  float ******local_78;
  float ******local_74;
  float ******local_70;
  float ******local_6c;
  float ******local_68;
  float ******local_64;
  float ******local_60;
  float ******local_5c;
  float ******local_58;
  float ******local_54;
  float ******local_50;
  float ******local_4c;
  float ******local_48;
  float ******local_44;
  float ******local_40;
  
  FUN_0024f8a8(&local_64,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x18c7);
  poVar8 = (ostream *)FUN_0024ffcc(&local_64);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar8,"DynamicCleaning::get_next_region(room=",0x26);
  poVar8 = (ostream *)std::ostream::operator<<(poVar8,*(int *)(param_1 + 0xc));
  std::operator<<(poVar8,")");
  FUN_0024ff84(&local_64);
  FUN_001019b8(&local_64," begin:");
  FUN_0004ad6c(&local_64);
  if ((float *******)local_64 != &local_5c) {
    operator_delete(local_64);
  }
  FUN_000b1878(auStack_108);
  iVar9 = FUN_0004be1c();
  if (iVar9 != 0) {
    FUN_0004d808(local_254);
    FUN_0004bec4(local_23c);
    FUN_0002c208(&local_64,local_254,local_23c);
    if (local_23c[0] != auStack_234) {
      operator_delete(local_23c[0]);
    }
    if (local_254[0] != auStack_24c) {
      operator_delete(local_254[0]);
    }
    local_b4 = (float ******)0x0;
    FUN_00101b94(&local_8c,&local_b4);
    *local_8c = (float *****)*param_3;
    local_8c[1] = (float *****)param_3[1];
    FUN_00069ad0(local_224,&local_64,&DAT_003daabc);
    FUN_001073d0(param_1,local_224,0);
    if (local_224[0] != auStack_21c) {
      operator_delete(local_224[0]);
    }
    FUN_00069ad0(local_20c,&local_64,".nex");
    FUN_0014dc64(local_20c,param_2,&local_8c);
    if (local_20c[0] != auStack_204) {
      operator_delete(local_20c[0]);
    }
    if (local_8c != (float ******)0x0) {
      operator_delete(local_8c);
    }
    if ((float *******)local_64 != &local_5c) {
      operator_delete(local_64);
    }
  }
  ppppppfVar25 = (float ******)param_2[0xd];
  if ((ppppppfVar25 == (float ******)0x0) ||
     (ppppppfVar34 = (float ******)param_2[0xe], ppppppfVar34 == (float ******)0x0)) {
    FUN_0024f8a8(auStack_29c,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                 ,0x18df);
    poVar8 = (ostream *)FUN_0024ffcc(auStack_29c);
    std::operator<<(poVar8," size fail");
    uVar21 = 0;
    FUN_0024ff84(auStack_29c);
    goto LAB_0011a96a;
  }
  fVar69 = (float)param_2[0xf];
  fVar66 = (float)VectorSignedToFloat((int)ppppppfVar34 + -1,(byte)(in_fpscr >> 0x16) & 3);
  local_2ac = (int)(fVar66 - (float)param_2[0xc]);
  local_2b0 = (int)(float)param_2[0xb];
  fVar66 = (float)VectorSignedToFloat(local_2ac,(byte)(in_fpscr >> 0x16) & 3);
  fVar62 = (float)VectorSignedToFloat(local_2b0,(byte)(in_fpscr >> 0x16) & 3);
  pppppfVar67 = (float *****)(int)(*param_3 / fVar69 + fVar62);
  iVar58 = *param_2;
  pppppfVar64 = (float *****)(int)(-param_3[1] / fVar69 + fVar66);
  iVar53 = param_2[3];
  local_2b8 = ppppppfVar25;
  local_2b4 = ppppppfVar34;
  __s = operator_new((int)ppppppfVar34 * (int)ppppppfVar25);
  memset(__s,0,(int)ppppppfVar34 * (int)ppppppfVar25);
  local_2a8 = __s;
  iVar9 = FUN_0004bc04();
  FUN_001019b8(local_1f4,"1");
  FUN_000723e8(auStack_108,local_1f4);
  if (local_1f4[0] != auStack_1ec) {
    operator_delete(local_1f4[0]);
  }
  fVar66 = (float)FUN_000a2ae0();
  fVar66 = fVar66 / 2000.0;
  fVar70 = fVar66 / *(float *)(param_1 + 4);
  fVar62 = ceilf(fVar70 + 1.0);
  local_2a4 = (int)fVar62;
  fVar62 = truncf(fVar70 * fVar70 + 0.5);
  local_2a0 = (float *****)(int)fVar62;
  local_284 = (undefined4 *)0x0;
  local_280 = (undefined4 *)0x0;
  local_27c = (undefined4 *)0x0;
  FUN_000294b0((pthread_mutex_t *)(param_1 + 0x39c));
  iVar35 = *(int *)(param_1 + 0x398);
  if (0 < iVar35) {
    iVar50 = 0;
    iVar48 = 0;
    iVar59 = *(int *)(param_1 + 0x394);
    do {
      if (0 < iVar59) {
        iVar35 = 0;
        do {
          ppppppfVar25 = (float ******)(*(int *)(param_1 + 0x38c) + iVar35 + local_2b0);
          if (-1 < (int)ppppppfVar25) {
            ppppppfVar34 = (float ******)(local_2ac - (*(int *)(param_1 + 0x390) + iVar50));
            uVar17 = ~(uint)ppppppfVar34 >> 0x1f;
            if ((int)local_2b8 <= (int)ppppppfVar25) {
              uVar17 = 0;
            }
            if (uVar17 != 0) {
              if ((int)ppppppfVar34 < (int)local_2b4) {
                iVar18 = *(int *)(param_1 + 0x380);
                bVar16 = *(byte *)(iVar18 + iVar48);
                if ((bVar16 & 4) != 0) {
                  ppppppfVar19 = (float ******)
                                 ((int)local_2b8 * (int)ppppppfVar34 + (int)ppppppfVar25);
                  local_2a8[(int)ppppppfVar19] = local_2a8[(int)ppppppfVar19] | 4;
                  bVar16 = *(byte *)(iVar18 + iVar48);
                }
                if ((bVar16 & 8) != 0) {
                  local_64 = ppppppfVar25;
                  local_60 = ppppppfVar34;
                  if (local_280 == local_27c) {
                    FUN_0010ef60(&local_284,&local_64);
                    iVar59 = *(int *)(param_1 + 0x394);
                  }
                  else {
                    if (local_280 != (undefined4 *)0x0) {
                      *local_280 = ppppppfVar25;
                      local_280[1] = ppppppfVar34;
                    }
                    local_280 = local_280 + 2;
                  }
                }
              }
            }
          }
          iVar35 = iVar35 + 1;
          iVar48 = iVar48 + 1;
        } while (iVar35 < iVar59);
        iVar35 = *(int *)(param_1 + 0x398);
      }
      iVar50 = iVar50 + 1;
    } while (iVar50 < iVar35);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x39c));
  ppppppfVar34 = local_2b4;
  ppppppfVar25 = local_2b8;
  if (local_280 != local_284) {
    uVar17 = (int)local_2b4 * (int)local_2b8;
    if (uVar17 == 0) {
      pvVar14 = (void *)0x0;
      local_378 = (void *)0x0;
    }
    else {
      pvVar14 = operator_new(uVar17);
      local_378 = (float ******)((int)pvVar14 + uVar17);
      memset(pvVar14,0,uVar17);
      if (0 < (int)uVar17) {
        pbVar39 = (byte *)(iVar58 + -1);
        pcVar20 = (char *)((int)pvVar14 + -1);
        pbVar37 = local_2a8;
        do {
          pbVar39 = pbVar39 + 1;
          pbVar23 = pbVar37 + 1;
          if (*pbVar39 < 0x81) {
            cVar33 = -1;
          }
          else {
            cVar33 = (char)((int)((uint)*pbVar37 << 0x1d) >> 0x1f);
          }
          pcVar20 = pcVar20 + 1;
          *pcVar20 = cVar33;
          pbVar37 = pbVar23;
        } while (local_2a8 + uVar17 != pbVar23);
      }
    }
    local_64 = (float ******)param_2[0xf];
    local_8c = (float ******)CONCAT31(local_8c._1_3_,0xff);
    local_60 = (float ******)(1.0 / (float)local_64);
    local_48 = local_378;
    local_44 = local_378;
    local_b4 = (float ******)CONCAT31(local_b4._1_3_,0xff);
    local_5c = (float ******)0x0;
    local_58 = (float ******)0x0;
    local_54 = ppppppfVar25;
    local_50 = ppppppfVar34;
    local_4c = pvVar14;
    FUN_001138e4(fVar69 + fVar69,&local_64,&local_b4);
    ppppppfVar3 = local_44;
    ppppppfVar12 = local_48;
    ppppppfVar19 = local_4c;
    puVar2 = local_280;
    local_4c = (float ******)0x0;
    local_48 = (float ******)0x0;
    local_44 = (float ******)0x0;
    if (local_284 != local_280) {
      puVar43 = local_284 + 0xc;
      do {
        while( true ) {
          ppppppfVar36 = (float ******)puVar43[-0xc];
          iVar35 = puVar43[-0xb];
          HintPreloadData(puVar43);
          bVar60 = -1 < (int)ppppppfVar36;
          bVar61 = ppppppfVar36 == (float ******)0x0;
          if (bVar60) {
            bVar61 = ppppppfVar25 == ppppppfVar36;
          }
          puVar26 = puVar2;
          if (!bVar61 && (bVar60 && (int)ppppppfVar36 <= (int)ppppppfVar25)) {
            puVar26 = (undefined4 *)0x1;
          }
          if (bVar61 || (!bVar60 || (int)ppppppfVar25 < (int)ppppppfVar36)) {
            puVar26 = (undefined4 *)0x0;
          }
          if (iVar35 < 0) {
            uVar27 = 0;
          }
          else {
            uVar27 = (uint)puVar26 & 1;
          }
          if ((int)ppppppfVar34 <= iVar35) {
            uVar27 = 0;
          }
          if ((uVar27 == 0) ||
             (*(char *)((int)((int)ppppppfVar25 * iVar35 + (int)ppppppfVar19) + (int)ppppppfVar36)
              != '\0')) break;
          FUN_00096e84(ppppppfVar19,ppppppfVar25,ppppppfVar34,ppppppfVar36,iVar35,0,0x80);
          puVar26 = puVar43 + -10;
          puVar43 = puVar43 + 2;
          if (puVar2 == puVar26) goto LAB_0011a7de;
        }
        puVar26 = puVar43 + -10;
        puVar43 = puVar43 + 2;
      } while (puVar2 != puVar26);
    }
LAB_0011a7de:
    ppppppfVar38 = local_44;
    ppppppfVar36 = local_48;
    ppppppfVar25 = local_4c;
    local_b4 = (float ******)CONCAT31(local_b4._1_3_,0x80);
    local_8c = (float ******)CONCAT31(local_8c._1_3_,0x80);
    local_4c = ppppppfVar19;
    local_48 = ppppppfVar12;
    local_44 = ppppppfVar3;
    FUN_001138e4(fVar66,&local_64,&local_b4,&local_8c);
    ppppppfVar34 = local_4c;
    if (0 < (int)uVar17) {
      pcVar20 = (char *)((int)local_4c + -1);
      pbVar39 = local_2a8;
      do {
        pcVar20 = pcVar20 + 1;
        pbVar37 = pbVar39 + 1;
        if (*pcVar20 == -0x80) {
          *pbVar39 = *pbVar39 | 0x21;
        }
        pbVar39 = pbVar37;
      } while (local_2a8 + uVar17 != pbVar37);
    }
    local_4c = ppppppfVar25;
    local_48 = ppppppfVar36;
    local_44 = ppppppfVar38;
    if (ppppppfVar25 != (float ******)0x0) {
      operator_delete(ppppppfVar25);
    }
    if (ppppppfVar34 != (void *)0x0) {
      operator_delete(ppppppfVar34);
    }
  }
  FUN_001019b8(local_1dc,"2");
  FUN_000723e8(auStack_108,local_1dc);
  if (local_1dc[0] != auStack_1d4) {
    operator_delete(local_1dc[0]);
  }
  ppppppfVar34 = local_2b4;
  ppppppfVar25 = local_2b8;
  local_278 = (void *)0x0;
  local_274 = (void *)0x0;
  local_270 = (void *)0x0;
  uVar17 = (int)local_2b4 * (int)local_2b8;
  if (uVar17 == 0) {
    local_274 = (void *)0x0;
    if (0 < (int)local_2b4) goto LAB_0011a88e;
    local_26c = (void *)0x0;
  }
  else {
    local_278 = operator_new(uVar17);
    pvVar14 = (void *)((int)local_278 + uVar17);
    local_270 = pvVar14;
    memset(local_278,0,uVar17);
    local_274 = pvVar14;
    if (0 < (int)ppppppfVar34) {
LAB_0011a88e:
      iVar35 = 0;
      do {
        if (0 < (int)ppppppfVar25) {
          iVar48 = iVar35 * (int)ppppppfVar25;
          iVar50 = 0;
LAB_0011a8b8:
          do {
            iVar18 = local_2ac;
            iVar59 = local_2b0;
            if ((0x7f < *(byte *)(iVar58 + iVar48 + iVar50)) &&
               ((*(byte *)(iVar53 + iVar48 + iVar50) & 10) == 0)) {
              DataMemoryBarrier(0x1b);
              uVar17 = DAT_00480c40 & 1;
              if (((DAT_00480c40 & 1) == 0) &&
                 (iVar48 = __cxa_guard_acquire(&DAT_00480c40), iVar48 != 0)) {
                DAT_00480c80 = &DAT_00480c78;
                DAT_00480c84 = &DAT_00480c78;
                DAT_00480c98 = &DAT_00480c90;
                DAT_00480c9c = &DAT_00480c90;
                DAT_00480c68 = &DAT_00480c60;
                DAT_00480c6c = &DAT_00480c60;
                DAT_00480cb1 = (undefined1)uVar17;
                DAT_00480c44 = uVar17;
                DAT_00480c48 = uVar17;
                DAT_00480c4c = uVar17;
                DAT_00480c50 = uVar17;
                DAT_00480c54 = uVar17;
                DAT_00480c58 = uVar17;
                DAT_00480c60 = uVar17;
                DAT_00480c64 = uVar17;
                DAT_00480c70 = uVar17;
                DAT_00480c78 = uVar17;
                DAT_00480c7c = uVar17;
                DAT_00480c88 = uVar17;
                DAT_00480c90 = uVar17;
                DAT_00480c94 = uVar17;
                DAT_00480ca0 = uVar17;
                DAT_00480cbc = uVar17;
                DAT_00480ccc = uVar17;
                DAT_00480cd4 = uVar17;
                DAT_00480cd8 = uVar17;
                DAT_00480cdc = uVar17;
                DAT_00480ce0 = uVar17;
                DAT_00480ce4 = uVar17;
                DAT_00480ce8 = uVar17;
                DAT_00480cfc = DAT_00480cb1;
                DAT_00480d00 = uVar17;
                DAT_00480d04 = uVar17;
                DAT_00480d08 = uVar17;
                __cxa_guard_release(&DAT_00480c40);
                __aeabi_atexit(&DAT_00480c44,FUN_0002fd5c + 1,&DAT_004687e8);
              }
              iVar48 = FUN_000a7540(&DAT_00480c44,4,iVar50 - iVar59,iVar18 - iVar35);
              ppppppfVar25 = local_2b8;
              if (iVar48 == 0) {
                iVar48 = iVar35 * (int)local_2b8;
                iVar59 = iVar48 + iVar50;
                iVar50 = iVar50 + 1;
                *(undefined1 *)((int)local_278 + iVar59) = 0;
                if ((int)local_2b8 <= iVar50) break;
                goto LAB_0011a8b8;
              }
              iVar48 = iVar35 * (int)local_2b8;
            }
            iVar59 = iVar48 + iVar50;
            iVar50 = iVar50 + 1;
            *(undefined1 *)(iVar59 + (int)local_278) = 0xff;
          } while (iVar50 < (int)ppppppfVar25);
          ppppppfVar34 = local_2b4;
        }
        iVar35 = iVar35 + 1;
      } while (iVar35 < (int)ppppppfVar34);
      uVar17 = (int)ppppppfVar25 * (int)ppppppfVar34;
      local_26c = (void *)0x0;
      if (uVar17 == 0) goto LAB_0011a9d6;
    }
    if ((int)uVar17 < 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    local_26c = operator_new(uVar17 << 1);
    memset(local_26c,0xff,uVar17 << 1);
  }
LAB_0011a9d6:
  piVar10 = operator_new(0x20);
  *piVar10 = 0;
  piVar10[1] = -1;
  piVar10[2] = -1;
  piVar10[3] = 0;
  piVar10[4] = 1;
  piVar10[5] = 0;
  piVar10[6] = 0;
  piVar10[7] = 1;
  piVar11 = operator_new(0x20);
  local_b4 = (float ******)0x0;
  local_b0 = (float ******)0x0;
  local_ac = (float ******)0x0;
  *piVar11 = -1;
  piVar11[1] = -1;
  piVar11[2] = 1;
  piVar11[3] = -1;
  local_a8 = (float ******)0x0;
  local_a4 = (float ******)0x0;
  piVar11[4] = -1;
  piVar11[5] = 1;
  piVar11[6] = 1;
  piVar11[7] = 1;
  local_a0 = 0;
  local_9c = (float ******)0x0;
  local_98 = (float ******)0x0;
  local_94 = (float ******)0x0;
  local_90 = 0;
  FUN_00101bcc(&local_b4);
  local_dc = (float ******)0x0;
  local_d8 = (float ******)0x0;
  local_d4 = (float ******)0x0;
  local_d0 = (float ******)0x0;
  local_cc = (float ******)0x0;
  local_c8 = 0;
  local_c4 = (float ******)0x0;
  local_c0 = (float ******)0x0;
  local_bc = (float ******)0x0;
  local_b8 = 0;
  FUN_00101bcc(&local_dc);
  iVar58 = local_90;
  ppppppfVar4 = local_94;
  ppppppfVar38 = local_98;
  ppppppfVar36 = local_9c;
  ppppppfVar3 = local_a4;
  ppppppfVar12 = local_a8;
  ppppppfVar19 = local_ac;
  ppppppfVar34 = local_b0;
  ppppppfVar25 = local_b4;
  iVar53 = local_c8;
  if (local_b4 != (float ******)0x0) {
    local_a4 = local_cc;
    local_ac = local_d4;
    local_a8 = local_d0;
    local_d4 = ppppppfVar19;
    local_d0 = ppppppfVar12;
    local_cc = ppppppfVar3;
    local_c8 = local_a0;
    local_a0 = iVar53;
    local_9c = local_c4;
    local_98 = local_c0;
    local_90 = local_b8;
    local_94 = local_bc;
    local_c4 = ppppppfVar36;
    local_c0 = ppppppfVar38;
    local_bc = ppppppfVar4;
    local_b8 = iVar58;
    local_b4 = local_dc;
    local_dc = ppppppfVar25;
    local_b0 = local_d8;
    local_d8 = ppppppfVar34;
  }
  FUN_00109fe8(&local_b4);
  if (local_c4 == local_bc + -2) {
    if ((uint)((int)local_d8 - (local_b8 - (int)local_dc >> 2)) < 2) {
      FUN_0011a340(&local_dc,1,0);
    }
    iVar53 = local_b8;
    pvVar14 = operator_new(0x200);
    *(void **)(iVar53 + 4) = pvVar14;
    if (local_c4 != (float ******)0x0) {
      *local_c4 = pppppfVar67;
      local_c4[1] = pppppfVar64;
    }
    local_c4 = *(float *******)(local_b8 + 4);
    local_b8 = local_b8 + 4;
    local_bc = local_c4 + 0x80;
    local_c0 = local_c4;
  }
  else {
    if (local_c4 != (float ******)0x0) {
      *local_c4 = pppppfVar67;
      local_c4[1] = pppppfVar64;
    }
    local_c4 = local_c4 + 2;
  }
  ppppppfVar25 = local_2b8;
  *(undefined2 *)((int)local_26c + (int)((int)local_2b8 * (int)pppppfVar64 + (int)pppppfVar67) * 2)
       = 0;
  ppppppfVar34 = local_c4;
LAB_0011aaec:
  if (local_d4 != ppppppfVar34) {
    while( true ) {
      pppppfVar54 = *local_d4;
      pppppfVar56 = local_d4[1];
      if (local_d4 == local_cc + -2) {
        operator_delete(local_d0);
        local_d4 = *(float *******)(local_c8 + 4);
        local_c8 = local_c8 + 4;
        local_cc = local_d4 + 0x80;
        ppppppfVar34 = local_c4;
        local_d0 = local_d4;
      }
      else {
        local_d4 = local_d4 + 2;
      }
      pvVar14 = local_26c;
      ppppppfVar19 = (float ******)(*piVar10 + (int)pppppfVar54);
      bVar61 = ppppppfVar19 == (float ******)0x0;
      if (-1 < (int)ppppppfVar19) {
        bVar61 = ppppppfVar25 == ppppppfVar19;
      }
      uVar17 = (uint)*(ushort *)
                      ((int)local_26c +
                      (int)((int)ppppppfVar25 * (int)pppppfVar56 + (int)pppppfVar54) * 2);
      pppppfVar49 = (float *****)(piVar10[1] + (int)pppppfVar56);
      uVar27 = uVar17 + 1;
      uVar1 = (undefined2)uVar27;
      if (-1 < (int)pppppfVar49 &&
          (!bVar61 && (-1 < (int)ppppppfVar19 && (int)ppppppfVar19 <= (int)ppppppfVar25))) {
        if ((int)pppppfVar49 < (int)local_2b4) {
          ppppppfVar12 = (float ******)((int)pppppfVar49 * (int)ppppppfVar25 + (int)ppppppfVar19);
          if (uVar27 < *(ushort *)((int)local_26c + (int)ppppppfVar12 * 2)) {
            if (*(char *)((int)local_278 + (int)ppppppfVar12) == '\0') {
              *(undefined2 *)((int)local_26c + (int)ppppppfVar12 * 2) = uVar1;
              if (ppppppfVar34 == local_bc + -2) {
                if ((uint)((int)local_d8 - (local_b8 - (int)local_dc >> 2)) < 2) {
                  FUN_0011a340(&local_dc,1);
                }
                iVar53 = local_b8;
                pvVar15 = operator_new(0x200);
                *(void **)(iVar53 + 4) = pvVar15;
                if (local_c4 != (float ******)0x0) {
                  *local_c4 = (float *****)ppppppfVar19;
                  local_c4[1] = pppppfVar49;
                }
                ppppppfVar34 = *(float *******)(local_b8 + 4);
                local_b8 = local_b8 + 4;
                local_bc = ppppppfVar34 + 0x80;
                local_c4 = ppppppfVar34;
                local_c0 = ppppppfVar34;
              }
              else {
                if (ppppppfVar34 != (float ******)0x0) {
                  *ppppppfVar34 = (float *****)ppppppfVar19;
                  ppppppfVar34[1] = pppppfVar49;
                }
                ppppppfVar34 = ppppppfVar34 + 2;
                local_c4 = ppppppfVar34;
              }
            }
          }
        }
      }
      ppppppfVar19 = (float ******)(piVar10[2] + (int)pppppfVar54);
      bVar60 = -1 < (int)ppppppfVar19;
      bVar61 = ppppppfVar19 == (float ******)0x0;
      if (bVar60) {
        bVar61 = ppppppfVar25 == ppppppfVar19;
      }
      pppppfVar49 = (float *****)(piVar10[3] + (int)pppppfVar56);
      piVar28 = piVar10;
      if (!bVar61 && (bVar60 && (int)ppppppfVar19 <= (int)ppppppfVar25)) {
        piVar28 = (int *)0x1;
      }
      if (bVar61 || (!bVar60 || (int)ppppppfVar25 < (int)ppppppfVar19)) {
        piVar28 = (int *)0x0;
      }
      if ((int)pppppfVar49 < 0) {
        uVar29 = 0;
      }
      else {
        uVar29 = (uint)piVar28 & 1;
      }
      if (uVar29 != 0) {
        if ((int)pppppfVar49 < (int)local_2b4) {
          ppppppfVar12 = (float ******)((int)pppppfVar49 * (int)ppppppfVar25 + (int)ppppppfVar19);
          if (uVar27 < *(ushort *)((int)pvVar14 + (int)ppppppfVar12 * 2)) {
            if (*(char *)((int)local_278 + (int)ppppppfVar12) == '\0') {
              *(undefined2 *)((int)pvVar14 + (int)ppppppfVar12 * 2) = uVar1;
              if (ppppppfVar34 == local_bc + -2) {
                if ((uint)((int)local_d8 - (local_b8 - (int)local_dc >> 2)) < 2) {
                  FUN_0011a340(&local_dc,1);
                }
                iVar53 = local_b8;
                pvVar15 = operator_new(0x200);
                *(void **)(iVar53 + 4) = pvVar15;
                if (local_c4 != (float ******)0x0) {
                  *local_c4 = (float *****)ppppppfVar19;
                  local_c4[1] = pppppfVar49;
                }
                ppppppfVar34 = *(float *******)(local_b8 + 4);
                local_b8 = local_b8 + 4;
                local_bc = ppppppfVar34 + 0x80;
                local_c4 = ppppppfVar34;
                local_c0 = ppppppfVar34;
              }
              else {
                if (ppppppfVar34 != (float ******)0x0) {
                  *ppppppfVar34 = (float *****)ppppppfVar19;
                  ppppppfVar34[1] = pppppfVar49;
                }
                ppppppfVar34 = ppppppfVar34 + 2;
                local_c4 = ppppppfVar34;
              }
            }
          }
        }
      }
      ppppppfVar19 = (float ******)(piVar10[4] + (int)pppppfVar54);
      bVar60 = -1 < (int)ppppppfVar19;
      bVar61 = ppppppfVar19 == (float ******)0x0;
      if (bVar60) {
        bVar61 = ppppppfVar25 == ppppppfVar19;
      }
      pppppfVar49 = (float *****)(piVar10[5] + (int)pppppfVar56);
      piVar28 = piVar10;
      if (!bVar61 && (bVar60 && (int)ppppppfVar19 <= (int)ppppppfVar25)) {
        piVar28 = (int *)0x1;
      }
      if (bVar61 || (!bVar60 || (int)ppppppfVar25 < (int)ppppppfVar19)) {
        piVar28 = (int *)0x0;
      }
      if ((int)pppppfVar49 < 0) {
        uVar29 = 0;
      }
      else {
        uVar29 = (uint)piVar28 & 1;
      }
      if (uVar29 != 0) {
        if ((int)pppppfVar49 < (int)local_2b4) {
          ppppppfVar12 = (float ******)((int)pppppfVar49 * (int)ppppppfVar25 + (int)ppppppfVar19);
          if (uVar27 < *(ushort *)((int)pvVar14 + (int)ppppppfVar12 * 2)) {
            if (*(char *)((int)local_278 + (int)ppppppfVar12) == '\0') {
              *(undefined2 *)((int)pvVar14 + (int)ppppppfVar12 * 2) = uVar1;
              if (ppppppfVar34 == local_bc + -2) {
                if ((uint)((int)local_d8 - (local_b8 - (int)local_dc >> 2)) < 2) {
                  FUN_0011a340(&local_dc,1);
                }
                iVar53 = local_b8;
                pvVar15 = operator_new(0x200);
                *(void **)(iVar53 + 4) = pvVar15;
                if (local_c4 != (float ******)0x0) {
                  *local_c4 = (float *****)ppppppfVar19;
                  local_c4[1] = pppppfVar49;
                }
                ppppppfVar34 = *(float *******)(local_b8 + 4);
                local_b8 = local_b8 + 4;
                local_bc = ppppppfVar34 + 0x80;
                local_c4 = ppppppfVar34;
                local_c0 = ppppppfVar34;
              }
              else {
                if (ppppppfVar34 != (float ******)0x0) {
                  *ppppppfVar34 = (float *****)ppppppfVar19;
                  ppppppfVar34[1] = pppppfVar49;
                }
                ppppppfVar34 = ppppppfVar34 + 2;
                local_c4 = ppppppfVar34;
              }
            }
          }
        }
      }
      ppppppfVar19 = (float ******)(piVar10[6] + (int)pppppfVar54);
      bVar60 = -1 < (int)ppppppfVar19;
      bVar61 = ppppppfVar19 == (float ******)0x0;
      if (bVar60) {
        bVar61 = ppppppfVar25 == ppppppfVar19;
      }
      pppppfVar49 = (float *****)(piVar10[7] + (int)pppppfVar56);
      piVar28 = piVar10;
      if (!bVar61 && (bVar60 && (int)ppppppfVar19 <= (int)ppppppfVar25)) {
        piVar28 = (int *)0x1;
      }
      if (bVar61 || (!bVar60 || (int)ppppppfVar25 < (int)ppppppfVar19)) {
        piVar28 = (int *)0x0;
      }
      if ((int)pppppfVar49 < 0) {
        uVar29 = 0;
      }
      else {
        uVar29 = (uint)piVar28 & 1;
      }
      if (uVar29 != 0) {
        if ((int)pppppfVar49 < (int)local_2b4) {
          ppppppfVar12 = (float ******)((int)pppppfVar49 * (int)ppppppfVar25 + (int)ppppppfVar19);
          if (uVar27 < *(ushort *)((int)pvVar14 + (int)ppppppfVar12 * 2)) {
            if (*(char *)((int)local_278 + (int)ppppppfVar12) == '\0') {
              *(undefined2 *)((int)pvVar14 + (int)ppppppfVar12 * 2) = uVar1;
              if (ppppppfVar34 == local_bc + -2) {
                if ((uint)((int)local_d8 - (local_b8 - (int)local_dc >> 2)) < 2) {
                  FUN_0011a340(&local_dc,1);
                }
                iVar53 = local_b8;
                pvVar15 = operator_new(0x200);
                *(void **)(iVar53 + 4) = pvVar15;
                if (local_c4 != (float ******)0x0) {
                  *local_c4 = (float *****)ppppppfVar19;
                  local_c4[1] = pppppfVar49;
                }
                ppppppfVar34 = *(float *******)(local_b8 + 4);
                local_b8 = local_b8 + 4;
                local_bc = ppppppfVar34 + 0x80;
                local_c4 = ppppppfVar34;
                local_c0 = ppppppfVar34;
              }
              else {
                if (ppppppfVar34 != (float ******)0x0) {
                  *ppppppfVar34 = (float *****)ppppppfVar19;
                  ppppppfVar34[1] = pppppfVar49;
                }
                ppppppfVar34 = ppppppfVar34 + 2;
                local_c4 = ppppppfVar34;
              }
            }
          }
        }
      }
      uVar17 = uVar17 + 2;
      ppppppfVar19 = (float ******)(*piVar11 + (int)pppppfVar54);
      bVar60 = -1 < (int)ppppppfVar19;
      bVar61 = ppppppfVar19 == (float ******)0x0;
      if (bVar60) {
        bVar61 = ppppppfVar25 == ppppppfVar19;
      }
      pppppfVar49 = (float *****)(piVar11[1] + (int)pppppfVar56);
      piVar28 = piVar11;
      if (!bVar61 && (bVar60 && (int)ppppppfVar19 <= (int)ppppppfVar25)) {
        piVar28 = (int *)0x1;
      }
      if (bVar61 || (!bVar60 || (int)ppppppfVar25 < (int)ppppppfVar19)) {
        piVar28 = (int *)0x0;
      }
      if ((int)pppppfVar49 < 0) {
        uVar27 = 0;
      }
      else {
        uVar27 = (uint)piVar28 & 1;
      }
      uVar1 = (undefined2)uVar17;
      if (uVar27 != 0) {
        if ((int)pppppfVar49 < (int)local_2b4) {
          ppppppfVar12 = (float ******)((int)pppppfVar49 * (int)ppppppfVar25 + (int)ppppppfVar19);
          if (uVar17 < *(ushort *)((int)pvVar14 + (int)ppppppfVar12 * 2)) {
            if (*(char *)((int)local_278 + (int)ppppppfVar12) == '\0') {
              *(undefined2 *)((int)pvVar14 + (int)ppppppfVar12 * 2) = uVar1;
              if (ppppppfVar34 == local_bc + -2) {
                if ((uint)((int)local_d8 - (local_b8 - (int)local_dc >> 2)) < 2) {
                  FUN_0011a340(&local_dc,1);
                }
                iVar53 = local_b8;
                pvVar15 = operator_new(0x200);
                *(void **)(iVar53 + 4) = pvVar15;
                if (local_c4 != (float ******)0x0) {
                  *local_c4 = (float *****)ppppppfVar19;
                  local_c4[1] = pppppfVar49;
                }
                ppppppfVar34 = *(float *******)(local_b8 + 4);
                local_b8 = local_b8 + 4;
                local_bc = ppppppfVar34 + 0x80;
                local_c4 = ppppppfVar34;
                local_c0 = ppppppfVar34;
              }
              else {
                if (ppppppfVar34 != (float ******)0x0) {
                  *ppppppfVar34 = (float *****)ppppppfVar19;
                  ppppppfVar34[1] = pppppfVar49;
                }
                ppppppfVar34 = ppppppfVar34 + 2;
                local_c4 = ppppppfVar34;
              }
            }
          }
        }
      }
      ppppppfVar19 = (float ******)(piVar11[2] + (int)pppppfVar54);
      bVar60 = -1 < (int)ppppppfVar19;
      bVar61 = ppppppfVar19 == (float ******)0x0;
      if (bVar60) {
        bVar61 = ppppppfVar25 == ppppppfVar19;
      }
      pppppfVar49 = (float *****)(piVar11[3] + (int)pppppfVar56);
      piVar28 = piVar11;
      if (!bVar61 && (bVar60 && (int)ppppppfVar19 <= (int)ppppppfVar25)) {
        piVar28 = (int *)0x1;
      }
      if (bVar61 || (!bVar60 || (int)ppppppfVar25 < (int)ppppppfVar19)) {
        piVar28 = (int *)0x0;
      }
      if ((int)pppppfVar49 < 0) {
        uVar27 = 0;
      }
      else {
        uVar27 = (uint)piVar28 & 1;
      }
      if (uVar27 != 0) {
        if ((int)pppppfVar49 < (int)local_2b4) {
          ppppppfVar12 = (float ******)((int)pppppfVar49 * (int)ppppppfVar25 + (int)ppppppfVar19);
          if (uVar17 < *(ushort *)((int)pvVar14 + (int)ppppppfVar12 * 2)) {
            if (*(char *)((int)local_278 + (int)ppppppfVar12) == '\0') {
              *(undefined2 *)((int)pvVar14 + (int)ppppppfVar12 * 2) = uVar1;
              if (ppppppfVar34 == local_bc + -2) {
                if ((uint)((int)local_d8 - (local_b8 - (int)local_dc >> 2)) < 2) {
                  FUN_0011a340(&local_dc,1);
                }
                iVar53 = local_b8;
                pvVar15 = operator_new(0x200);
                *(void **)(iVar53 + 4) = pvVar15;
                if (local_c4 != (float ******)0x0) {
                  *local_c4 = (float *****)ppppppfVar19;
                  local_c4[1] = pppppfVar49;
                }
                ppppppfVar34 = *(float *******)(local_b8 + 4);
                local_b8 = local_b8 + 4;
                local_bc = ppppppfVar34 + 0x80;
                local_c4 = ppppppfVar34;
                local_c0 = ppppppfVar34;
              }
              else {
                if (ppppppfVar34 != (float ******)0x0) {
                  *ppppppfVar34 = (float *****)ppppppfVar19;
                  ppppppfVar34[1] = pppppfVar49;
                }
                ppppppfVar34 = ppppppfVar34 + 2;
                local_c4 = ppppppfVar34;
              }
            }
          }
        }
      }
      ppppppfVar19 = (float ******)(piVar11[4] + (int)pppppfVar54);
      bVar60 = -1 < (int)ppppppfVar19;
      bVar61 = ppppppfVar19 == (float ******)0x0;
      if (bVar60) {
        bVar61 = ppppppfVar25 == ppppppfVar19;
      }
      pppppfVar49 = (float *****)(piVar11[5] + (int)pppppfVar56);
      piVar28 = piVar11;
      if (!bVar61 && (bVar60 && (int)ppppppfVar19 <= (int)ppppppfVar25)) {
        piVar28 = (int *)0x1;
      }
      if (bVar61 || (!bVar60 || (int)ppppppfVar25 < (int)ppppppfVar19)) {
        piVar28 = (int *)0x0;
      }
      if ((int)pppppfVar49 < 0) {
        uVar27 = 0;
      }
      else {
        uVar27 = (uint)piVar28 & 1;
      }
      if (uVar27 != 0) {
        if ((int)pppppfVar49 < (int)local_2b4) {
          ppppppfVar12 = (float ******)((int)pppppfVar49 * (int)ppppppfVar25 + (int)ppppppfVar19);
          if (uVar17 < *(ushort *)((int)pvVar14 + (int)ppppppfVar12 * 2)) {
            if (*(char *)((int)local_278 + (int)ppppppfVar12) == '\0') {
              *(undefined2 *)((int)pvVar14 + (int)ppppppfVar12 * 2) = uVar1;
              if (ppppppfVar34 == local_bc + -2) {
                if ((uint)((int)local_d8 - (local_b8 - (int)local_dc >> 2)) < 2) {
                  FUN_0011a340(&local_dc,1);
                }
                iVar53 = local_b8;
                pvVar15 = operator_new(0x200);
                *(void **)(iVar53 + 4) = pvVar15;
                if (local_c4 != (float ******)0x0) {
                  *local_c4 = (float *****)ppppppfVar19;
                  local_c4[1] = pppppfVar49;
                }
                ppppppfVar34 = *(float *******)(local_b8 + 4);
                local_b8 = local_b8 + 4;
                local_bc = ppppppfVar34 + 0x80;
                local_c4 = ppppppfVar34;
                local_c0 = ppppppfVar34;
              }
              else {
                if (ppppppfVar34 != (float ******)0x0) {
                  *ppppppfVar34 = (float *****)ppppppfVar19;
                  ppppppfVar34[1] = pppppfVar49;
                }
                ppppppfVar34 = ppppppfVar34 + 2;
                local_c4 = ppppppfVar34;
              }
            }
          }
        }
      }
      ppppppfVar19 = (float ******)(piVar11[6] + (int)pppppfVar54);
      bVar60 = -1 < (int)ppppppfVar19;
      bVar61 = ppppppfVar19 == (float ******)0x0;
      if (bVar60) {
        bVar61 = ppppppfVar25 == ppppppfVar19;
      }
      pppppfVar56 = (float *****)(piVar11[7] + (int)pppppfVar56);
      piVar28 = piVar11;
      if (!bVar61 && (bVar60 && (int)ppppppfVar19 <= (int)ppppppfVar25)) {
        piVar28 = (int *)0x1;
      }
      if (bVar61 || (!bVar60 || (int)ppppppfVar25 < (int)ppppppfVar19)) {
        piVar28 = (int *)0x0;
      }
      if ((int)pppppfVar56 < 0) {
        uVar27 = 0;
      }
      else {
        uVar27 = (uint)piVar28 & 1;
      }
      if (uVar27 == 0) goto LAB_0011aaec;
      if ((int)local_2b4 <= (int)pppppfVar56) goto LAB_0011aaec;
      ppppppfVar12 = (float ******)((int)pppppfVar56 * (int)ppppppfVar25 + (int)ppppppfVar19);
      if (*(ushort *)((int)pvVar14 + (int)ppppppfVar12 * 2) <= uVar17) goto LAB_0011aaec;
      if (*(char *)((int)local_278 + (int)ppppppfVar12) != '\0') goto LAB_0011aaec;
      *(undefined2 *)((int)pvVar14 + (int)ppppppfVar12 * 2) = uVar1;
      if (ppppppfVar34 == local_bc + -2) break;
      if (ppppppfVar34 != (float ******)0x0) {
        *ppppppfVar34 = (float *****)ppppppfVar19;
        ppppppfVar34[1] = pppppfVar56;
      }
      ppppppfVar34 = ppppppfVar34 + 2;
      local_c4 = ppppppfVar34;
      if (local_d4 == ppppppfVar34) goto LAB_0011adee;
    }
    if ((uint)((int)local_d8 - (local_b8 - (int)local_dc >> 2)) < 2) {
      FUN_0011a340(&local_dc,1);
    }
    iVar53 = local_b8;
    pvVar14 = operator_new(0x200);
    *(void **)(iVar53 + 4) = pvVar14;
    if (local_c4 != (float ******)0x0) {
      *local_c4 = (float *****)ppppppfVar19;
      local_c4[1] = pppppfVar56;
    }
    ppppppfVar34 = *(float *******)(local_b8 + 4);
    local_b8 = local_b8 + 4;
    local_bc = ppppppfVar34 + 0x80;
    local_c4 = ppppppfVar34;
    local_c0 = ppppppfVar34;
    goto LAB_0011aaec;
  }
LAB_0011adee:
  FUN_001019b8(local_1c4,"3");
  FUN_000723e8(auStack_108,local_1c4);
  if (local_1c4[0] != auStack_1bc) {
    operator_delete(local_1c4[0]);
  }
  local_8c = (float ******)0x0;
  local_88 = (float ******)0x0;
  local_84 = (float ******)0x0;
  local_80 = (float ******)0x0;
  local_7c = (float ******)0x0;
  local_78 = (float ******)0x0;
  local_74 = (float ******)0x0;
  local_70 = (float ******)0x0;
  local_6c = (float ******)0x0;
  local_68 = (float ******)0x0;
  local_144 = &local_278;
  local_140 = (float ******)&local_2b8;
  local_13c = &local_2a4;
  local_138 = (float ******)&local_2b4;
  local_134 = &local_2a0;
  local_130 = &local_2a8;
  FUN_00101b28(&local_8c);
  local_64 = (float ******)0x0;
  local_60 = (float ******)0x0;
  local_5c = (float ******)0x0;
  local_58 = (float ******)0x0;
  local_54 = (float ******)0x0;
  local_50 = (float ******)0x0;
  local_4c = (float ******)0x0;
  local_48 = (float ******)0x0;
  local_44 = (float ******)0x0;
  local_40 = (float ******)0x0;
  FUN_00101b28(&local_64);
  ppppppfVar7 = local_54;
  ppppppfVar6 = local_68;
  ppppppfVar5 = local_6c;
  ppppppfVar4 = local_70;
  ppppppfVar38 = local_74;
  ppppppfVar36 = local_78;
  ppppppfVar3 = local_80;
  ppppppfVar12 = local_84;
  ppppppfVar19 = local_88;
  ppppppfVar34 = local_8c;
  if (local_8c != (float ******)0x0) {
    local_80 = local_58;
    local_78 = local_50;
    local_84 = local_5c;
    local_5c = ppppppfVar12;
    local_58 = ppppppfVar3;
    local_54 = local_7c;
    local_50 = ppppppfVar36;
    local_7c = ppppppfVar7;
    local_74 = local_4c;
    local_70 = local_48;
    local_68 = local_40;
    local_6c = local_44;
    local_4c = ppppppfVar38;
    local_48 = ppppppfVar4;
    local_44 = ppppppfVar5;
    local_40 = ppppppfVar6;
    local_8c = local_64;
    local_64 = ppppppfVar34;
    local_88 = local_60;
    local_60 = ppppppfVar19;
  }
  ppppppfVar36 = local_50;
  ppppppfVar3 = local_54;
  ppppppfVar19 = local_58;
  ppppppfVar34 = local_5c;
  ppppppfVar12 = (float ******)
                 (((int)local_54 - (int)local_5c >> 2) * -0x55555555 +
                 (((int)local_40 - (int)local_50 >> 2) + -1) * 0x2a +
                 ((int)local_4c - (int)local_48 >> 2) * -0x55555555);
  if (1 < (int)ppppppfVar12) {
    iVar53 = (int)ppppppfVar12 + -2 >> 1;
    uVar17 = ((int)local_5c - (int)local_58 >> 2) * -0x55555555 + iVar53;
    local_378 = local_5c + iVar53 * 3;
    uVar27 = ~uVar17;
    while( true ) {
      if (uVar17 < 0x2a) {
        ppppppfVar38 = local_378;
      }
      else {
        if ((int)uVar17 < 1) {
          uVar29 = ~(uVar27 / 0x2a);
        }
        else {
          uVar29 = (int)uVar17 / 0x2a;
        }
        ppppppfVar38 = (float ******)(ppppppfVar36[uVar29] + (uVar17 + uVar29 * -0x2a) * 3);
      }
      uVar17 = uVar17 - 1;
      uVar27 = uVar27 + 1;
      local_b4 = ppppppfVar34;
      local_378 = local_378 + -3;
      local_ac = ppppppfVar3;
      local_b0 = ppppppfVar19;
      local_a8 = ppppppfVar36;
      FUN_001027dc(&local_b4,iVar53,ppppppfVar12,*ppppppfVar38,ppppppfVar38[1],ppppppfVar38[2]);
      if (iVar53 == 0) break;
      iVar53 = iVar53 + -1;
    }
  }
  FUN_00100d64(&local_8c);
  FUN_0002d528(&local_260,param_2 + 3);
  for (pbVar39 = local_260; local_25c != pbVar39; pbVar39 = pbVar39 + 1) {
    if ((*pbVar39 & 5) == 0) {
      bVar16 = 0;
    }
    else {
      bVar16 = 0xff;
    }
    *pbVar39 = bVar16;
  }
  local_12c = (float)param_2[0xf];
  local_128 = 1.0 / local_12c;
  local_118 = local_2b4;
  local_10c = local_258;
  local_258 = (byte *)0x0;
  local_124 = 0;
  local_120 = 0;
  local_b4 = (float ******)((uint)local_b4 & 0xffffff00);
  local_8c = (float ******)((uint)local_8c & 0xffffff00);
  local_11c = ppppppfVar25;
  FUN_001138e4(fVar66 * 1.5,&local_12c,&local_b4,&local_8c);
  local_114 = local_260;
  pfVar44 = *(float **)(param_1 + 0x48);
  uVar21 = local_258;
  local_258 = local_10c;
  local_10c = (byte *)uVar21;
  if (pfVar44 != *(float **)(param_1 + 0x44)) {
    pfVar40 = *(float **)(param_1 + 0x44);
    do {
      fVar22 = *pfVar40;
      pfVar30 = pfVar40 + 0x41;
      HintPreloadData(pfVar30);
      fVar70 = -3.4028235e+38;
      fVar66 = 3.4028235e+38;
      fVar62 = fVar66;
      fVar63 = fVar70;
      if ((int)fVar22 < 1) {
        fVar22 = 3.4028235e+38;
      }
      else {
        fVar31 = 0.0;
        do {
          fVar65 = pfVar40[1];
          pfVar40 = pfVar40 + 2;
          fVar31 = (float)((int)fVar31 + 1);
          fVar68 = *pfVar40;
          in_fpscr = in_fpscr & 0xfffffff;
          if (fVar65 < fVar66) {
            fVar66 = fVar65;
          }
          if (fVar70 < fVar65) {
            fVar70 = fVar65;
          }
          if (fVar68 < fVar62) {
            fVar62 = fVar68;
          }
          if (fVar63 < fVar68) {
            fVar63 = fVar68;
          }
        } while (fVar31 != fVar22);
        fVar22 = -fVar63;
      }
      fVar31 = (float)VectorSignedToFloat(local_2ac,(byte)(in_fpscr >> 0x16) & 3);
      fVar65 = (float)VectorSignedToFloat(local_2b0,(byte)(in_fpscr >> 0x16) & 3);
      pppppfVar54 = (float *****)(int)(fVar31 + fVar22 / fVar69);
      pppppfVar49 = (float *****)(int)(fVar65 + fVar66 / fVar69);
      pppppfVar56 = (float *****)((int)((fVar63 - fVar62) / fVar69) + (int)pppppfVar54);
      if ((int)pppppfVar54 < (int)pppppfVar56) {
        pppppfVar57 = (float *****)((int)((fVar70 - fVar66) / fVar69) + (int)pppppfVar49);
        do {
          if ((int)pppppfVar49 < (int)pppppfVar57) {
            pppppfVar45 = pppppfVar49;
            do {
              pvVar14 = local_26c;
              if (-1 < (int)pppppfVar45) {
                if ((int)pppppfVar45 < (int)local_2b8) {
                  uVar17 = ~(uint)pppppfVar54 >> 0x1f;
                }
                else {
                  uVar17 = 0;
                }
                if ((uVar17 != 0) && ((int)pppppfVar54 < (int)local_2b4)) {
                  pppppfVar52 = (float *****)((int)pppppfVar54 * (int)local_2b8 + (int)pppppfVar45);
                  if (local_260[(int)pppppfVar52] != 0) {
                    if (local_4c == local_44 + -3) {
                      if ((uint)((int)local_60 - ((int)local_40 - (int)local_64 >> 2)) < 2) {
                        iVar53 = (int)local_40 - (int)local_50 >> 2;
                        iVar58 = iVar53 + 2;
                        if ((float ******)(iVar58 * 2) < local_60) {
                          ppppppfVar19 = local_64 + ((uint)((int)local_60 - iVar58) >> 1);
                          if (ppppppfVar19 < local_50) {
                            uVar17 = (int)local_40 + (4 - (int)local_50);
                            if (uVar17 >> 2 != 0) {
                              memmove(ppppppfVar19,local_50,uVar17);
                            }
                          }
                          else {
                            uVar17 = (int)local_40 + (4 - (int)local_50);
                            if (uVar17 >> 2 != 0) {
                              memmove((void *)(((iVar53 + 1) * 4 - uVar17) + (int)ppppppfVar19),
                                      local_50,uVar17);
                            }
                          }
                        }
                        else {
                          if (local_60 == (float ******)0x0) {
                            ppppppfVar25 = (float ******)0x3;
                          }
                          else {
                            ppppppfVar25 = (float ******)((int)local_60 * 2 + 2);
                            if (&DAT_3fffffff < ppppppfVar25) {
                    /* WARNING: Subroutine does not return */
                              std::__throw_bad_alloc();
                            }
                          }
                          ppppppfVar34 = operator_new((int)ppppppfVar25 << 2);
                          ppppppfVar19 = ppppppfVar34 + ((uint)((int)ppppppfVar25 - iVar58) >> 1);
                          uVar17 = (int)local_40 + (4 - (int)local_50);
                          if (uVar17 >> 2 != 0) {
                            memmove(ppppppfVar19,local_50,uVar17);
                          }
                          operator_delete(local_64);
                          local_64 = ppppppfVar34;
                          local_60 = ppppppfVar25;
                        }
                        local_58 = (float ******)*ppppppfVar19;
                        local_40 = ppppppfVar19 + iVar53;
                        local_54 = local_58 + 0x7e;
                        local_48 = (float ******)ppppppfVar19[iVar53];
                        local_44 = local_48 + 0x7e;
                        local_50 = ppppppfVar19;
                      }
                      ppppppfVar25 = local_40;
                      pppppfVar47 = operator_new(0x1f8);
                      ppppppfVar25[1] = pppppfVar47;
                      uVar1 = *(undefined2 *)((int)pvVar14 + (int)pppppfVar52 * 2);
                      if (local_4c != (float ******)0x0) {
                        *local_4c = pppppfVar45;
                        local_4c[1] = pppppfVar54;
                        *(undefined2 *)(local_4c + 2) = uVar1;
                      }
                      uVar17 = 0xffffffff;
                      iVar53 = 0;
                      local_4c = (float ******)local_40[1];
                      local_40 = local_40 + 1;
                      local_44 = local_4c + 0x7e;
                      local_48 = local_4c;
LAB_0011bd60:
                      uVar27 = ~((uint)-iVar53 / 0x2a);
LAB_0011bac4:
                      ppppppfVar25 = (float ******)
                                     (local_40[uVar27] + (uVar17 + uVar27 * -0x2a) * 3);
                    }
                    else {
                      uVar1 = *(undefined2 *)((int)local_26c + (int)pppppfVar52 * 2);
                      if (local_4c != (float ******)0x0) {
                        *local_4c = pppppfVar45;
                        local_4c[1] = pppppfVar54;
                        *(undefined2 *)(local_4c + 2) = uVar1;
                      }
                      ppppppfVar34 = local_4c + 3;
                      iVar53 = ((int)ppppppfVar34 - (int)local_48 >> 2) * -0x55555555;
                      uVar17 = iVar53 - 1;
                      ppppppfVar25 = local_4c;
                      local_4c = ppppppfVar34;
                      if (0x29 < uVar17) {
                        if ((int)uVar17 < 1) goto LAB_0011bd60;
                        uVar27 = (int)uVar17 / 0x2a;
                        goto LAB_0011bac4;
                      }
                    }
                    ppppppfVar12 = local_58;
                    local_b4 = (float ******)*ppppppfVar25;
                    local_b0 = (float ******)ppppppfVar25[1];
                    local_ac = (float ******)ppppppfVar25[2];
                    local_8c = local_5c;
                    local_88 = local_58;
                    local_84 = local_54;
                    local_80 = local_50;
                    FUN_00102444(&local_8c,
                                 ((int)local_54 - (int)local_5c >> 2) * -0x55555555 +
                                 (((int)local_40 - (int)local_50 >> 2) + -1) * 0x2a + iVar53 + -1,0,
                                 local_b4,local_b0,local_ac);
                    pppppfVar47 = *local_140;
                    local_2a8[(int)pppppfVar52] = 5;
                    pppppfVar52 = (float *****)
                                  ((int)pppppfVar47 * (int)pppppfVar54 + (int)pppppfVar45);
                    if (*(char *)((int)*local_144 + (int)pppppfVar52) == '\0') {
                      local_358 = *local_130;
                      if ((int)((uint)local_358[(int)pppppfVar52] << 0x1d) < 0) {
                        iVar53 = *local_13c;
                        local_334 = (int)pppppfVar54 + iVar53;
                        uVar17 = (int)pppppfVar54 - iVar53;
                        if ((int)uVar17 <= local_334) {
                          local_374 = (float *****)((int)pppppfVar45 - iVar53);
                          if ((int)local_374 <= iVar53 + (int)pppppfVar45) {
                            local_330 = (byte *)((int)pppppfVar47 * uVar17);
                            pppppfVar32 = (float *****)(iVar53 + (int)pppppfVar45 + 1);
                            goto LAB_0011ba38;
                          }
                        }
                      }
                    }
                    else {
                      iVar53 = *local_13c;
                      local_334 = (int)pppppfVar54 + iVar53;
                      uVar17 = (int)pppppfVar54 - iVar53;
                      if ((int)uVar17 <= local_334) {
                        local_374 = (float *****)((int)pppppfVar45 - iVar53);
                        local_358 = *local_130;
                        ppppppfVar12 = local_134;
                        if ((int)local_374 <= iVar53 + (int)pppppfVar45) {
                          local_330 = (byte *)((int)pppppfVar47 * uVar17);
                          pppppfVar32 = (float *****)(iVar53 + (int)pppppfVar45 + 1);
                          pbVar39 = local_358 + (int)((int)local_330 + (int)local_374);
                          uVar27 = uVar17;
                          do {
                            pbVar37 = pbVar39;
                            pbVar23 = pbVar39;
                            pppppfVar41 = local_374;
                            do {
                              uVar29 = (uint)((int)pppppfVar41 < (int)pppppfVar47);
                              if ((int)pppppfVar41 < 0) {
                                uVar29 = 0;
                              }
                              if (((~uVar27 >> 0x1f & uVar29) != 0) &&
                                 ((int)uVar27 < (int)*local_138)) {
                                ppppppfVar12 = (float ******)
                                               (((int)pppppfVar41 - (int)pppppfVar45) *
                                                ((int)pppppfVar41 - (int)pppppfVar45) +
                                               (uVar27 - (int)pppppfVar54) *
                                               (uVar27 - (int)pppppfVar54));
                                if ((int)ppppppfVar12 <= (int)*local_134) {
                                  *pbVar23 = *pbVar23 | 8;
                                }
                                if ((int)ppppppfVar12 < 2) {
                                  *pbVar37 = *pbVar37 | 0x20;
                                }
                              }
                              pppppfVar41 = (float *****)((int)pppppfVar41 + 1);
                              pbVar37 = pbVar37 + 1;
                              pbVar23 = pbVar23 + 1;
                            } while (pppppfVar41 != pppppfVar32);
                            uVar27 = uVar27 + 1;
                            pbVar39 = pbVar39 + (int)pppppfVar47;
                          } while (uVar27 != local_334 + 1U);
                          if ((int)((uint)local_358[(int)pppppfVar52] << 0x1d) < 0) {
LAB_0011ba38:
                            local_358 = local_358 + (int)local_330 + (int)local_374;
                            do {
                              pbVar39 = local_358;
                              pppppfVar52 = local_374;
                              do {
                                bVar60 = -1 < (int)pppppfVar52;
                                bVar61 = pppppfVar52 == (float *****)0x0;
                                if (bVar60) {
                                  bVar61 = pppppfVar47 == pppppfVar52;
                                }
                                if (!bVar61 && (bVar60 && (int)pppppfVar52 <= (int)pppppfVar47)) {
                                  ppppppfVar12 = (float ******)0x1;
                                }
                                if (bVar61 || (!bVar60 || (int)pppppfVar47 < (int)pppppfVar52)) {
                                  ppppppfVar12 = (float ******)0x0;
                                }
                                if ((((~uVar17 >> 0x1f & (uint)ppppppfVar12) != 0) &&
                                    ((int)uVar17 < (int)*local_138)) &&
                                   (ppppppfVar12 = (float ******)
                                                   (((int)pppppfVar52 - (int)pppppfVar45) *
                                                    ((int)pppppfVar52 - (int)pppppfVar45) +
                                                   (uVar17 - (int)pppppfVar54) *
                                                   (uVar17 - (int)pppppfVar54)),
                                   (int)ppppppfVar12 < 10)) {
                                  ppppppfVar12 = (float ******)(*pbVar39 | 2);
                                  *pbVar39 = (byte)ppppppfVar12;
                                }
                                pppppfVar52 = (float *****)((int)pppppfVar52 + 1);
                                pbVar39 = pbVar39 + 1;
                              } while (pppppfVar52 != pppppfVar32);
                              uVar17 = uVar17 + 1;
                              local_358 = local_358 + (int)pppppfVar47;
                            } while ((int)uVar17 <= local_334);
                          }
                        }
                      }
                    }
                  }
                }
              }
              pppppfVar45 = (float *****)((int)pppppfVar45 + 1);
            } while (pppppfVar45 != pppppfVar57);
          }
          pppppfVar54 = (float *****)((int)pppppfVar54 + 1);
        } while (pppppfVar54 != pppppfVar56);
      }
      pfVar40 = pfVar30;
    } while (pfVar44 != pfVar30);
  }
  local_370 = (float *****)((int)pppppfVar64 - 1);
  if ((int)local_370 <= (int)((int)pppppfVar64 + 1U)) {
    iVar53 = (int)pppppfVar67 + 1;
    do {
      if ((int)((int)pppppfVar67 - 1U) <= iVar53) {
        pppppfVar56 = (float *****)((int)pppppfVar67 - 1U);
        do {
          while (pvVar14 = local_26c, (int)pppppfVar56 < 0) {
LAB_0011b308:
            pppppfVar56 = (float *****)((int)pppppfVar56 + 1);
            if (iVar53 < (int)pppppfVar56) goto LAB_0011b530;
          }
          if ((int)pppppfVar56 < (int)local_2b8) {
            uVar17 = ~(uint)local_370 >> 0x1f;
          }
          else {
            uVar17 = 0;
          }
          if ((uVar17 == 0) || ((int)local_2b4 <= (int)local_370)) goto LAB_0011b308;
          pppppfVar54 = (float *****)((int)local_370 * (int)local_2b8 + (int)pppppfVar56);
          if (local_4c == local_44 + -3) {
            if ((uint)((int)local_60 - ((int)local_40 - (int)local_64 >> 2)) < 2) {
              iVar58 = (int)local_40 - (int)local_50 >> 2;
              iVar35 = iVar58 + 2;
              if ((float ******)(iVar35 * 2) < local_60) {
                ppppppfVar19 = local_64 + ((uint)((int)local_60 - iVar35) >> 1);
                if (ppppppfVar19 < local_50) {
                  uVar17 = (int)local_40 + (4 - (int)local_50);
                  if (uVar17 >> 2 != 0) {
                    memmove(ppppppfVar19,local_50,uVar17);
                  }
                }
                else {
                  uVar17 = (int)local_40 + (4 - (int)local_50);
                  if (uVar17 >> 2 != 0) {
                    memmove((void *)(((iVar58 + 1) * 4 - uVar17) + (int)ppppppfVar19),local_50,
                            uVar17);
                  }
                }
              }
              else {
                if (local_60 == (float ******)0x0) {
                  ppppppfVar25 = (float ******)0x3;
                }
                else {
                  ppppppfVar25 = (float ******)((int)local_60 * 2 + 2);
                  if (&DAT_3fffffff < ppppppfVar25) {
                    /* WARNING: Subroutine does not return */
                    std::__throw_bad_alloc();
                  }
                }
                ppppppfVar34 = operator_new((int)ppppppfVar25 << 2);
                ppppppfVar19 = ppppppfVar34 + ((uint)((int)ppppppfVar25 - iVar35) >> 1);
                uVar17 = (int)local_40 + (4 - (int)local_50);
                if (uVar17 >> 2 != 0) {
                  memmove(ppppppfVar19,local_50,uVar17);
                }
                operator_delete(local_64);
                local_64 = ppppppfVar34;
                local_60 = ppppppfVar25;
              }
              local_58 = (float ******)*ppppppfVar19;
              local_40 = ppppppfVar19 + iVar58;
              local_54 = local_58 + 0x7e;
              local_48 = (float ******)ppppppfVar19[iVar58];
              local_44 = local_48 + 0x7e;
              local_50 = ppppppfVar19;
            }
            ppppppfVar25 = local_40;
            pppppfVar49 = operator_new(0x1f8);
            ppppppfVar25[1] = pppppfVar49;
            uVar1 = *(undefined2 *)((int)pvVar14 + (int)pppppfVar54 * 2);
            if (local_4c != (float ******)0x0) {
              *local_4c = pppppfVar56;
              *(undefined2 *)(local_4c + 2) = uVar1;
              local_4c[1] = local_370;
            }
            uVar17 = 0xffffffff;
            iVar58 = 0;
            local_4c = (float ******)local_40[1];
            local_40 = local_40 + 1;
            local_44 = local_4c + 0x7e;
            local_48 = local_4c;
LAB_0011bf34:
            uVar27 = ~((uint)-iVar58 / 0x2a);
LAB_0011bcb8:
            ppppppfVar25 = (float ******)(local_40[uVar27] + (uVar17 + uVar27 * -0x2a) * 3);
          }
          else {
            uVar1 = *(undefined2 *)((int)local_26c + (int)pppppfVar54 * 2);
            if (local_4c != (float ******)0x0) {
              *local_4c = pppppfVar56;
              local_4c[1] = local_370;
              *(undefined2 *)(local_4c + 2) = uVar1;
            }
            ppppppfVar34 = local_4c + 3;
            iVar58 = ((int)ppppppfVar34 - (int)local_48 >> 2) * -0x55555555;
            uVar17 = iVar58 - 1;
            ppppppfVar25 = local_4c;
            local_4c = ppppppfVar34;
            if (0x29 < uVar17) {
              if ((int)uVar17 < 1) goto LAB_0011bf34;
              uVar27 = (int)uVar17 / 0x2a;
              goto LAB_0011bcb8;
            }
          }
          local_b4 = (float ******)*ppppppfVar25;
          local_b0 = (float ******)ppppppfVar25[1];
          local_ac = (float ******)ppppppfVar25[2];
          local_8c = local_5c;
          local_88 = local_58;
          local_84 = local_54;
          local_80 = local_50;
          FUN_00102444(&local_8c,
                       ((int)local_54 - (int)local_5c >> 2) * -0x55555555 +
                       (((int)local_40 - (int)local_50 >> 2) + -1) * 0x2a + iVar58 + -1,0,local_b4,
                       local_b0,local_ac);
          pppppfVar49 = *local_140;
          local_2a8[(int)pppppfVar54] = 5;
          pppppfVar54 = (float *****)((int)pppppfVar49 * (int)local_370 + (int)pppppfVar56);
          if (*(char *)((int)*local_144 + (int)pppppfVar54) == '\0') {
            local_354 = *local_130;
            if ((int)((uint)local_354[(int)pppppfVar54] << 0x1d) < 0) {
              iVar58 = *local_13c;
              uVar17 = (int)local_370 - iVar58;
              local_334 = (int)local_370 + iVar58;
              if ((int)uVar17 <= local_334) {
                local_378 = (float ******)((int)pppppfVar56 - iVar58);
                if ((int)local_378 <= iVar58 + (int)pppppfVar56) {
                  local_338 = (float *****)((int)pppppfVar49 * uVar17);
                  pppppfVar57 = (float *****)(iVar58 + (int)pppppfVar56 + 1);
                  goto LAB_0011b4b6;
                }
              }
            }
            goto LAB_0011b308;
          }
          iVar58 = *local_13c;
          local_334 = (int)local_370 + iVar58;
          uVar17 = (int)local_370 - iVar58;
          if (local_334 < (int)uVar17) goto LAB_0011b308;
          local_378 = (float ******)((int)pppppfVar56 - iVar58);
          local_354 = *local_130;
          if (iVar58 + (int)pppppfVar56 < (int)local_378) goto LAB_0011b308;
          local_338 = (float *****)((int)pppppfVar49 * uVar17);
          pppppfVar57 = (float *****)(iVar58 + (int)pppppfVar56 + 1);
          pbVar39 = (byte *)((int)((int)local_338 + (int)local_378) + (int)local_354);
          pppppfVar45 = local_338;
          uVar27 = uVar17;
          do {
            pbVar37 = pbVar39;
            pbVar23 = pbVar39;
            pppppfVar52 = (float *****)local_378;
            do {
              bVar60 = -1 < (int)pppppfVar52;
              bVar61 = pppppfVar52 == (float *****)0x0;
              if (bVar60) {
                bVar61 = pppppfVar49 == pppppfVar52;
              }
              if (!bVar61 && (bVar60 && (int)pppppfVar52 <= (int)pppppfVar49)) {
                pppppfVar45 = (float *****)0x1;
              }
              if (bVar61 || (!bVar60 || (int)pppppfVar49 < (int)pppppfVar52)) {
                pppppfVar45 = (float *****)0x0;
              }
              if (((~uVar27 >> 0x1f & (uint)pppppfVar45) != 0) &&
                 (pppppfVar45 = *local_138, (int)uVar27 < (int)pppppfVar45)) {
                pppppfVar45 = *local_134;
                ppppppfVar12 = (float ******)
                               (((int)pppppfVar52 - (int)pppppfVar56) *
                                ((int)pppppfVar52 - (int)pppppfVar56) +
                               (uVar27 - (int)local_370) * (uVar27 - (int)local_370));
                if ((int)ppppppfVar12 <= (int)pppppfVar45) {
                  pppppfVar45 = (float *****)(*pbVar23 | 8);
                  *pbVar23 = (byte)pppppfVar45;
                }
                if ((int)ppppppfVar12 < 2) {
                  pppppfVar45 = (float *****)(*pbVar37 | 0x20);
                  *pbVar37 = (byte)pppppfVar45;
                }
              }
              pppppfVar52 = (float *****)((int)pppppfVar52 + 1);
              pbVar37 = pbVar37 + 1;
              pbVar23 = pbVar23 + 1;
            } while (pppppfVar52 != pppppfVar57);
            uVar27 = uVar27 + 1;
            pbVar39 = pbVar39 + (int)pppppfVar49;
          } while (uVar27 != local_334 + 1U);
          if (-1 < (int)((uint)local_354[(int)pppppfVar54] << 0x1d)) goto LAB_0011b308;
LAB_0011b4b6:
          local_354 = local_354 + (int)local_338 + (int)local_378;
          do {
            pbVar39 = local_354;
            ppppppfVar25 = local_378;
            do {
              bVar60 = -1 < (int)ppppppfVar25;
              bVar61 = ppppppfVar25 == (float ******)0x0;
              if (bVar60) {
                bVar61 = (float ******)pppppfVar49 == ppppppfVar25;
              }
              if (!bVar61 && (bVar60 && (int)ppppppfVar25 <= (int)pppppfVar49)) {
                ppppppfVar12 = (float ******)0x1;
              }
              if (bVar61 || (!bVar60 || (int)pppppfVar49 < (int)ppppppfVar25)) {
                ppppppfVar12 = (float ******)0x0;
              }
              if ((((~uVar17 >> 0x1f & (uint)ppppppfVar12) != 0) && ((int)uVar17 < (int)*local_138))
                 && (ppppppfVar12 = (float ******)
                                    (((int)ppppppfVar25 - (int)pppppfVar56) *
                                     ((int)ppppppfVar25 - (int)pppppfVar56) +
                                    (uVar17 - (int)local_370) * (uVar17 - (int)local_370)),
                    (int)ppppppfVar12 < 10)) {
                ppppppfVar12 = (float ******)(*pbVar39 | 2);
                *pbVar39 = (byte)ppppppfVar12;
              }
              ppppppfVar25 = (float ******)((int)ppppppfVar25 + 1);
              pbVar39 = pbVar39 + 1;
            } while (ppppppfVar25 != (float ******)pppppfVar57);
            uVar17 = uVar17 + 1;
            local_354 = local_354 + (int)pppppfVar49;
          } while ((int)uVar17 <= local_334);
          pppppfVar56 = (float *****)((int)pppppfVar56 + 1);
        } while ((int)pppppfVar56 <= iVar53);
      }
LAB_0011b530:
      local_370 = (float *****)((int)local_370 + 1);
    } while ((int)local_370 <= (int)((int)pppppfVar64 + 1U));
  }
  if (local_258 != local_260) {
    FUN_000741c0(&local_260);
  }
  FUN_001019b8(local_1ac,"4");
  FUN_000723e8(auStack_108,local_1ac);
  if (local_1ac[0] != auStack_1a4) {
    operator_delete(local_1ac[0]);
  }
  local_2d4 = 0;
LAB_0011b588:
  if (local_5c != local_4c) {
    do {
      pppppfVar64 = local_5c[1];
      pppppfVar67 = *local_5c;
      iVar53 = (((int)local_40 - (int)local_50 >> 2) + -1) * 0x2a;
      iVar58 = ((int)local_54 - (int)local_5c >> 2) * -0x55555555;
      if (1 < ((int)local_4c - (int)local_48 >> 2) * -0x55555555 + iVar53 + iVar58) {
        ppppppfVar25 = local_48;
        local_314 = local_4c;
        if (local_48 == local_4c) {
          ppppppfVar25 = (float ******)local_40[-1];
          local_314 = ppppppfVar25 + 0x7e;
          iVar53 = (((int)(local_40 + -1) - (int)local_50 >> 2) + -1) * 0x2a;
        }
        local_b4 = (float ******)local_314[-3];
        local_b0 = (float ******)local_314[-2];
        local_ac = (float ******)local_314[-1];
        pppppfVar56 = local_5c[1];
        local_314[-3] = *local_5c;
        local_314[-2] = pppppfVar56;
        *(undefined2 *)(local_314 + -1) = *(undefined2 *)(local_5c + 2);
        local_88 = local_58;
        local_84 = local_54;
        local_80 = local_50;
        local_8c = local_5c;
        FUN_001027dc(&local_8c,0,
                     ((int)(local_314 + -3) - (int)ppppppfVar25 >> 2) * -0x55555555 + iVar53 +
                     iVar58,local_b4,local_b0,local_ac);
      }
      if (local_4c == local_48) {
        operator_delete(local_4c);
        local_48 = (float ******)local_40[-1];
        local_40 = local_40 + -1;
        local_4c = local_48 + 0x7b;
        local_44 = local_48 + 0x7e;
      }
      else {
        local_4c = local_4c + -3;
      }
      pbVar39 = local_2a8;
      ppppppfVar25 = local_2b8;
      local_2d4 = local_2d4 + 1;
      local_36c = (int)pppppfVar64 - local_2a4;
      if ((int)local_36c <= (int)pppppfVar64 + local_2a4) {
        iVar53 = (int)pppppfVar67 - local_2a4;
        if (iVar53 <= local_2a4 + (int)pppppfVar67) {
          local_360 = local_2a8 + (int)local_2b8 * local_36c + iVar53;
          do {
            iVar58 = iVar53;
            pbVar37 = local_360;
            do {
              if (-1 < iVar58) {
                if (iVar58 < (int)local_2b8) {
                  uVar17 = ~local_36c >> 0x1f;
                }
                else {
                  uVar17 = 0;
                }
                if (((uVar17 != 0) && ((int)local_36c < (int)local_2b4)) &&
                   (bVar16 = *pbVar37, -1 < (int)((uint)bVar16 << 0x1f))) {
                  pppppfVar56 = *local_140;
                  iVar35 = local_36c * (int)pppppfVar56 + iVar58;
                  if (*(char *)((int)*local_144 + iVar35) == '\0') {
                    local_330 = *local_130;
                    if ((int)((uint)local_330[iVar35] << 0x1d) < 0) {
                      iVar35 = *local_13c;
                      uVar17 = local_36c - iVar35;
                      local_30c = iVar35 + local_36c;
                      if ((int)uVar17 <= local_30c) {
                        local_358 = (byte *)(iVar58 - iVar35);
                        if ((int)local_358 <= iVar35 + iVar58) {
                          local_308 = (int)pppppfVar56 * uVar17;
                          uVar27 = iVar35 + iVar58 + 1;
                          goto LAB_0011bbf6;
                        }
                      }
                    }
                  }
                  else {
                    iVar48 = *local_13c;
                    local_30c = iVar48 + local_36c;
                    uVar17 = local_36c - iVar48;
                    if ((int)uVar17 <= local_30c) {
                      local_358 = (byte *)(iVar58 - iVar48);
                      local_330 = *local_130;
                      if ((int)local_358 <= iVar48 + iVar58) {
                        local_308 = (int)pppppfVar56 * uVar17;
                        uVar27 = iVar48 + iVar58 + 1;
                        pbVar23 = local_330 + local_308 + (int)local_358;
                        uVar29 = uVar17;
                        do {
                          pbVar13 = pbVar23;
                          pbVar24 = pbVar23;
                          uVar51 = (uint)local_358;
                          do {
                            uVar46 = ~uVar51 >> 0x1f;
                            if ((int)pppppfVar56 <= (int)uVar51) {
                              uVar46 = 0;
                            }
                            if (((~uVar29 >> 0x1f & uVar46) != 0) && ((int)uVar29 < (int)*local_138)
                               ) {
                              iVar48 = (uVar51 - iVar58) * (uVar51 - iVar58) +
                                       (uVar29 - local_36c) * (uVar29 - local_36c);
                              if (iVar48 <= (int)*local_134) {
                                *pbVar24 = *pbVar24 | 8;
                              }
                              if (iVar48 < 2) {
                                *pbVar13 = *pbVar13 | 0x20;
                              }
                            }
                            uVar51 = uVar51 + 1;
                            pbVar13 = pbVar13 + 1;
                            pbVar24 = pbVar24 + 1;
                          } while (uVar51 != uVar27);
                          uVar29 = uVar29 + 1;
                          pbVar23 = pbVar23 + (int)pppppfVar56;
                        } while (uVar29 != local_30c + 1U);
                        if ((int)((uint)local_330[iVar35] << 0x1d) < 0) {
LAB_0011bbf6:
                          local_330 = local_330 + local_308 + (int)local_358;
                          do {
                            pbVar23 = local_330;
                            pbVar13 = local_358;
                            do {
                              uVar29 = (uint)((int)pbVar13 < (int)pppppfVar56);
                              if ((int)pbVar13 < 0) {
                                uVar29 = 0;
                              }
                              if ((((~uVar17 >> 0x1f & uVar29) != 0) &&
                                  ((int)uVar17 < (int)*local_138)) &&
                                 ((int)(((int)pbVar13 - iVar58) * ((int)pbVar13 - iVar58) +
                                       (uVar17 - local_36c) * (uVar17 - local_36c)) < 10)) {
                                *pbVar23 = *pbVar23 | 2;
                              }
                              pbVar13 = (byte *)((int)pbVar13 + 1);
                              pbVar23 = pbVar23 + 1;
                            } while ((byte *)uVar27 != pbVar13);
                            uVar17 = uVar17 + 1;
                            local_330 = local_330 + (int)pppppfVar56;
                          } while ((int)uVar17 <= local_30c);
                          bVar16 = *pbVar37;
                        }
                        else {
                          bVar16 = *pbVar37;
                        }
                      }
                    }
                  }
                  *pbVar37 = bVar16 | 1;
                }
              }
              iVar58 = iVar58 + 1;
              pbVar37 = pbVar37 + 1;
            } while (iVar58 != local_2a4 + (int)pppppfVar67 + 1);
            local_360 = local_360 + (int)local_2b8;
            local_36c = local_36c + 1;
          } while (local_36c != (int)pppppfVar64 + local_2a4 + 1U);
        }
      }
      iVar53 = (int)local_2b8 * (int)pppppfVar64;
      bVar16 = local_2a8[(int)pppppfVar67 + iVar53];
      if (bVar16 < 2) {
        local_2a8[(int)((int)pppppfVar67 + iVar53)] = bVar16 | 0x80;
        uVar21 = 1;
        fVar66 = (float)VectorSignedToFloat((int)pppppfVar67 - local_2b0,
                                            (byte)(in_fpscr >> 0x16) & 3);
        fVar62 = (float)VectorSignedToFloat(local_2ac - (int)pppppfVar64,
                                            (byte)(in_fpscr >> 0x16) & 3);
        *param_4 = fVar66 * fVar69;
        param_4[1] = fVar62 * fVar69;
        goto LAB_0011c0e2;
      }
      if (0xf < bVar16) goto LAB_0011b588;
      local_2a8[(int)((int)pppppfVar67 + iVar53)] = bVar16 | 0x40;
      pppppfVar56 = (float *****)((int)pppppfVar67 - 1);
      uVar17 = ~(uint)pppppfVar56 >> 0x1f;
      if ((int)local_2b8 <= (int)pppppfVar56) {
        uVar17 = 0;
      }
      pppppfVar54 = (float *****)((int)pppppfVar64 - 1);
      uVar27 = ~(uint)pppppfVar54 >> 0x1f;
      if (((uVar17 & uVar27) == 0) || ((int)local_2b4 <= (int)pppppfVar54)) {
LAB_0011be12:
        uVar29 = ~(uint)pppppfVar67 >> 0x1f;
        if ((int)ppppppfVar25 <= (int)pppppfVar67) {
          uVar29 = 0;
        }
        uVar51 = uVar29 & uVar27;
        if (uVar51 != 0) {
          if ((int)pppppfVar54 < (int)local_2b4) {
            iVar58 = iVar53 - (int)ppppppfVar25;
            goto LAB_0011b78e;
          }
          uVar29 = ~((int)pppppfVar67 + 1U) >> 0x1f;
          goto LAB_0011b7ce;
        }
        goto LAB_0011be94;
      }
      iVar58 = iVar53 - (int)local_2b8;
      if (local_2a8[iVar58 + (int)pppppfVar56] < 0x10) {
        local_b4 = (float ******)pppppfVar56;
        local_8c = (float ******)pppppfVar54;
        FUN_001025d8(&local_64,&local_b4,&local_8c,
                     (void *)((int)local_26c + (iVar58 + (int)pppppfVar56) * 2));
        goto LAB_0011be12;
      }
      uVar51 = ~(uint)pppppfVar67 >> 0x1f;
      if ((int)local_2b8 <= (int)pppppfVar67) {
        uVar51 = 0;
      }
      uVar29 = 0;
      if (uVar51 == 0) {
LAB_0011be94:
        uVar51 = uVar29;
        uVar46 = (int)pppppfVar67 + 1;
        uVar29 = ~uVar46 >> 0x1f;
        if ((int)uVar46 < (int)ppppppfVar25) {
          uVar42 = uVar29;
        }
        else {
          uVar42 = 0;
        }
        if ((((uVar27 & uVar42) != 0) && ((int)pppppfVar54 < (int)local_2b4)) &&
           (iVar58 = (iVar53 - (int)ppppppfVar25) + uVar46, pbVar39[iVar58] < 0x10)) {
LAB_0011bed0:
          local_b4 = (float ******)((int)pppppfVar67 + 1);
          local_8c = (float ******)pppppfVar54;
          FUN_001025d8(&local_64,&local_b4,&local_8c,(void *)((int)local_26c + iVar58 * 2));
        }
      }
      else {
LAB_0011b78e:
        if (pbVar39[iVar58 + (int)pppppfVar67] < 0x10) {
          local_b4 = (float ******)pppppfVar67;
          local_8c = (float ******)pppppfVar54;
          FUN_001025d8(&local_64,&local_b4,&local_8c,
                       (void *)((int)local_26c + (iVar58 + (int)pppppfVar67) * 2));
          uVar29 = 1;
          goto LAB_0011be94;
        }
        uVar46 = (int)pppppfVar67 + 1;
        uVar29 = ~uVar46 >> 0x1f;
        if ((int)uVar46 < (int)ppppppfVar25) {
          uVar51 = uVar29;
        }
        else {
          uVar51 = 0;
        }
        uVar51 = uVar27 & uVar51;
        if (uVar51 != 0) {
          iVar58 = iVar58 + uVar46;
          if (0xf < pbVar39[iVar58]) goto LAB_0011b7ce;
          goto LAB_0011bed0;
        }
        uVar51 = 1;
      }
LAB_0011b7ce:
      pppppfVar54 = (float *****)((int)pppppfVar67 + 1);
      if ((~(uint)pppppfVar64 >> 0x1f & uVar17) == 0) {
LAB_0011be56:
        if ((int)ppppppfVar25 <= (int)pppppfVar54) {
          uVar29 = 0;
        }
        uVar27 = uVar29 & ~(uint)pppppfVar64 >> 0x1f;
        if (uVar27 != 0) {
          if ((int)pppppfVar64 < (int)local_2b4) goto LAB_0011b816;
          uVar29 = uVar27;
        }
      }
      else if ((int)pppppfVar64 < (int)local_2b4) {
        if (pbVar39[(int)pppppfVar56 + iVar53] < 0x10) {
          local_b4 = (float ******)pppppfVar56;
          local_8c = (float ******)pppppfVar64;
          FUN_001025d8(&local_64,&local_b4,&local_8c,
                       (void *)((int)local_26c + (int)((int)pppppfVar56 + iVar53) * 2));
          goto LAB_0011be56;
        }
        if ((int)ppppppfVar25 <= (int)pppppfVar54) {
          uVar29 = 0;
        }
        bVar61 = uVar29 == 0;
        uVar29 = 0;
        if (bVar61) goto LAB_0011b826;
LAB_0011b816:
        if (pbVar39[iVar53 + (int)pppppfVar54] < 0x10) {
          local_b4 = (float ******)pppppfVar54;
          local_8c = (float ******)pppppfVar64;
          FUN_001025d8(&local_64,&local_b4,&local_8c,
                       (void *)((int)local_26c + (int)(iVar53 + (int)pppppfVar54) * 2));
        }
        uVar29 = 1;
      }
      else if ((int)ppppppfVar25 <= (int)pppppfVar54) {
        uVar29 = 0;
      }
LAB_0011b826:
      ppppppfVar34 = (float ******)((int)pppppfVar64 + 1);
      uVar27 = ~(uint)ppppppfVar34 >> 0x1f;
      if (((uVar27 & uVar17) == 0) || ((int)local_2b4 <= (int)ppppppfVar34)) {
LAB_0011bd88:
        if ((uVar51 & uVar27) != 0) {
          local_b4 = (float ******)pppppfVar67;
          local_8c = ppppppfVar34;
          if ((int)local_2b4 <= (int)ppppppfVar34) goto LAB_0011b88c;
          puVar55 = (undefined1 *)((int)ppppppfVar25 + (int)((int)pppppfVar67 + iVar53));
          if (0xf < pbVar39[(int)puVar55]) goto LAB_0011b876;
LAB_0011bdb2:
          local_b4 = (float ******)pppppfVar67;
          local_8c = ppppppfVar34;
          FUN_001025d8(&local_64,&local_b4,&local_8c,(void *)((int)local_26c + (int)puVar55 * 2));
        }
LAB_0011bdc4:
        local_b4 = (float ******)pppppfVar54;
        local_8c = ppppppfVar34;
        if ((uVar29 & uVar27) != 0) {
          if ((int)ppppppfVar34 < (int)local_2b4) {
            puVar55 = (undefined1 *)((int)ppppppfVar25 + (int)((int)pppppfVar54 + iVar53));
            if (pbVar39[(int)puVar55] < 0x10) {
LAB_0011bdec:
              local_b4 = (float ******)pppppfVar54;
              local_8c = ppppppfVar34;
              FUN_001025d8(&local_64,&local_b4,&local_8c,(void *)((int)local_26c + (int)puVar55 * 2)
                          );
            }
          }
        }
      }
      else {
        puVar55 = (undefined1 *)((int)ppppppfVar25 + (int)((int)pppppfVar56 + iVar53));
        if (pbVar39[(int)puVar55] < 0x10) {
          local_b4 = (float ******)pppppfVar56;
          local_8c = ppppppfVar34;
          FUN_001025d8(&local_64,&local_b4,&local_8c,(void *)((int)local_26c + (int)puVar55 * 2));
          goto LAB_0011bd88;
        }
        if (uVar51 == 0) goto LAB_0011bdc4;
        puVar55 = (undefined1 *)((int)ppppppfVar25 + (int)((int)pppppfVar67 + iVar53));
        if (pbVar39[(int)puVar55] < 0x10) goto LAB_0011bdb2;
LAB_0011b876:
        local_b4 = (float ******)pppppfVar54;
        local_8c = ppppppfVar34;
        if ((uVar29 & uVar27) != 0) {
          puVar55 = (undefined1 *)((int)ppppppfVar25 + (int)((int)pppppfVar54 + iVar53));
          if (pbVar39[(int)puVar55] < 0x10) goto LAB_0011bdec;
        }
      }
LAB_0011b88c:
      if (local_5c == local_4c) break;
    } while( true );
  }
  uVar21 = 0;
LAB_0011c0e2:
  FUN_001019b8(local_194,"5");
  FUN_000723e8(auStack_108,local_194);
  if (local_194[0] != auStack_18c) {
    operator_delete(local_194[0]);
  }
  iVar53 = FUN_0004bc04();
  FUN_0024f8a8(auStack_294,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x1a33);
  poVar8 = (ostream *)FUN_0024ffcc(auStack_294);
  std::__ostream_insert<char,std::char_traits<char>>(poVar8,"next_region=",0xc);
  poVar8 = std::ostream::_M_insert<bool>(SUB41(poVar8,0));
  std::__ostream_insert<char,std::char_traits<char>>(poVar8,", target=(",10);
  poVar8 = std::ostream::_M_insert<double>((double)*param_4);
  std::__ostream_insert<char,std::char_traits<char>>(poVar8,",",1);
  poVar8 = std::ostream::_M_insert<double>((double)param_4[1]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar8,"), iterates=",0xc);
  poVar8 = (ostream *)std::ostream::operator<<(poVar8,local_2d4);
  std::__ostream_insert<char,std::char_traits<char>>(poVar8,",rss=",5);
  poVar8 = (ostream *)std::ostream::operator<<(poVar8,iVar9);
  std::__ostream_insert<char,std::char_traits<char>>(poVar8,"->",2);
  std::ostream::operator<<(poVar8,iVar53);
  FUN_0024ff84(auStack_294);
  FUN_0024f8a8(auStack_28c,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x1a34);
  poVar8 = (ostream *)FUN_0024ffcc(auStack_28c);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar8,"DynamicCleaning::get_next_region, t=",0x24);
  FUN_00029584(&local_17c,auStack_108);
  std::__ostream_insert<char,std::char_traits<char>>(poVar8,local_17c,iStack_178);
  if (local_17c != acStack_174) {
    operator_delete(local_17c);
  }
  FUN_0024ff84(auStack_28c);
  FUN_001019b8(local_164," end:");
  FUN_0004ad6c(local_164);
  if (local_164[0] != auStack_15c) {
    operator_delete(local_164[0]);
  }
  if (local_114 != (byte *)0x0) {
    operator_delete(local_114);
  }
  if (local_260 != (byte *)0x0) {
    operator_delete(local_260);
  }
  FUN_00100d64(&local_64);
  FUN_00109fe8(&local_dc);
  operator_delete(piVar11);
  operator_delete(piVar10);
  if (local_26c != (void *)0x0) {
    operator_delete(local_26c);
  }
  if (local_278 != (void *)0x0) {
    operator_delete(local_278);
  }
  if (local_284 != (undefined4 *)0x0) {
    operator_delete(local_284);
  }
  operator_delete(__s);
LAB_0011a96a:
  FUN_00063450(auStack_108);
  return uVar21;
}

