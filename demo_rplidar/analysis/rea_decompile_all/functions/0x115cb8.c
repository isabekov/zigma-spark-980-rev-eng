// rea decompile_all
// name: FUN_00115cb8
// address: 0x115cb8
// body: available
// range: 0x115cb8-0x115d5f inclusive
// range: 0x115d70-0x116293 inclusive
// range: 0x11629e-0x1162b9 inclusive
// range: 0x116308-0x11672f inclusive
// range: 0x11674e-0x1167c3 inclusive
// range: 0x1167ec-0x1171e3 inclusive
// range: 0x117202-0x11721b inclusive
// range: 0x11722c-0x117245 inclusive
// range: 0x117248-0x11726b inclusive
// range: 0x11727e-0x11746d inclusive
// range: 0x117472-0x1175dd inclusive
// range: 0x1175f2-0x117645 inclusive
// range: 0x117662-0x117665 inclusive
// range: 0x11768e-0x117731 inclusive
// range: 0x11773a-0x117741 inclusive
// range: 0x11774e-0x1177f5 inclusive
// range: 0x11788c-0x117cdb inclusive
// range: 0x117cde-0x117ce1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x117472 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x117662 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x11768e to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x11774e to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x117cde to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4
FUN_00115cb8(int param_1,undefined4 param_2,int *param_3,float *param_4,int param_5,int param_6,
            undefined1 param_7)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 *******pppppppuVar8;
  ostream *poVar9;
  undefined4 *puVar10;
  undefined1 *puVar11;
  int iVar12;
  int iVar13;
  float *****pppppfVar14;
  void *pvVar15;
  int iVar16;
  float ******ppppppfVar17;
  float *pfVar18;
  float ******ppppppfVar19;
  float *****pppppfVar20;
  float *******pppppppfVar21;
  float *******pppppppfVar22;
  float *****pppppfVar23;
  void *__src;
  void *pvVar24;
  int iVar25;
  int iVar26;
  undefined4 *******pppppppuVar27;
  undefined4 uVar28;
  int iVar29;
  uint uVar30;
  float *******pppppppfVar31;
  float *******pppppppfVar32;
  float *****__src_00;
  undefined4 *puVar33;
  int iVar34;
  int *piVar35;
  float *******pppppppfVar36;
  uint uVar37;
  undefined4 *puVar38;
  int iVar39;
  undefined4 uVar40;
  float *******pppppppfVar41;
  int iVar42;
  float ******ppppppfVar43;
  float *******unaff_r10;
  float *******pppppppfVar44;
  int iVar45;
  int iVar46;
  int iVar47;
  undefined4 uVar48;
  int iVar49;
  float *****pppppfVar50;
  bool bVar51;
  bool bVar52;
  float fVar53;
  float ****ppppfVar54;
  float ****ppppfVar55;
  float ****ppppfVar56;
  float fVar57;
  float ****ppppfVar58;
  float fVar59;
  float fVar60;
  float ******ppppppfVar61;
  float ****ppppfVar62;
  float ****ppppfVar63;
  float fVar64;
  float ****ppppfVar65;
  float ****ppppfVar66;
  undefined8 unaff_d9;
  float ****ppppfVar67;
  longlong unaff_d10;
  float fVar68;
  float *******in_stack_fffff7c0;
  int local_830;
  int local_82c;
  int local_814;
  int local_80c;
  float *******local_800;
  uint local_7fc;
  int local_7f8;
  undefined1 auStack_7e0 [8];
  undefined1 auStack_7d8 [8];
  undefined1 auStack_7d0 [8];
  undefined1 auStack_7c8 [8];
  float *******local_7c0;
  float *******pppppppfStack_7bc;
  undefined1 auStack_7b8 [8];
  undefined1 auStack_7b0 [8];
  undefined1 auStack_7a8 [8];
  undefined1 auStack_7a0 [8];
  undefined1 auStack_798 [8];
  undefined1 auStack_790 [8];
  undefined1 auStack_788 [8];
  undefined1 auStack_780 [8];
  undefined4 *local_778;
  undefined4 *local_774;
  undefined4 *local_770;
  float *******local_76c;
  float *******local_768;
  float *******local_764;
  void *local_760;
  undefined4 *local_75c;
  undefined4 *local_758;
  float *******local_754;
  float *******local_750;
  float *******local_74c;
  float *******local_748;
  float *******local_744;
  float *******local_740;
  float *******local_73c;
  float *******local_738;
  float *******local_734;
  float *******local_730;
  float *******local_72c;
  float *******local_728;
  float *******local_724;
  float *******local_720;
  undefined4 *******local_71c;
  undefined4 *******local_718;
  undefined4 local_714;
  void *local_710;
  undefined4 local_70c;
  undefined4 local_708;
  float *******local_704;
  float *******local_700;
  float *******local_6fc;
  float ******local_6f8;
  float *******local_47c;
  float *******local_478;
  float *******local_474;
  void *local_470;
  undefined4 local_46c;
  undefined4 local_468;
  undefined1 auStack_374 [648];
  float ****local_ec;
  float ****local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  uint local_c0;
  undefined1 auStack_bc [96];
  undefined1 local_5c;
  undefined1 local_5b;
  
  pvVar24 = (void *)((ulonglong)unaff_d10 >> 0x20);
  if ((param_5 < 0) || ((param_3[1] - *param_3 >> 2) * -0x57403d5d <= param_5)) {
    FUN_0024f8a8(&local_47c,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                 ,0x1089);
    poVar9 = (ostream *)FUN_0024ffcc(&local_47c);
    std::__ostream_insert<char,std::char_traits<char>>(poVar9,"split_room fail, index=",0x17);
    poVar9 = (ostream *)std::ostream::operator<<(poVar9,param_5);
    std::__ostream_insert<char,std::char_traits<char>>(poVar9,"/",1);
    std::ostream::_M_insert<unsigned_long>((ulong)poVar9);
    uVar28 = 0xffffffff;
    FUN_0024ff84(&local_47c);
    goto LAB_00115d52;
  }
  __src = (void *)(param_5 * 0x42c + *param_3);
  iVar29 = *(int *)((int)__src + 4);
  local_778 = (undefined4 *)0x0;
  local_774 = (undefined4 *)0x0;
  local_770 = (undefined4 *)0x0;
  uVar30 = iVar29 * 8;
  puVar33 = (undefined4 *)((int)uVar30 >> 3);
  puVar10 = puVar33;
  if (uVar30 != 0) {
    if (&DAT_1fffffff < puVar33) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    puVar10 = operator_new(uVar30);
  }
  puVar38 = puVar10 + iVar29 * 2;
  local_778 = puVar10;
  local_770 = puVar38;
  if (puVar33 != (undefined4 *)0x0) {
    memmove(puVar10,(void *)((int)__src + 8),uVar30);
  }
  local_774 = puVar38;
  FUN_0010e308(param_1,param_2,&local_778,0);
  iVar29 = (int)local_774 - (int)local_778 >> 3;
  if (0 < iVar29) {
    fVar59 = 0.0;
    if (iVar29 < 5) {
      iVar16 = 0;
      iVar42 = 0;
    }
    else {
      puVar10 = local_778 + 0x1b;
      iVar45 = 0x18;
      iVar47 = 1;
      iVar16 = 0;
      do {
        iVar34 = iVar47 << 3;
        pfVar18 = (float *)(puVar10 + -0x1b);
        pfVar1 = (float *)(puVar10 + -0x1a);
        iVar39 = iVar45 + -8;
        if (iVar29 == iVar47) {
          iVar34 = 0;
        }
        pfVar2 = (float *)(puVar10 + -0x18);
        pfVar3 = (float *)(puVar10 + -0x19);
        iVar47 = iVar47 + 4;
        if (iVar29 == iVar16 + 2) {
          iVar39 = 0;
        }
        iVar46 = iVar45;
        if (iVar29 == iVar16 + 3) {
          iVar46 = 0;
        }
        iVar16 = iVar16 + 4;
        iVar42 = iVar16 * 8;
        iVar45 = iVar45 + 0x20;
        iVar49 = iVar42;
        if (iVar29 == iVar16) {
          iVar49 = 0;
        }
        pfVar4 = (float *)(puVar10 + -0x16);
        pfVar5 = (float *)(puVar10 + -0x17);
        pfVar6 = (float *)(puVar10 + -0x14);
        pfVar7 = (float *)(puVar10 + -0x15);
        HintPreloadData(puVar10);
        puVar10 = puVar10 + 8;
        fVar59 = fVar59 + (*(float *)(iVar34 + (int)local_778) - *pfVar18) *
                          (((float *)(iVar34 + (int)local_778))[1] + *pfVar1) +
                 (*pfVar2 + ((float *)(iVar39 + (int)local_778))[1]) *
                 (*(float *)(iVar39 + (int)local_778) - *pfVar3) +
                 (*pfVar4 + ((float *)(iVar46 + (int)local_778))[1]) *
                 (*(float *)(iVar46 + (int)local_778) - *pfVar5) +
                 (*pfVar6 + ((float *)(iVar49 + (int)local_778))[1]) *
                 (*(float *)(iVar49 + (int)local_778) - *pfVar7);
      } while (iVar47 < iVar29 + -3);
    }
    pfVar18 = (float *)(iVar42 + (int)local_778);
    do {
      iVar16 = iVar16 + 1;
      puVar11 = (undefined1 *)((8 - (int)local_778) + (int)pfVar18);
      if (iVar29 == iVar16) {
        puVar11 = (undefined1 *)0x0;
      }
      fVar59 = fVar59 + (pfVar18[1] + *(float *)((int)(puVar11 + (int)local_778) + 4)) *
                        (*(float *)(puVar11 + (int)local_778) - *pfVar18);
      pfVar18 = pfVar18 + 2;
    } while (iVar16 < iVar29);
    if ((local_778 != local_774 && 0.0 < fVar59) && (local_778 < local_774 + -2)) {
      puVar10 = local_774 + -4;
      puVar33 = local_778;
      do {
        uVar48 = *puVar33;
        uVar40 = puVar33[1];
        uVar28 = puVar10[2];
        puVar33[1] = puVar10[3];
        *puVar33 = uVar28;
        puVar10[2] = uVar48;
        puVar10[3] = uVar40;
        bVar51 = puVar33 + 2 < puVar10;
        puVar10 = puVar10 + -2;
        puVar33 = puVar33 + 2;
      } while (bVar51);
    }
  }
  pppppppfVar44 = (float *******)&local_76c;
  local_714 = 0;
  local_710 = (void *)0x0;
  local_70c = 0;
  local_708 = 0;
  local_71c = &local_71c;
  local_718 = &local_71c;
  FUN_001bdb84(pppppppfVar44,&local_71c,&local_778,param_4);
  FUN_0024f8a8(&local_73c,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x10a1);
  poVar9 = (ostream *)FUN_0024ffcc(&local_73c);
  std::__ostream_insert<char,std::char_traits<char>>(poVar9,"before process split=",0x15);
  std::ostream::_M_insert<unsigned_long>((ulong)poVar9);
  FUN_0024ff84(&local_73c);
  uVar30 = ((int)local_768 - (int)local_76c >> 2) * -0x55555555;
  if (uVar30 == 1) {
    in_stack_fffff7c0 = (float *******)0x0;
    local_73c = (float *******)0x0;
    local_738 = (float *******)0x0;
    local_734 = (float *******)0x0;
    FUN_000ca590(0x3c23d70a,&local_778,&local_73c,0,0,0);
    pppppppfVar22 = local_738;
    fVar59 = 3.4028235e+38;
    fVar60 = fVar59;
    if (local_73c != local_738) {
      pppppppfVar31 = local_73c;
      while( true ) {
        fVar57 = hypotf((float)*pppppppfVar31 - *param_4,(float)pppppppfVar31[1] - param_4[1]);
        unaff_d10 = CONCAT44((int)((ulonglong)unaff_d10 >> 0x20),fVar57);
        fVar53 = hypotf((float)*pppppppfVar31 - param_4[2],(float)pppppppfVar31[1] - param_4[3]);
        if (fVar57 < fVar60) {
          unaff_r10 = (float *******)*pppppppfVar31;
          unaff_d9 = CONCAT44(pppppppfVar31[1],(int)unaff_d9);
          fVar60 = fVar57;
        }
        if (fVar53 < fVar59) {
          unaff_d9 = CONCAT44((int)((ulonglong)unaff_d9 >> 0x20),*pppppppfVar31);
          unaff_d10 = ZEXT48(pppppppfVar31[1]) << 0x20;
          fVar59 = fVar53;
        }
        pvVar24 = (void *)((ulonglong)unaff_d10 >> 0x20);
        if (pppppppfVar22 == pppppppfVar31 + 2) break;
        pppppppfVar31 = pppppppfVar31 + 2;
      }
    }
    FUN_0024f8a8(&local_748,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                 ,0x10b5);
    poVar9 = (ostream *)FUN_0024ffcc(&local_748);
    std::__ostream_insert<char,std::char_traits<char>>(poVar9,"try close point, dist=",0x16);
    poVar9 = std::ostream::_M_insert<double>((double)fVar60);
    std::__ostream_insert<char,std::char_traits<char>>(poVar9,",",1);
    std::ostream::_M_insert<double>((double)fVar59);
    FUN_0024ff84(&local_748);
    if ((fVar60 < 0.1) && (fVar59 < 0.1)) {
      local_478 = (float *******)((ulonglong)unaff_d9 >> 0x20);
      local_474 = (float *******)unaff_d9;
      local_47c = unaff_r10;
      local_470 = pvVar24;
      FUN_001bdb84(&local_730,&local_71c,&local_778,&local_47c);
      pppppppfVar31 = local_72c;
      pppppppfVar22 = local_730;
      local_704 = local_76c;
      local_700 = local_768;
      local_6fc = local_764;
      local_730 = (float *******)0x0;
      local_72c = (float *******)0x0;
      local_76c = pppppppfVar22;
      local_768 = pppppppfVar31;
      local_764 = local_728;
      local_728 = (float *******)0x0;
      FUN_00107da0(&local_704);
      FUN_00107da0(&local_730);
    }
    if (local_73c != (float *******)0x0) {
      operator_delete(local_73c);
    }
    uVar30 = ((int)local_768 - (int)local_76c >> 2) * -0x55555555;
  }
  if (uVar30 < 2) {
    uVar28 = 0xffffffff;
  }
  else {
    local_760 = (void *)0x0;
    local_75c = (undefined4 *)0x0;
    local_758 = (undefined4 *)0x0;
    local_730 = (float *******)0x0;
    local_72c = (float *******)0x0;
    local_728 = (float *******)0x0;
    local_724 = (float *******)0x0;
    local_720 = (float *******)0x0;
    local_754 = (float *******)0x0;
    local_750 = (float *******)0x0;
    local_74c = (float *******)0x0;
    fVar59 = *(float *)(param_1 + 0x1ac);
    if ((int)uVar30 < 1) {
      pppppppfVar36 = (float *******)0x0;
      pppppppfVar22 = (float *******)0x0;
      pppppppfVar31 = (float *******)0x0;
    }
    else {
      iVar29 = 0;
      iVar16 = 0;
      do {
        iVar42 = *(int *)((int)local_76c + iVar29);
        iVar45 = *(int *)((int)local_76c + iVar29 + 4) - iVar42 >> 3;
        if (iVar45 < 1) {
          local_47c = (float *******)0x0;
        }
        else {
          fVar57 = 0.0;
          fVar60 = fVar57;
          if (iVar45 < 5) {
            iVar47 = 0;
            iVar34 = 0;
          }
          else {
            iVar39 = iVar42 + 0x6c;
            iVar46 = 0x18;
            iVar49 = 1;
            iVar47 = 0;
            do {
              iVar12 = iVar49 << 3;
              pfVar18 = (float *)(iVar39 + -0x6c);
              pfVar1 = (float *)(iVar39 + -0x68);
              if (iVar45 <= iVar49) {
                iVar12 = 0;
              }
              iVar25 = iVar46 + -8;
              if (iVar45 <= iVar47 + 2) {
                iVar25 = 0;
              }
              iVar13 = iVar46;
              if (iVar45 <= iVar47 + 3) {
                iVar13 = 0;
              }
              pfVar2 = (float *)(iVar39 + -100);
              iVar47 = iVar47 + 4;
              iVar34 = iVar47 * 8;
              iVar49 = iVar49 + 4;
              pfVar3 = (float *)(iVar39 + -0x60);
              iVar26 = iVar34;
              if (iVar45 <= iVar47) {
                iVar26 = 0;
              }
              iVar46 = iVar46 + 0x20;
              pfVar4 = (float *)(iVar39 + -0x5c);
              pfVar5 = (float *)(iVar39 + -0x58);
              pfVar6 = (float *)(iVar39 + -0x54);
              pfVar7 = (float *)(iVar39 + -0x50);
              HintPreloadData(iVar39);
              iVar39 = iVar39 + 0x20;
              fVar60 = fVar60 + *pfVar18 * ((float *)(iVar12 + iVar42))[1] +
                       ((float *)(iVar25 + iVar42))[1] * *pfVar2 +
                       ((float *)(iVar13 + iVar42))[1] * *pfVar4 +
                       ((float *)(iVar26 + iVar42))[1] * *pfVar6;
              fVar57 = fVar57 + *pfVar1 * *(float *)(iVar12 + iVar42) +
                       *pfVar3 * *(float *)(iVar25 + iVar42) + *(float *)(iVar13 + iVar42) * *pfVar5
                       + *(float *)(iVar26 + iVar42) * *pfVar7;
            } while (iVar49 < iVar45 + -3);
          }
          pfVar18 = (float *)(iVar34 + iVar42);
          do {
            iVar47 = iVar47 + 1;
            iVar34 = (8 - iVar42) + (int)pfVar18;
            if (iVar45 <= iVar47) {
              iVar34 = 0;
            }
            fVar60 = fVar60 + *pfVar18 * ((float *)(iVar34 + iVar42))[1];
            fVar57 = fVar57 + *(float *)(iVar34 + iVar42) * pfVar18[1];
            pfVar18 = pfVar18 + 2;
          } while (iVar47 < iVar45);
          local_47c = (float *******)(ABS(fVar60 - fVar57) * 0.5);
          if (0.0 < (float)local_47c) {
            if (local_75c == local_758) {
              FUN_000347ac(&local_760,&local_47c);
            }
            else {
              if (local_75c != (undefined4 *)0x0) {
                *local_75c = local_47c;
              }
              local_75c = local_75c + 1;
            }
            pppppppfVar31 = local_724;
            pppppppfVar22 = local_728;
            if (local_728 == local_720) {
              local_7c0 = local_728;
              pppppppfStack_7bc = local_724;
              FUN_00074218(&local_730,local_728,local_724,fVar59 <= (float)local_47c);
            }
            else {
              bVar51 = local_724 == (float *******)0x1f;
              local_724 = (float *******)((int)local_724 + 1);
              if (bVar51) {
                local_728 = local_728 + 1;
                local_724 = (float *******)0x0;
              }
              uVar30 = 1 << ((uint)pppppppfVar31 & 0xff);
              ppppppfVar17 = *pppppppfVar22;
              if (fVar59 <= (float)local_47c) {
                ppppppfVar17 = (float ******)(uVar30 | (uint)ppppppfVar17);
              }
              else {
                ppppppfVar17 = (float ******)((uint)ppppppfVar17 & ~uVar30);
              }
              *pppppppfVar22 = ppppppfVar17;
            }
            pppppppfVar22 = local_750;
            piVar35 = (int *)((int)local_76c + iVar29);
            if (local_750 == local_74c) {
              FUN_00109750(&local_754,piVar35);
            }
            else {
              pppppppfVar31 = (float *******)0x0;
              if (local_750 != (float *******)0x0) {
                iVar45 = piVar35[1];
                iVar42 = *piVar35;
                *local_750 = (float ******)0x0;
                local_750[1] = (float ******)0x0;
                uVar30 = iVar45 - iVar42;
                local_750[2] = (float ******)0x0;
                ppppppfVar17 = (float ******)0x0;
                if ((int)uVar30 >> 3 != 0) {
                  if (0x1fffffff < (uint)((int)uVar30 >> 3)) {
                    /* WARNING: Subroutine does not return */
                    std::__throw_bad_alloc();
                  }
                  ppppppfVar17 = operator_new(uVar30);
                }
                *pppppppfVar22 = ppppppfVar17;
                pppppppfVar22[2] = (float ******)(uVar30 + (int)ppppppfVar17);
                pppppppfVar22[1] = ppppppfVar17;
                uVar30 = piVar35[1] - *piVar35;
                if (uVar30 >> 3 != 0) {
                  ppppppfVar17 = memmove(ppppppfVar17,(void *)*piVar35,uVar30);
                }
                pppppppfVar22[1] = (float ******)((int)ppppppfVar17 + uVar30);
                pppppppfVar31 = local_750;
              }
              local_750 = pppppppfVar31 + 3;
            }
          }
        }
        FUN_0024f8a8(auStack_7e0,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                     ,0x10d3);
        poVar9 = (ostream *)FUN_0024ffcc(auStack_7e0);
        std::__ostream_insert<char,std::char_traits<char>>(poVar9,"area[",5);
        poVar9 = (ostream *)std::ostream::operator<<(poVar9,iVar16);
        std::__ostream_insert<char,std::char_traits<char>>(poVar9,"]=",2);
        std::ostream::_M_insert<double>((double)(float)local_47c);
        iVar16 = iVar16 + 1;
        FUN_0024ff84(auStack_7e0);
        iVar29 = iVar29 + 0xc;
      } while (iVar16 < ((int)local_768 - (int)local_76c >> 2) * -0x55555555);
      pppppppfVar22 = local_750;
      pppppppfVar31 = local_754;
      pppppppfVar36 = local_74c;
    }
    uVar30 = 0;
    local_754 = local_76c;
    local_750 = local_768;
    local_74c = local_764;
    pppppppfVar32 = local_730;
    pppppppfVar21 = local_72c;
    while (pppppppfVar21 != local_724 || pppppppfVar32 != local_728) {
      if ((1 << ((uint)pppppppfVar21 & 0xff) & (uint)*pppppppfVar32) != 0) {
        uVar30 = uVar30 + 1;
      }
      bVar51 = pppppppfVar21 == (float *******)0x1f;
      pppppppfVar21 = (float *******)((int)pppppppfVar21 + 1);
      if (bVar51) {
        pppppppfVar21 = (float *******)0x0;
        pppppppfVar32 = pppppppfVar32 + 1;
      }
    }
    local_76c = pppppppfVar31;
    local_768 = pppppppfVar22;
    local_764 = pppppppfVar36;
    FUN_0024f8a8(auStack_7d8,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                 ,0x10d8);
    poVar9 = (ostream *)FUN_0024ffcc(auStack_7d8);
    std::__ostream_insert<char,std::char_traits<char>>(poVar9,"satisfy area thres=",0x13);
    poVar9 = std::ostream::_M_insert<double>((double)fVar59);
    std::__ostream_insert<char,std::char_traits<char>>(poVar9,", count=",8);
    std::ostream::_M_insert<unsigned_long>((ulong)poVar9);
    FUN_0024ff84(auStack_7d8);
    if (1 < (int)uVar30) {
      local_7fc = ((int)local_768 - (int)local_76c >> 2) * -0x55555555;
      if (uVar30 < local_7fc) {
        iVar29 = (int)local_75c - (int)local_760;
        pppppppfVar22 = local_730;
        pppppppfVar31 = local_76c;
        if (3 < iVar29) {
          uVar30 = 0;
          do {
            while( true ) {
              pppppppfVar36 =
                   (float *******)(1 << (uVar30 & 0x1f) & (uint)pppppppfVar22[uVar30 >> 5]);
              if (pppppppfVar36 != (float *******)0x0) break;
              if (iVar29 < 4) goto LAB_00116468;
              uVar37 = 0;
              do {
                if (uVar37 != uVar30) {
                  if ((1 << (uVar37 & 0x1f) & (uint)pppppppfVar22[uVar37 >> 5]) != 0) {
                    in_stack_fffff7c0 = (float *******)&local_47c;
                    local_704 = pppppppfVar36;
                    local_700 = pppppppfVar36;
                    local_6fc = pppppppfVar36;
                    local_47c = pppppppfVar36;
                    local_478 = pppppppfVar36;
                    local_474 = pppppppfVar36;
                    iVar29 = FUN_0010d9b4(param_1,pppppppfVar31 + uVar30 * 3,
                                          pppppppfVar31 + uVar37 * 3,&local_704,&local_47c,param_7);
                    pppppppfVar22 = local_478;
                    if (iVar29 != 0) {
                      FUN_0024f8a8(auStack_7c8,
                                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                                   ,0x10e6);
                      poVar9 = (ostream *)FUN_0024ffcc(auStack_7c8);
                      std::__ostream_insert<char,std::char_traits<char>>(poVar9," merge ",7);
                      poVar9 = (ostream *)std::ostream::operator<<(poVar9,uVar30);
                      std::__ostream_insert<char,std::char_traits<char>>(poVar9," into ",6);
                      std::ostream::operator<<(poVar9,uVar37);
                      FUN_0024ff84(auStack_7c8);
                      FUN_000b44f8(local_76c + uVar37 * 3,&local_704);
                      FUN_00107da0(&local_47c);
                      if (local_704 != (float *******)0x0) {
                        operator_delete(local_704);
                      }
                      iVar29 = (int)local_75c - (int)local_760;
                      pppppppfVar22 = local_730;
                      pppppppfVar31 = local_76c;
                      goto LAB_00116724;
                    }
                    pppppppfVar31 = local_47c;
                    if (local_47c != local_478) {
                      do {
                        if (*pppppppfVar31 != (float ******)0x0) {
                          operator_delete(*pppppppfVar31);
                        }
                        pppppppfVar31 = pppppppfVar31 + 3;
                      } while (pppppppfVar22 != pppppppfVar31);
                      pppppppfVar22 = local_47c;
                    }
                    if (pppppppfVar22 != (float *******)0x0) {
                      operator_delete(pppppppfVar22);
                    }
                    if (local_704 != (float *******)0x0) {
                      operator_delete(local_704);
                    }
                    iVar29 = (int)local_75c - (int)local_760;
                    pppppppfVar22 = local_730;
                    pppppppfVar31 = local_76c;
                  }
                }
                uVar37 = uVar37 + 1;
              } while ((int)uVar37 < iVar29 >> 2);
              uVar30 = uVar30 + 1;
              if (iVar29 >> 2 <= (int)uVar30) goto LAB_00116468;
            }
LAB_00116724:
            uVar30 = uVar30 + 1;
          } while ((int)uVar30 < iVar29 >> 2);
        }
LAB_00116468:
        pppppppfVar36 = (float *******)0x0;
        local_47c = (float *******)0x0;
        local_478 = (float *******)0x0;
        local_474 = (float *******)0x0;
        iVar29 = (int)local_728 - (int)pppppppfVar22;
        iVar16 = (int)local_724 - (int)local_72c;
        if (iVar16 + iVar29 * 8 < 1) {
          pppppppfVar21 = (float *******)0x0;
        }
        else {
          pppppppfVar21 = (float *******)0x0;
          uVar30 = 0;
          do {
            if ((1 << (uVar30 & 0x1f) & (uint)pppppppfVar22[uVar30 >> 5]) != 0) {
              if (pppppppfVar21 == pppppppfVar36) {
                FUN_00109750(&local_47c,pppppppfVar31 + uVar30 * 3);
                iVar29 = (int)local_728 - (int)local_730;
                iVar16 = (int)local_724 - (int)local_72c;
                pppppppfVar22 = local_730;
                pppppppfVar36 = local_474;
                pppppppfVar31 = local_76c;
                pppppppfVar21 = local_478;
              }
              else {
                pppppppfVar32 = (float *******)0x0;
                if (pppppppfVar21 != (float *******)0x0) {
                  FUN_0010822c(pppppppfVar21);
                  iVar29 = (int)local_728 - (int)local_730;
                  iVar16 = (int)local_724 - (int)local_72c;
                  pppppppfVar22 = local_730;
                  pppppppfVar36 = local_474;
                  pppppppfVar31 = local_76c;
                  pppppppfVar32 = local_478;
                }
                local_478 = pppppppfVar32 + 3;
                pppppppfVar21 = local_478;
              }
            }
            uVar30 = uVar30 + 1;
          } while ((int)uVar30 < iVar16 + iVar29 * 8);
        }
        local_478 = local_768;
        local_474 = local_764;
        local_76c = local_47c;
        local_768 = pppppppfVar21;
        local_764 = pppppppfVar36;
        local_47c = pppppppfVar31;
        FUN_00107da0(&local_47c);
        local_7fc = ((int)local_768 - (int)local_76c >> 2) * -0x55555555;
      }
      pppppppfVar22 = local_768;
      pppppppfVar31 = local_76c;
      if (0 < (int)(local_7fc - 1)) {
        local_80c = 1;
        local_82c = 0;
LAB_00116520:
        if ((*(int *)((int)pppppppfVar31 + local_82c) !=
             *(int *)((int)pppppppfVar31 + local_82c + 4)) && (local_80c < (int)local_7fc)) {
          local_830 = local_82c + 0xc;
LAB_00116550:
          piVar35 = (int *)((int)pppppppfVar31 + local_830);
          if (*(int *)((int)pppppppfVar31 + local_830) != piVar35[1]) {
            pppppppfVar22 = (float *******)((int *)((int)pppppppfVar31 + local_82c))[1];
            if (*(float ********)((int)pppppppfVar31 + local_82c) != pppppppfVar22) {
              iVar16 = 0;
              iVar45 = (int)pppppppfVar22 - (int)*(float ********)((int)pppppppfVar31 + local_82c);
              local_47c = (float *******)0x0;
              local_478 = (float *******)0x0;
              iVar29 = *piVar35;
              iVar42 = piVar35[1];
              if (7 < iVar45) {
                pppppppfVar22 = (float *******)0x0;
                local_800 = pppppppfVar44;
              }
              pppppppfVar36 = local_800;
              local_474 = (float *******)0x0;
              if (iVar45 < 8) goto LAB_00116612;
              do {
                if (0 < iVar42 - iVar29 >> 3) {
                  iVar47 = 0;
                  do {
                    pfVar18 = (float *)(*(int *)((int)pppppppfVar31 + local_82c) + iVar16);
                    if ((*pfVar18 == *(float *)(*piVar35 + iVar47)) &&
                       (pfVar18[1] == ((float *)(*piVar35 + iVar47))[1])) {
                      if (local_474 == pppppppfVar22) {
                        FUN_0007a854(&local_47c);
                        pppppppfVar22 = local_478;
                      }
                      else {
                        if (pppppppfVar22 != (float *******)0x0) {
                          ppppppfVar17 = (float ******)pfVar18[1];
                          *pppppppfVar22 = (float ******)*pfVar18;
                          pppppppfVar22[1] = ppppppfVar17;
                        }
                        local_478 = pppppppfVar22 + 2;
                        pppppppfVar22 = pppppppfVar22 + 2;
                      }
                    }
                    iVar47 = iVar47 + 8;
                  } while (iVar42 - iVar29 != iVar47);
                }
                pppppppfVar21 = local_47c;
                iVar16 = iVar16 + 8;
              } while (iVar45 != iVar16);
              pppppppfVar44 = pppppppfVar36;
              if ((int)pppppppfVar22 - (int)local_47c >> 3 == 2) {
                fVar59 = ((float)local_47c[1] - (float)local_47c[3]) *
                         ((float)local_47c[1] - (float)local_47c[3]) +
                         ((float)*local_47c - (float)local_47c[2]) *
                         ((float)*local_47c - (float)local_47c[2]);
                if (fVar59 < 0.0) {
                  sqrtf(fVar59);
                }
                fVar60 = (float)FUN_000a2ae0();
                if (fVar60 / 2000.0 < SQRT(fVar59)) {
                  iVar29 = *(int *)((int)*local_800 + local_82c);
                  iVar16 = *(int *)((int)*local_800 + local_82c + 4) - iVar29 >> 3;
                  if (0 < iVar16) {
                    iVar42 = -1;
                    iVar45 = 0;
                    fVar59 = 3.4028235e+38;
                    do {
                      pfVar18 = (float *)(iVar29 + iVar45 * 8);
                      ppppppfVar17 = *pppppppfVar21;
                      fVar60 = *pfVar18;
                      fVar57 = pfVar18[1];
                      if (fVar60 == (float)ppppppfVar17) {
                        if (fVar57 != (float)pppppppfVar21[1]) goto LAB_0011681c;
                      }
                      else {
LAB_0011681c:
                        if (fVar60 == (float)pppppppfVar21[2]) {
                          if ((float)pppppppfVar21[3] == fVar57) goto LAB_00116888;
                        }
                        ppppppfVar19 = pppppppfVar21[1];
                        fVar64 = (float)pppppppfVar21[2] - (float)ppppppfVar17;
                        fVar68 = (float)pppppppfVar21[3] - (float)ppppppfVar19;
                        fVar53 = fVar68 * fVar68 + fVar64 * fVar64;
                        if (fVar53 < 0.0) {
                          sqrtf(fVar53);
                        }
                        fVar60 = ABS(((fVar60 - (float)ppppppfVar17) * fVar68 -
                                     (fVar57 - (float)ppppppfVar19) * fVar64) / SQRT(fVar53));
                        if (fVar60 < fVar59) {
                          iVar42 = iVar45;
                          fVar59 = fVar60;
                        }
                      }
LAB_00116888:
                      iVar45 = iVar45 + 1;
                      if (iVar16 == iVar45) goto code_r0x0011688e;
                      iVar29 = *(int *)((int)*local_800 + local_82c);
                    } while( true );
                  }
                }
              }
              else if (local_47c == (float *******)0x0) goto LAB_00116612;
              goto LAB_0011660c;
            }
            goto LAB_00116612;
          }
          goto LAB_00116616;
        }
        goto LAB_00116622;
      }
      goto LAB_00116646;
    }
    FUN_0024f8a8(auStack_7d0,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                 ,0x10da);
    poVar9 = (ostream *)FUN_0024ffcc(auStack_7d0);
    std::operator<<(poVar9,"split area too small");
    FUN_0024ff84(auStack_7d0);
    FUN_00107da0(&local_754);
    FUN_00035f88(&local_730);
    if (local_760 != (void *)0x0) {
      operator_delete(local_760);
    }
    uVar28 = 0xfffffffc;
  }
LAB_0011747a:
  FUN_00107da0(pppppppfVar44);
  if (local_710 != (void *)0x0) {
    operator_delete(local_710);
  }
  pppppppuVar8 = local_71c;
  while ((undefined4 ********)pppppppuVar8 != &local_71c) {
    pppppppuVar27 = (undefined4 *******)*pppppppuVar8;
    operator_delete(pppppppuVar8);
    pppppppuVar8 = pppppppuVar27;
  }
  if (local_778 != (undefined4 *)0x0) {
    operator_delete(local_778);
  }
LAB_00115d52:
  return uVar28;
code_r0x0011688e:
  if (iVar42 == -1) goto LAB_0011660c;
  iVar42 = iVar42 * 8;
  pfVar18 = (float *)(*(int *)((int)*local_800 + local_82c) + iVar42);
  fVar53 = pfVar18[1];
  fVar57 = *pfVar18;
  fVar60 = (fVar53 - (float)pppppppfVar21[1]) * (fVar53 - (float)pppppppfVar21[1]) +
           (fVar57 - (float)*pppppppfVar21) * (fVar57 - (float)*pppppppfVar21);
  if (fVar60 < 0.0) {
    sqrtf(fVar60);
    pfVar18 = (float *)(*(int *)((int)*local_800 + local_82c) + iVar42);
    fVar57 = *pfVar18;
    fVar53 = pfVar18[1];
  }
  fVar57 = (fVar53 - (float)pppppppfVar21[3]) * (fVar53 - (float)pppppppfVar21[3]) +
           (fVar57 - (float)pppppppfVar21[2]) * (fVar57 - (float)pppppppfVar21[2]);
  if (fVar57 < 0.0) {
    sqrtf(fVar57);
  }
  fVar53 = (float)FUN_000a2ae0();
  if (fVar59 <= fVar53 / 2000.0) {
    fVar59 = (float)FUN_000a2ae0();
    if (fVar59 / 2000.0 < SQRT(fVar60)) {
      fVar59 = (float)FUN_000a2ae0();
      if (fVar59 / 2000.0 < SQRT(fVar57)) {
        local_6fc = (float *******)*pppppppfVar21;
        local_6f8 = pppppppfVar21[1];
        fVar59 = (float)local_6fc - (float)pppppppfVar21[2];
        puVar10 = (undefined4 *)(iVar42 + *(int *)((int)*local_800 + local_82c));
        fVar60 = (float)local_6f8 - (float)pppppppfVar21[3];
        local_474 = (float *******)0x0;
        local_470 = (void *)0x0;
        local_46c = 0;
        local_468 = 0;
        if ((1e-06 <= ABS(fVar59)) || (1e-06 <= ABS(fVar60))) {
          local_700 = (float *******)puVar10[1];
          local_704 = (float *******)*puVar10;
          fVar57 = (((float)local_700 - (float)local_6f8) * fVar60 +
                   ((float)local_704 - (float)local_6fc) * fVar59) /
                   (fVar60 * fVar60 + fVar59 * fVar59);
          local_6fc = (float *******)((float)local_6fc + fVar59 * fVar57);
          local_6f8 = (float ******)((float)local_6f8 + fVar60 * fVar57);
        }
        else {
          local_704 = (float *******)*puVar10;
          local_700 = (float *******)puVar10[1];
        }
        local_47c = (float *******)&local_47c;
        local_478 = (float *******)&local_47c;
        FUN_001bdb84(&local_73c,&local_47c,(int)*local_800 + local_82c,&local_704);
        pppppppfVar22 = local_738;
        iVar29 = ((int)local_738 - (int)local_73c >> 2) * -0x55555555;
        pppppppfVar31 = local_73c;
        if (0 < iVar29 >> 2) {
          pppppppfVar31 = local_73c + (iVar29 >> 2) * 0xc;
          pppppppfVar32 = local_73c;
          do {
            fVar59 = (float)FUN_00102cf8(pppppppfVar32);
            fVar60 = (float)FUN_000a2ae0();
            fVar57 = (float)FUN_000a2ae0();
            fVar60 = (fVar57 / 1000.0) * (fVar60 / 1000.0);
            FUN_0024f8a8(auStack_7b8,
                         "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                         ,0xec7);
            poVar9 = (ostream *)FUN_0024ffcc(auStack_7b8);
            std::__ostream_insert<char,std::char_traits<char>>(poVar9,"area=",5);
            poVar9 = std::ostream::_M_insert<double>((double)fVar59);
            std::__ostream_insert<char,std::char_traits<char>>(poVar9,"/",1);
            std::ostream::_M_insert<double>((double)fVar60);
            FUN_0024ff84(auStack_7b8);
            if (fVar59 <= fVar60) {
              pppppppfVar41 = pppppppfVar32;
              goto LAB_00117052;
            }
            fVar59 = (float)FUN_00102cf8(pppppppfVar32 + 3);
            fVar60 = (float)FUN_000a2ae0();
            fVar57 = (float)FUN_000a2ae0();
            fVar60 = (fVar57 / 1000.0) * (fVar60 / 1000.0);
            FUN_0024f8a8(auStack_7b0,
                         "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                         ,0xec7);
            poVar9 = (ostream *)FUN_0024ffcc(auStack_7b0);
            std::__ostream_insert<char,std::char_traits<char>>(poVar9,"area=",5);
            poVar9 = std::ostream::_M_insert<double>((double)fVar59);
            std::__ostream_insert<char,std::char_traits<char>>(poVar9,"/",1);
            std::ostream::_M_insert<double>((double)fVar60);
            FUN_0024ff84(auStack_7b0);
            pppppppfVar41 = pppppppfVar32 + 3;
            if (fVar59 <= fVar60) goto LAB_00117052;
            fVar59 = (float)FUN_00102cf8(pppppppfVar32 + 6);
            fVar60 = (float)FUN_000a2ae0();
            fVar57 = (float)FUN_000a2ae0();
            fVar60 = (fVar57 / 1000.0) * (fVar60 / 1000.0);
            FUN_0024f8a8(auStack_7a8,
                         "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                         ,0xec7);
            poVar9 = (ostream *)FUN_0024ffcc(auStack_7a8);
            std::__ostream_insert<char,std::char_traits<char>>(poVar9,"area=",5);
            poVar9 = std::ostream::_M_insert<double>((double)fVar59);
            std::__ostream_insert<char,std::char_traits<char>>(poVar9,"/",1);
            std::ostream::_M_insert<double>((double)fVar60);
            FUN_0024ff84(auStack_7a8);
            pppppppfVar41 = pppppppfVar32 + 6;
            if (fVar59 <= fVar60) goto LAB_00117052;
            fVar59 = (float)FUN_00102cf8(pppppppfVar32 + 9);
            fVar60 = (float)FUN_000a2ae0();
            fVar57 = (float)FUN_000a2ae0();
            fVar60 = (fVar57 / 1000.0) * (fVar60 / 1000.0);
            FUN_0024f8a8(auStack_7a0,
                         "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                         ,0xec7);
            poVar9 = (ostream *)FUN_0024ffcc(auStack_7a0);
            std::__ostream_insert<char,std::char_traits<char>>(poVar9,"area=",5);
            poVar9 = std::ostream::_M_insert<double>((double)fVar59);
            std::__ostream_insert<char,std::char_traits<char>>(poVar9,"/",1);
            std::ostream::_M_insert<double>((double)fVar60);
            FUN_0024ff84(auStack_7a0);
            pppppppfVar41 = pppppppfVar32 + 9;
            if (fVar59 <= fVar60) goto LAB_00117052;
            pppppppfVar32 = pppppppfVar32 + 0xc;
          } while (pppppppfVar31 != pppppppfVar32);
          iVar29 = ((int)pppppppfVar22 - (int)pppppppfVar31 >> 2) * -0x55555555;
        }
        pppppppfVar41 = pppppppfVar31;
        if (iVar29 == 2) {
LAB_0011711c:
          iVar29 = FUN_00102e38(pppppppfVar41);
          if (iVar29 != 0) {
            pppppppfVar41 = pppppppfVar41 + 3;
LAB_00117128:
            iVar29 = FUN_00102e38(pppppppfVar41);
            if (iVar29 != 0) goto LAB_001170ba;
          }
        }
        else {
          if (iVar29 != 3) {
            if (iVar29 != 1) goto LAB_001170ba;
            goto LAB_00117128;
          }
          iVar29 = FUN_00102e38(pppppppfVar31);
          if (iVar29 != 0) {
            pppppppfVar41 = pppppppfVar31 + 3;
            goto LAB_0011711c;
          }
        }
LAB_00117052:
        pppppppfVar31 = local_738;
        if (pppppppfVar22 == pppppppfVar41) {
LAB_001170ba:
          ppppppfVar17 = local_800[1];
          *(undefined4 *)((int)*local_800 + local_82c + 4) =
               *(undefined4 *)((int)*local_800 + local_82c);
          in_stack_fffff7c0 = (float *******)((uint)in_stack_fffff7c0 & 0xffffff00);
          FUN_0010ea2c(local_800,ppppppfVar17,local_73c,local_738,in_stack_fffff7c0);
          FUN_00107da0(&local_73c);
          pppppppfVar44 = local_47c;
          if (local_470 != (void *)0x0) {
            operator_delete(local_470);
            pppppppfVar44 = local_47c;
          }
          while ((float ********)pppppppfVar44 != &local_47c) {
            pppppppfVar31 = (float *******)*pppppppfVar44;
            operator_delete(pppppppfVar44);
            pppppppfVar44 = pppppppfVar31;
          }
          operator_delete(pppppppfVar21);
          pppppppfVar31 = (float *******)*local_800;
          pppppppfVar44 = local_800;
          local_800 = pppppppfVar22;
LAB_00116622:
          local_7f8 = local_82c + 0xc;
          local_82c = local_7f8;
          bVar51 = (int)(local_7fc - 1) <= local_80c;
          local_80c = local_80c + 1;
          if (bVar51) goto code_r0x00116636;
          goto LAB_00116520;
        }
        pppppppfVar32 = local_73c;
        if (local_73c != local_738) {
          do {
            if (*pppppppfVar32 != (float ******)0x0) {
              operator_delete(*pppppppfVar32);
            }
            pppppppfVar32 = pppppppfVar32 + 3;
          } while (pppppppfVar31 != pppppppfVar32);
          pppppppfVar31 = local_73c;
        }
        if (pppppppfVar31 != (float *******)0x0) {
          operator_delete(pppppppfVar31);
        }
        pppppppfVar31 = local_47c;
        if (local_470 != (void *)0x0) {
          operator_delete(local_470);
          pppppppfVar31 = local_47c;
        }
        while (local_800 = pppppppfVar22, (float ********)pppppppfVar31 != &local_47c) {
          pppppppfVar32 = (float *******)*pppppppfVar31;
          operator_delete(pppppppfVar31);
          pppppppfVar31 = pppppppfVar32;
        }
      }
    }
  }
  iVar29 = *(int *)((int)*pppppppfVar36 + local_830);
  iVar16 = *(int *)((int)*pppppppfVar36 + local_830 + 4) - iVar29 >> 3;
  if (0 < iVar16) {
    iVar42 = -1;
    fVar59 = 3.4028235e+38;
    iVar45 = 0;
    do {
      pfVar18 = (float *)(iVar29 + iVar45 * 8);
      ppppppfVar17 = *pppppppfVar21;
      fVar60 = *pfVar18;
      fVar57 = pfVar18[1];
      if (fVar60 == (float)ppppppfVar17) {
        if (fVar57 != (float)pppppppfVar21[1]) goto LAB_00116978;
      }
      else {
LAB_00116978:
        if (fVar60 == (float)pppppppfVar21[2]) {
          if ((float)pppppppfVar21[3] == fVar57) goto LAB_001169e4;
        }
        ppppppfVar19 = pppppppfVar21[1];
        fVar64 = (float)pppppppfVar21[2] - (float)ppppppfVar17;
        fVar68 = (float)pppppppfVar21[3] - (float)ppppppfVar19;
        fVar53 = fVar68 * fVar68 + fVar64 * fVar64;
        if (fVar53 < 0.0) {
          sqrtf(fVar53);
        }
        fVar60 = ABS(((fVar60 - (float)ppppppfVar17) * fVar68 -
                     (fVar57 - (float)ppppppfVar19) * fVar64) / SQRT(fVar53));
        if (fVar60 < fVar59) {
          iVar42 = iVar45;
          fVar59 = fVar60;
        }
      }
LAB_001169e4:
      iVar45 = iVar45 + 1;
      if (iVar45 == iVar16) goto code_r0x001169ea;
      iVar29 = *(int *)((int)*pppppppfVar36 + local_830);
    } while( true );
  }
  goto LAB_0011660c;
code_r0x001169ea:
  if (iVar42 == -1) goto LAB_0011660c;
  iVar42 = iVar42 * 8;
  pfVar18 = (float *)(*(int *)((int)*pppppppfVar36 + local_830) + iVar42);
  fVar53 = pfVar18[1];
  fVar57 = *pfVar18;
  fVar60 = (fVar53 - (float)pppppppfVar21[1]) * (fVar53 - (float)pppppppfVar21[1]) +
           (fVar57 - (float)*pppppppfVar21) * (fVar57 - (float)*pppppppfVar21);
  if (fVar60 < 0.0) {
    sqrtf(fVar60);
    pfVar18 = (float *)(*(int *)((int)*pppppppfVar36 + local_830) + iVar42);
    fVar57 = *pfVar18;
    fVar53 = pfVar18[1];
  }
  fVar57 = (fVar53 - (float)pppppppfVar21[3]) * (fVar53 - (float)pppppppfVar21[3]) +
           (fVar57 - (float)pppppppfVar21[2]) * (fVar57 - (float)pppppppfVar21[2]);
  if (fVar57 < 0.0) {
    sqrtf(fVar57);
  }
  fVar53 = (float)FUN_000a2ae0();
  if (((fVar53 / 2000.0 < fVar59) ||
      (fVar59 = (float)FUN_000a2ae0(), SQRT(fVar60) <= fVar59 / 2000.0)) ||
     (fVar59 = (float)FUN_000a2ae0(), SQRT(fVar57) <= fVar59 / 2000.0)) goto LAB_0011660c;
  local_6fc = (float *******)*pppppppfVar21;
  local_6f8 = pppppppfVar21[1];
  fVar59 = (float)local_6fc - (float)pppppppfVar21[2];
  puVar10 = (undefined4 *)(iVar42 + *(int *)((int)*pppppppfVar36 + local_830));
  fVar60 = (float)local_6f8 - (float)pppppppfVar21[3];
  local_474 = (float *******)0x0;
  local_470 = (void *)0x0;
  local_46c = 0;
  local_468 = 0;
  if ((1e-06 <= ABS(fVar59)) || (1e-06 <= ABS(fVar60))) {
    local_700 = (float *******)puVar10[1];
    local_704 = (float *******)*puVar10;
    fVar57 = (((float)local_700 - (float)local_6f8) * fVar60 +
             ((float)local_704 - (float)local_6fc) * fVar59) / (fVar60 * fVar60 + fVar59 * fVar59);
    local_6fc = (float *******)((float)local_6fc + fVar59 * fVar57);
    local_6f8 = (float ******)((float)local_6f8 + fVar60 * fVar57);
  }
  else {
    local_704 = (float *******)*puVar10;
    local_700 = (float *******)puVar10[1];
  }
  local_47c = (float *******)&local_47c;
  local_478 = (float *******)&local_47c;
  FUN_001bdb84(&local_73c,&local_47c,(int)*pppppppfVar36 + local_830,&local_704);
  pppppppfVar22 = local_738;
  local_800 = local_738;
  iVar29 = ((int)local_738 - (int)local_73c >> 2) * -0x55555555;
  pppppppfVar31 = local_73c;
  if (0 < iVar29 >> 2) {
    pppppppfVar31 = local_73c + (iVar29 >> 2) * 0xc;
    pppppppfVar32 = local_73c;
    do {
      fVar59 = (float)FUN_00102cf8(pppppppfVar32);
      fVar60 = (float)FUN_000a2ae0();
      fVar57 = (float)FUN_000a2ae0();
      fVar60 = (fVar57 / 1000.0) * (fVar60 / 1000.0);
      FUN_0024f8a8(auStack_798,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                   ,0xef2);
      poVar9 = (ostream *)FUN_0024ffcc(auStack_798);
      std::__ostream_insert<char,std::char_traits<char>>(poVar9,"area=",5);
      poVar9 = std::ostream::_M_insert<double>((double)fVar59);
      std::__ostream_insert<char,std::char_traits<char>>(poVar9,"/",1);
      std::ostream::_M_insert<double>((double)fVar60);
      FUN_0024ff84(auStack_798);
      if (fVar59 <= fVar60) {
        pppppppfVar41 = pppppppfVar32;
        goto LAB_00116d66;
      }
      fVar59 = (float)FUN_00102cf8(pppppppfVar32 + 3);
      fVar60 = (float)FUN_000a2ae0();
      fVar57 = (float)FUN_000a2ae0();
      fVar60 = (fVar57 / 1000.0) * (fVar60 / 1000.0);
      FUN_0024f8a8(auStack_790,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                   ,0xef2);
      poVar9 = (ostream *)FUN_0024ffcc(auStack_790);
      std::__ostream_insert<char,std::char_traits<char>>(poVar9,"area=",5);
      poVar9 = std::ostream::_M_insert<double>((double)fVar59);
      std::__ostream_insert<char,std::char_traits<char>>(poVar9,"/",1);
      std::ostream::_M_insert<double>((double)fVar60);
      FUN_0024ff84(auStack_790);
      pppppppfVar41 = pppppppfVar32 + 3;
      if (fVar59 <= fVar60) goto LAB_00116d66;
      fVar59 = (float)FUN_00102cf8(pppppppfVar32 + 6);
      fVar60 = (float)FUN_000a2ae0();
      fVar57 = (float)FUN_000a2ae0();
      fVar60 = (fVar57 / 1000.0) * (fVar60 / 1000.0);
      FUN_0024f8a8(auStack_788,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                   ,0xef2);
      poVar9 = (ostream *)FUN_0024ffcc(auStack_788);
      std::__ostream_insert<char,std::char_traits<char>>(poVar9,"area=",5);
      poVar9 = std::ostream::_M_insert<double>((double)fVar59);
      std::__ostream_insert<char,std::char_traits<char>>(poVar9,"/",1);
      std::ostream::_M_insert<double>((double)fVar60);
      FUN_0024ff84(auStack_788);
      pppppppfVar41 = pppppppfVar32 + 6;
      if (fVar59 <= fVar60) goto LAB_00116d66;
      fVar59 = (float)FUN_00102cf8(pppppppfVar32 + 9);
      fVar60 = (float)FUN_000a2ae0();
      fVar57 = (float)FUN_000a2ae0();
      fVar60 = (fVar57 / 1000.0) * (fVar60 / 1000.0);
      FUN_0024f8a8(auStack_780,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                   ,0xef2);
      poVar9 = (ostream *)FUN_0024ffcc(auStack_780);
      std::__ostream_insert<char,std::char_traits<char>>(poVar9,"area=",5);
      poVar9 = std::ostream::_M_insert<double>((double)fVar59);
      std::__ostream_insert<char,std::char_traits<char>>(poVar9,"/",1);
      std::ostream::_M_insert<double>((double)fVar60);
      FUN_0024ff84(auStack_780);
      pppppppfVar41 = pppppppfVar32 + 9;
      if (fVar59 <= fVar60) goto LAB_00116d66;
      pppppppfVar32 = pppppppfVar32 + 0xc;
    } while (pppppppfVar31 != pppppppfVar32);
    iVar29 = ((int)pppppppfVar22 - (int)pppppppfVar31 >> 2) * -0x55555555;
  }
  pppppppfVar41 = pppppppfVar31;
  if (iVar29 == 2) {
LAB_001171ca:
    iVar29 = FUN_00102edc(pppppppfVar41);
    if (iVar29 != 0) {
      pppppppfVar41 = pppppppfVar41 + 3;
LAB_001171d8:
      iVar29 = FUN_00102edc(pppppppfVar41);
      if (iVar29 != 0) goto LAB_00117150;
    }
LAB_00116d66:
    if (pppppppfVar22 == pppppppfVar41) goto LAB_00117150;
  }
  else {
    if (iVar29 == 3) {
      iVar29 = FUN_00102edc(pppppppfVar31);
      if (iVar29 != 0) {
        pppppppfVar41 = pppppppfVar31 + 3;
        goto LAB_001171ca;
      }
      goto LAB_00116d66;
    }
    if (iVar29 == 1) goto LAB_001171d8;
LAB_00117150:
    ppppppfVar17 = pppppppfVar36[1];
    *(undefined4 *)((int)*pppppppfVar36 + local_830 + 4) =
         *(undefined4 *)((int)*pppppppfVar36 + local_830);
    in_stack_fffff7c0 = (float *******)((uint)in_stack_fffff7c0 & 0xffffff00);
    FUN_0010ea2c(pppppppfVar36,ppppppfVar17,local_73c,local_738,in_stack_fffff7c0);
  }
  pppppppfVar22 = local_738;
  pppppppfVar31 = local_73c;
  if (local_73c != local_738) {
    do {
      if (*pppppppfVar31 != (float ******)0x0) {
        operator_delete(*pppppppfVar31);
      }
      pppppppfVar31 = pppppppfVar31 + 3;
    } while (pppppppfVar22 != pppppppfVar31);
    pppppppfVar22 = local_73c;
  }
  if (pppppppfVar22 != (float *******)0x0) {
    operator_delete(pppppppfVar22);
  }
  pppppppfVar22 = local_47c;
  if (local_470 != (void *)0x0) {
    operator_delete(local_470);
    pppppppfVar22 = local_47c;
  }
  while ((float ********)pppppppfVar22 != &local_47c) {
    pppppppfVar31 = (float *******)*pppppppfVar22;
    operator_delete(pppppppfVar22);
    pppppppfVar22 = pppppppfVar31;
  }
LAB_0011660c:
  operator_delete(pppppppfVar21);
LAB_00116612:
  pppppppfVar31 = (float *******)*pppppppfVar44;
LAB_00116616:
  local_830 = local_830 + 0xc;
  if (local_7fc * 0xc == local_830) goto LAB_00116622;
  goto LAB_00116550;
code_r0x00116636:
  pppppppfVar22 = (float *******)pppppppfVar44[1];
LAB_00116646:
  while (pppppppfVar31 != pppppppfVar22) {
    if (*pppppppfVar31 == pppppppfVar31[1]) {
      pppppppfVar36 = pppppppfVar31 + 3;
      if ((pppppppfVar36 != pppppppfVar22) &&
         (iVar29 = ((int)pppppppfVar22 - (int)pppppppfVar36 >> 2) * -0x55555555, 0 < iVar29)) {
        do {
          ppppppfVar19 = *pppppppfVar36;
          ppppppfVar17 = pppppppfVar36[-3];
          *pppppppfVar36 = (float ******)0x0;
          pppppppfVar36[-3] = ppppppfVar19;
          pppppppfVar36[-2] = pppppppfVar36[1];
          pppppppfVar36[1] = (float ******)0x0;
          pppppppfVar36[-1] = pppppppfVar36[2];
          pppppppfVar36[2] = (float ******)0x0;
          if (ppppppfVar17 != (float ******)0x0) {
            operator_delete(ppppppfVar17);
          }
          iVar29 = iVar29 + -1;
          pppppppfVar36 = pppppppfVar36 + 3;
        } while (iVar29 != 0);
        pppppppfVar22 = (float *******)pppppppfVar44[1];
      }
      ppppppfVar17 = pppppppfVar22[-3];
      pppppppfVar44[1] = (float ******)(pppppppfVar22 + -3);
      pppppppfVar22 = pppppppfVar22 + -3;
      if (ppppppfVar17 != (float ******)0x0) {
        operator_delete(ppppppfVar17);
        pppppppfVar22 = (float *******)pppppppfVar44[1];
      }
    }
    else {
      pppppppfVar31 = pppppppfVar31 + 3;
    }
  }
  FUN_0024f8a8(&local_704,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x10f7);
  poVar9 = (ostream *)FUN_0024ffcc(&local_704);
  std::__ostream_insert<char,std::char_traits<char>>(poVar9,"after process split=",0x14);
  std::ostream::_M_insert<unsigned_long>((ulong)poVar9);
  FUN_0024ff84(&local_704);
  iVar16 = *param_3;
  local_748 = (float *******)0x0;
  local_744 = (float *******)0x0;
  iVar29 = param_3[1] - iVar16;
  local_740 = (float *******)0x0;
  local_73c = (float *******)0x0;
  local_738 = (float *******)0x0;
  local_734 = (float *******)0x0;
  if (0 < (iVar29 >> 2) * -0x57403d5d) {
    iVar42 = 0;
    do {
      iVar45 = *(int *)(iVar16 + iVar42 + 4);
      local_47c = (float *******)0x0;
      local_478 = (float *******)0x0;
      uVar30 = iVar45 * 8;
      local_474 = (float *******)0x0;
      pppppppfVar22 = (float *******)((int)uVar30 >> 3);
      if (uVar30 == 0) {
        pppppppfVar31 = (float *******)0x0;
        local_47c = pppppppfVar22;
        local_474 = (float *******)0x0;
LAB_00117320:
        local_478 = pppppppfVar31;
        local_474 = pppppppfVar31;
        if (local_744 == local_740) goto LAB_001173f2;
LAB_0011732c:
        pppppppfVar22 = local_744;
        local_478 = pppppppfVar31;
        if (local_744 != (float *******)0x0) {
          *local_744 = (float ******)0x0;
          local_744[1] = (float ******)0x0;
          uVar30 = (int)pppppppfVar31 - (int)local_47c;
          local_744[2] = (float ******)0x0;
          ppppppfVar17 = (float ******)0x0;
          if ((int)uVar30 >> 3 != 0) {
            if (0x1fffffff < (uint)((int)uVar30 >> 3)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            ppppppfVar17 = operator_new(uVar30);
          }
          *pppppppfVar22 = ppppppfVar17;
          pppppppfVar22[2] = (float ******)(uVar30 + (int)ppppppfVar17);
          pppppppfVar22[1] = ppppppfVar17;
          uVar30 = (int)local_478 - (int)local_47c;
          if (uVar30 >> 3 != 0) {
            ppppppfVar17 = memmove(ppppppfVar17,local_47c,uVar30);
          }
          pppppppfVar22[1] = (float ******)((int)ppppppfVar17 + uVar30);
        }
        local_744 = local_744 + 3;
      }
      else {
        if (&DAT_1fffffff < pppppppfVar22) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        local_47c = operator_new(uVar30);
        pppppppfVar31 = local_47c + iVar45 * 2;
        local_474 = pppppppfVar31;
        if (pppppppfVar22 == (float *******)0x0) goto LAB_00117320;
        memmove(local_47c,(void *)(iVar16 + iVar42 + 8),uVar30);
        local_478 = pppppppfVar31;
        if (local_744 != local_740) goto LAB_0011732c;
LAB_001173f2:
        FUN_00109750(&local_748,&local_47c);
      }
      local_704 = (float *******)(int)*(char *)(*param_3 + iVar42 + 0x420);
      if (local_738 == local_734) {
        FUN_00033a18(&local_73c,&local_704);
      }
      else {
        if (local_738 != (float *******)0x0) {
          *local_738 = (float ******)local_704;
        }
        local_738 = local_738 + 1;
      }
      if (local_47c != (float *******)0x0) {
        operator_delete(local_47c);
      }
      iVar42 = iVar42 + 0x42c;
      if (iVar29 == iVar42) break;
      iVar16 = *param_3;
    } while( true );
  }
  FUN_0010ea2c(&local_748,local_744,*pppppppfVar44,pppppppfVar44[1],
               (uint)in_stack_fffff7c0 & 0xffffff00);
  pppppppfVar31 = local_744;
  for (pppppppfVar22 = local_748; pppppppfVar31 != pppppppfVar22; pppppppfVar22 = pppppppfVar22 + 3)
  {
    fVar59 = (float)FUN_000a2ae0();
    FUN_000ca590(fVar59 / 2000.0,pppppppfVar22,pppppppfVar22,0,0,0);
  }
  if (0xb < (int)pppppppfVar44[1] - (int)*pppppppfVar44) {
    iVar29 = 0;
    do {
      local_47c = (float *******)0xffffffff;
      if (local_738 == local_734) {
        FUN_00033a18(&local_73c,&local_47c);
      }
      else {
        if (local_738 != (float *******)0x0) {
          *local_738 = (float ******)0xffffffff;
        }
        local_738 = local_738 + 1;
      }
      iVar29 = iVar29 + 1;
    } while (iVar29 < ((int)pppppppfVar44[1] - (int)*pppppppfVar44 >> 2) * -0x55555555);
  }
  FUN_00114918(&local_748,&local_73c);
  ppppppfVar17 = (float ******)(local_73c + (param_3[1] - *param_3 >> 2) * -0x17403d5d);
  uVar30 = (int)local_738 - (int)ppppppfVar17;
  uVar37 = (int)uVar30 >> 2;
  if (uVar37 == 0) {
    pppppppfVar22 = (float *******)0x0;
  }
  else {
    if (0x3fffffff < uVar37) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    pppppppfVar22 = operator_new(uVar30);
  }
  pppppppfVar31 = local_73c;
  pppppppfVar36 = (float *******)((int)pppppppfVar22 + uVar30);
  if (uVar37 != 0) {
    pppppppfVar22 = memmove(pppppppfVar22,ppppppfVar17,uVar30);
  }
  local_73c = pppppppfVar22;
  local_738 = pppppppfVar36;
  local_734 = pppppppfVar36;
  if (pppppppfVar31 != (float *******)0x0) {
    operator_delete(pppppppfVar31);
  }
  local_47c = local_748;
  local_748 = (float *******)0x0;
  local_478 = local_744;
  local_474 = local_740;
  local_744 = (float *******)0x0;
  local_740 = (float *******)0x0;
  FUN_00107da0(&local_47c);
  ppppppfVar17 = pppppppfVar44[1];
  ppppppfVar19 = *pppppppfVar44;
  if (ppppppfVar17 == ppppppfVar19) {
    uVar28 = 0xffffffff;
  }
  else {
    ppppppfVar43 = ppppppfVar19 + 4;
    local_814 = 0;
    do {
      HintPreloadData(ppppppfVar43);
      FUN_00102b7c(ppppppfVar19);
      FUN_00102bf8(ppppppfVar19);
      FUN_001020e0(ppppppfVar19);
      __src_00 = ppppppfVar43[-4];
      pppppfVar14 = ppppppfVar19[1];
      pppppppfVar22 = (float *******)((int)pppppfVar14 - (int)__src_00 >> 3);
      if (0 < (int)pppppppfVar22) {
        pppppppfVar36 = (float *******)0x0;
        pppppppfVar31 = (float *******)&local_704;
        pppppfVar23 = __src_00;
        do {
          pppppppfVar36 = (float *******)((int)pppppppfVar36 + 1);
          iVar29 = (int)pppppppfVar36 * 8;
          pppppppfVar31[2] = (float ******)*pppppfVar23;
          ppppppfVar61 = (float ******)pppppfVar23[1];
          if ((int)pppppppfVar22 <= (int)pppppppfVar36) {
            iVar29 = 0;
          }
          pppppppfVar31[6] = (float ******)0x0;
          pppppppfVar31[3] = ppppppfVar61;
          pppppppfVar31[4] = *(float *******)(iVar29 + (int)__src_00);
          pppppppfVar31 = pppppppfVar31 + 5;
          *pppppppfVar31 = (float ******)((undefined4 *)(iVar29 + (int)__src_00))[1];
          pppppfVar23 = pppppfVar23 + 2;
        } while (pppppppfVar22 != pppppppfVar36);
      }
      if (pppppfVar14 == __src_00) {
        ppppfVar65 = (float ****)0xff7fffff;
        ppppfVar54 = (float ****)0x7f7fffff;
        ppppfVar63 = ppppfVar65;
        ppppfVar67 = ppppfVar54;
      }
      else {
        pppppfVar23 = __src_00 + 2;
        pppppfVar50 = pppppfVar14 + -6;
        bVar52 = (float *****)0x16 < pppppfVar14;
        bVar51 = pppppfVar14 == (float *****)&DAT_00000017;
        if (&DAT_00000017 < pppppfVar14) {
          bVar52 = pppppfVar23 <= pppppfVar50;
          bVar51 = pppppfVar50 == pppppfVar23;
        }
        ppppfVar65 = (float ****)0xff7fffff;
        ppppfVar63 = ppppfVar65;
        if (!bVar52 || bVar51) {
          ppppfVar54 = (float ****)0x7f7fffff;
          pppppfVar20 = __src_00;
          ppppfVar67 = ppppfVar54;
        }
        else {
          ppppfVar54 = (float ****)0x7f7fffff;
          ppppfVar67 = ppppfVar54;
          do {
            ppppfVar56 = pppppfVar23[-2];
            pppppfVar20 = pppppfVar23 + 6;
            ppppfVar58 = pppppfVar23[-1];
            ppppfVar55 = *pppppfVar23;
            ppppfVar62 = pppppfVar23[1];
            if ((float)ppppfVar56 < (float)ppppfVar67) {
              ppppfVar67 = ppppfVar56;
            }
            if ((float)ppppfVar65 < (float)ppppfVar56) {
              ppppfVar65 = ppppfVar56;
            }
            ppppfVar56 = pppppfVar23[2];
            if ((float)ppppfVar58 < (float)ppppfVar54) {
              ppppfVar54 = ppppfVar58;
            }
            if ((float)ppppfVar63 < (float)ppppfVar58) {
              ppppfVar63 = ppppfVar58;
            }
            ppppfVar58 = pppppfVar23[3];
            if ((float)ppppfVar55 < (float)ppppfVar67) {
              ppppfVar67 = ppppfVar55;
            }
            if ((float)ppppfVar55 <= (float)ppppfVar65) {
              ppppfVar55 = ppppfVar65;
            }
            ppppfVar65 = pppppfVar23[4];
            if ((float)ppppfVar62 < (float)ppppfVar54) {
              ppppfVar54 = ppppfVar62;
            }
            ppppfVar66 = ppppfVar63;
            if ((float)ppppfVar63 < (float)ppppfVar62) {
              ppppfVar66 = ppppfVar62;
            }
            ppppfVar63 = pppppfVar23[5];
            if ((float)ppppfVar56 < (float)ppppfVar67) {
              ppppfVar67 = ppppfVar56;
            }
            if ((float)ppppfVar56 <= (float)ppppfVar55) {
              ppppfVar56 = ppppfVar55;
            }
            if ((float)ppppfVar58 < (float)ppppfVar54) {
              ppppfVar54 = ppppfVar58;
            }
            if ((float)ppppfVar58 <= (float)ppppfVar66) {
              ppppfVar58 = ppppfVar66;
            }
            if ((float)ppppfVar65 < (float)ppppfVar67) {
              ppppfVar67 = ppppfVar65;
            }
            if ((float)ppppfVar65 <= (float)ppppfVar56) {
              ppppfVar65 = ppppfVar56;
            }
            HintPreloadData(pppppfVar23 + 0x2d);
            pppppfVar23 = pppppfVar23 + 8;
            if ((float)ppppfVar63 < (float)ppppfVar54) {
              ppppfVar54 = ppppfVar63;
            }
            if ((float)ppppfVar63 <= (float)ppppfVar58) {
              ppppfVar63 = ppppfVar58;
            }
          } while (pppppfVar23 < pppppfVar50);
        }
        do {
          ppppfVar55 = *pppppfVar20;
          pppppfVar23 = pppppfVar20 + 2;
          ppppfVar56 = pppppfVar20[1];
          if ((float)ppppfVar55 < (float)ppppfVar67) {
            ppppfVar67 = ppppfVar55;
          }
          if ((float)ppppfVar65 < (float)ppppfVar55) {
            ppppfVar65 = ppppfVar55;
          }
          if ((float)ppppfVar56 < (float)ppppfVar54) {
            ppppfVar54 = ppppfVar56;
          }
          if ((float)ppppfVar63 < (float)ppppfVar56) {
            ppppfVar63 = ppppfVar56;
          }
          pppppfVar20 = pppppfVar23;
        } while (pppppfVar14 != pppppfVar23);
      }
      memcpy(&local_47c,__src,0x42c);
      local_47c = (float *******)((param_3[1] - *param_3 >> 2) * -0x57403d5d);
      memcpy(&local_474,__src_00,(int)pppppfVar14 - (int)__src_00);
      local_704 = (float *******)0x0;
      local_478 = (float *******)((int)ppppppfVar19[1] - (int)ppppppfVar43[-4] >> 3);
      local_700 = pppppppfVar22;
      memcpy(auStack_374,&local_704,0x288);
      local_dc = (float)ppppfVar67 + ((float)ppppfVar65 - (float)ppppfVar67) * 0.5;
      local_d8 = (float)ppppfVar63 - ((float)ppppfVar63 - (float)ppppfVar54) * 0.5;
      local_ec = ppppfVar67;
      local_e8 = ppppfVar63;
      local_e4 = (float)ppppfVar65 - (float)ppppfVar67;
      local_e0 = (float)ppppfVar63 - (float)ppppfVar54;
      uVar28 = FUN_00103800(param_1,param_3,param_6);
      local_cc = uVar28;
      memcpy(auStack_bc,(void *)((int)__src + 0x3c0),0x60);
      local_5c = (undefined1)*(undefined4 *)((int)local_73c + local_814);
      pvVar24 = *(void **)(param_6 + 4);
      local_c0 = ((byte)local_c0 & 0xfc) & 7;
      local_d0 = 0xffffffff;
      local_5b = 0;
      local_c8 = 1;
      local_c4 = 1;
      if (pvVar24 == *(void **)(param_6 + 8)) {
        FUN_0010f358(param_6,&local_47c);
        uVar28 = local_cc;
      }
      else {
        pvVar15 = (void *)0x0;
        if (pvVar24 != (void *)0x0) {
          pvVar15 = memcpy(pvVar24,&local_47c,0x42c);
          uVar28 = local_cc;
        }
        *(int *)(param_6 + 4) = (int)pvVar15 + 0x42c;
      }
      ppppppfVar19 = ppppppfVar19 + 3;
      ppppppfVar43 = ppppppfVar43 + 3;
      local_814 = local_814 + 4;
    } while (ppppppfVar17 != ppppppfVar19);
  }
  if (local_73c != (float *******)0x0) {
    operator_delete(local_73c);
  }
  FUN_00107da0(&local_748);
  FUN_00107da0(&local_754);
  if (local_730 != (float *******)0x0) {
    operator_delete(local_730);
  }
  if (local_760 != (void *)0x0) {
    operator_delete(local_760);
  }
  goto LAB_0011747a;
}

