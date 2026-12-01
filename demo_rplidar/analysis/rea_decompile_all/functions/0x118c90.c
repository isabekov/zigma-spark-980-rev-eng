// rea decompile_all
// name: FUN_00118c90
// address: 0x118c90
// body: available
// range: 0x118c90-0x119137 inclusive
// range: 0x119168-0x119653 inclusive
// range: 0x119678-0x1197bd inclusive
// range: 0x119814-0x119817 inclusive
// range: 0x1198e6-0x1198ed inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x119814 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1198e6 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1198ea to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4
FUN_00118c90(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4,undefined1 param_5)

{
  char **ppcVar1;
  char **ppcVar2;
  ostream *poVar3;
  int iVar4;
  undefined4 ****ppppuVar5;
  char *pcVar6;
  clock_t cVar7;
  clock_t cVar8;
  undefined4 ****ppppuVar9;
  char *pcVar10;
  undefined4 ****ppppuVar11;
  float *pfVar12;
  undefined4 ***pppuVar13;
  uint uVar14;
  float *pfVar15;
  undefined4 uVar16;
  char *pcVar17;
  uint uVar18;
  float *__src;
  undefined4 uVar19;
  int iVar20;
  int *piVar21;
  int *piVar22;
  int *piVar23;
  void *pvVar24;
  undefined4 ***pppuVar25;
  char *pcVar26;
  char **ppcVar27;
  undefined4 ***pppuVar28;
  char *pcVar29;
  float *pfVar30;
  bool bVar31;
  bool bVar32;
  uint in_fpscr;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  undefined4 ***pppuVar39;
  float fVar40;
  double dVar38;
  float fVar41;
  float fVar42;
  char **local_90c;
  undefined1 auStack_8cc [8];
  undefined1 auStack_8c4 [8];
  undefined1 auStack_8bc [8];
  undefined1 auStack_8b4 [8];
  undefined1 auStack_8ac [8];
  void *local_8a4;
  undefined4 local_8a0;
  undefined4 local_89c;
  void *local_898;
  void *local_894;
  void *local_890;
  int *local_88c;
  int *local_888;
  char **local_880;
  char **local_87c;
  char *local_878;
  void *local_874;
  void *local_870;
  void *local_86c;
  undefined1 *local_868 [2];
  undefined1 auStack_860 [16];
  undefined1 *local_850 [2];
  undefined1 auStack_848 [16];
  undefined1 *local_838 [2];
  undefined1 auStack_830 [16];
  undefined1 auStack_820 [40];
  undefined4 ****local_7f8;
  undefined1 auStack_7f4 [4];
  undefined4 ***apppuStack_7f0 [63];
  undefined4 ****local_6f4;
  undefined4 ****local_6f0;
  undefined4 ****local_6ec [160];
  char **local_46c;
  char **local_468;
  char *local_464 [64];
  undefined1 auStack_364 [648];
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  undefined4 local_c0;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined1 local_4c;
  
  FUN_0024f8a8(&local_46c,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x56f);
  poVar3 = (ostream *)FUN_0024ffcc(&local_46c);
  std::operator<<(poVar3,"RoomCleaning:calc_segmentation_full_map");
  FUN_0024ff84(&local_46c);
  iVar4 = FUN_0004be1c();
  if (iVar4 != 0) {
    FUN_0004d808(&local_6f4);
    FUN_0004bec4(&local_46c);
    FUN_0002c208(&local_7f8,&local_6f4,&local_46c);
    if (local_46c != local_464) {
      operator_delete(local_46c);
    }
    if ((undefined4 *****)local_6f4 != local_6ec) {
      operator_delete(local_6f4);
    }
    local_6f4 = (undefined4 ****)0x0;
    local_6f0 = (undefined4 ****)0x0;
    local_6ec[0] = (undefined4 ****)0x0;
    ppppuVar5 = operator_new(0x20);
    local_6f4 = ppppuVar5;
    local_6ec[0] = ppppuVar5 + 8;
    memset(ppppuVar5,0,0x20);
    pppuVar28 = (undefined4 ***)param_3[1];
    *ppppuVar5 = (undefined4 ***)*param_3;
    pppuVar39 = (undefined4 ***)VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
    pppuVar25 = *(undefined4 ****)(param_1 + 0x1b0);
    pppuVar13 = *(undefined4 ****)(param_1 + 0x1b4);
    ppppuVar5[2] = (undefined4 ***)param_3[2];
    ppppuVar5[1] = pppuVar28;
    ppppuVar5[3] = pppuVar39;
    ppppuVar5[4] = pppuVar25;
    ppppuVar5[5] = pppuVar13;
    local_6f0 = ppppuVar5 + 8;
    FUN_00069ad0(&local_46c,&local_7f8,".fseg");
    FUN_0014dc64(&local_46c,param_2,&local_6f4);
    if (local_46c != local_464) {
      operator_delete(local_46c);
    }
    if (local_6f4 != (undefined4 ****)0x0) {
      operator_delete(local_6f4);
    }
    if (local_7f8 != apppuStack_7f0) {
      operator_delete(local_7f8);
    }
  }
  FUN_0002d528(&local_8a4,param_2);
  if (param_4 == 0) {
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x54);
  }
  else if (param_4 == 1) {
    *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x60);
    *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x6c);
  }
  local_898 = (void *)0x0;
  local_894 = (void *)0x0;
  local_890 = (void *)0x0;
  FUN_000b1878(auStack_820);
  if ((param_2[0xd] == 0) && (param_2[0xe] == 0)) {
    FUN_0024f8a8(auStack_8cc,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                 ,0x598);
    poVar3 = (ostream *)FUN_0024ffcc(auStack_8cc);
    std::operator<<(poVar3," map fail");
    uVar16 = 0xfffffffd;
    FUN_0024ff84(auStack_8cc);
  }
  else {
    pcVar10 = (char *)*param_2;
    pcVar26 = (char *)param_2[1];
    if (pcVar10 == pcVar26) {
      fVar40 = 0.0;
    }
    else {
      pcVar29 = pcVar26 + -0x1f;
      pcVar6 = pcVar10 + 1;
      bVar32 = pcVar6 <= pcVar29;
      bVar31 = pcVar29 == pcVar6;
      if (bVar32 && !bVar31) {
        bVar32 = &DAT_0000001d < pcVar26;
        bVar31 = pcVar26 == (char *)0x1e;
      }
      if (bVar32 && !bVar31) {
        iVar4 = 0;
        do {
          pcVar17 = pcVar10 + 0x20;
          pcVar6 = pcVar10 + 0x21;
          if (*pcVar10 != -0x80) {
            iVar4 = iVar4 + 1;
          }
          if (pcVar10[1] != -0x80) {
            iVar4 = iVar4 + 1;
          }
          if (pcVar10[2] != -0x80) {
            iVar4 = iVar4 + 1;
          }
          HintPreloadData(pcVar10 + 0x22);
          if (pcVar10[3] != -0x80) {
            iVar4 = iVar4 + 1;
          }
          if (pcVar10[4] != -0x80) {
            iVar4 = iVar4 + 1;
          }
          if (pcVar10[5] != -0x80) {
            iVar4 = iVar4 + 1;
          }
          if (pcVar10[6] != -0x80) {
            iVar4 = iVar4 + 1;
          }
          if (pcVar10[7] != -0x80) {
            iVar4 = iVar4 + 1;
          }
          if (pcVar10[8] != -0x80) {
            iVar4 = iVar4 + 1;
          }
          if (pcVar10[9] != -0x80) {
            iVar4 = iVar4 + 1;
          }
          if (pcVar10[10] != -0x80) {
            iVar4 = iVar4 + 1;
          }
          if (pcVar10[0xb] != -0x80) {
            iVar4 = iVar4 + 1;
          }
          if (pcVar10[0xc] != -0x80) {
            iVar4 = iVar4 + 1;
          }
          if (pcVar10[0xd] != -0x80) {
            iVar4 = iVar4 + 1;
          }
          if (pcVar10[0xe] != -0x80) {
            iVar4 = iVar4 + 1;
          }
          if (pcVar10[0xf] != -0x80) {
            iVar4 = iVar4 + 1;
          }
          if (pcVar10[0x10] != -0x80) {
            iVar4 = iVar4 + 1;
          }
          if (pcVar10[0x11] != -0x80) {
            iVar4 = iVar4 + 1;
          }
          if (pcVar10[0x12] != -0x80) {
            iVar4 = iVar4 + 1;
          }
          if (pcVar10[0x13] != -0x80) {
            iVar4 = iVar4 + 1;
          }
          if (pcVar10[0x14] != -0x80) {
            iVar4 = iVar4 + 1;
          }
          if (pcVar10[0x15] != -0x80) {
            iVar4 = iVar4 + 1;
          }
          if (pcVar10[0x16] != -0x80) {
            iVar4 = iVar4 + 1;
          }
          if (pcVar10[0x17] != -0x80) {
            iVar4 = iVar4 + 1;
          }
          if (pcVar10[0x18] != -0x80) {
            iVar4 = iVar4 + 1;
          }
          if (pcVar10[0x19] != -0x80) {
            iVar4 = iVar4 + 1;
          }
          if (pcVar10[0x1a] != -0x80) {
            iVar4 = iVar4 + 1;
          }
          if (pcVar10[0x1b] != -0x80) {
            iVar4 = iVar4 + 1;
          }
          if (pcVar10[0x1c] != -0x80) {
            iVar4 = iVar4 + 1;
          }
          if (pcVar10[0x1d] != -0x80) {
            iVar4 = iVar4 + 1;
          }
          if (pcVar10[0x1e] != -0x80) {
            iVar4 = iVar4 + 1;
          }
          if (pcVar10[0x1f] != -0x80) {
            iVar4 = iVar4 + 1;
          }
          pcVar10 = pcVar17;
        } while (pcVar6 < pcVar29);
      }
      else {
        iVar4 = 0;
      }
      while( true ) {
        pcVar29 = pcVar6;
        if (*pcVar10 != -0x80) {
          iVar4 = iVar4 + 1;
        }
        if (pcVar26 == pcVar29) break;
        pcVar6 = pcVar29 + 1;
        pcVar10 = pcVar29;
      }
      fVar40 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    }
    fVar41 = *(float *)(param_1 + 0x1b0);
    fVar40 = *(float *)(param_1 + 0x2c) * fVar40 * *(float *)(param_1 + 0x2c);
    in_fpscr = in_fpscr & 0xfffffff;
    if (fVar40 < fVar41) {
      FUN_0024f8a8(auStack_8c4,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                   ,0x5a1);
      poVar3 = (ostream *)FUN_0024ffcc(auStack_8c4);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar3,"The map is too small, known limit = ",0x24);
      poVar3 = std::ostream::_M_insert<double>((double)fVar40);
      std::__ostream_insert<char,std::char_traits<char>>(poVar3," / min_area = ",0xe);
      std::ostream::_M_insert<double>((double)fVar41);
      uVar16 = 0xfffffffc;
      FUN_0024ff84(auStack_8c4);
    }
    else {
      cVar7 = clock();
      FUN_0013518c(&local_88c,*(undefined4 *)(param_1 + 4),param_2,0);
      cVar8 = clock();
      dVar38 = (double)VectorSignedToFloat(cVar8 - cVar7,(byte)(in_fpscr >> 0x16) & 3);
      FUN_0024f8a8(auStack_8bc,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                   ,0x5a9);
      poVar3 = (ostream *)FUN_0024ffcc(auStack_8bc);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar3,"\nThis full map spend time to be segmented : ",0x2c);
      poVar3 = std::ostream::_M_insert<double>(dVar38 / 1000000.0);
      std::operator<<(poVar3," sec\n\n");
      FUN_0024ff84(auStack_8bc);
      if (local_88c == local_888) {
        FUN_0024f8a8(auStack_8b4,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                     ,0x5ac);
        poVar3 = (ostream *)FUN_0024ffcc(auStack_8b4);
        std::operator<<(poVar3," regions empty");
        uVar16 = 0xfffffffb;
        FUN_0024ff84(auStack_8b4);
      }
      else {
        FUN_001019b8(local_868,"1");
        FUN_000723e8(auStack_820,local_868);
        if (local_868[0] != auStack_860) {
          operator_delete(local_868[0]);
        }
        uVar18 = (int)local_888 - (int)local_88c;
        local_880 = (char **)0x0;
        local_87c = (char **)0x0;
        local_878 = (char *)0x0;
        uVar14 = ((int)uVar18 >> 2) * -0x55555555;
        if (uVar14 == 0) {
          local_90c = (char **)0x0;
        }
        else {
          if (0x15555555 < uVar14) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          local_90c = operator_new(uVar18);
        }
        piVar23 = local_888;
        local_878 = (char *)((int)local_90c + uVar18);
        local_880 = local_90c;
        local_87c = local_90c;
        if (local_88c == local_888) {
        }
        else {
          piVar21 = local_88c;
          ppcVar27 = local_90c;
          while( true ) {
            if (local_90c != (char **)0x0) {
              iVar4 = *piVar21;
              iVar20 = piVar21[1];
              *ppcVar27 = (char *)0x0;
              ppcVar27[1] = (char *)0x0;
              uVar14 = iVar20 - iVar4;
              ppcVar27[2] = (char *)0x0;
              pcVar10 = (char *)0x0;
              if ((int)uVar14 >> 3 != 0) {
                if (0x1fffffff < (uint)((int)uVar14 >> 3)) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_bad_alloc();
                }
                pcVar10 = operator_new(uVar14);
              }
              *ppcVar27 = pcVar10;
              ppcVar27[2] = pcVar10 + uVar14;
              ppcVar27[1] = pcVar10;
              uVar14 = piVar21[1] - *piVar21;
              if (uVar14 >> 3 != 0) {
                pcVar10 = memmove(pcVar10,(void *)*piVar21,uVar14);
              }
              ppcVar27[1] = pcVar10 + uVar14;
            }
            local_90c = local_90c + 3;
            ppcVar2 = local_90c;
            ppcVar1 = local_880;
            if (piVar23 == piVar21 + 3) break;
            piVar21 = piVar21 + 3;
            ppcVar27 = ppcVar27 + 3;
          }
          for (; local_87c = ppcVar2, local_90c != ppcVar1; ppcVar1 = ppcVar1 + 3) {
            fVar40 = (float)FUN_000a2ae0();
            FUN_000ca590(fVar40 / 2000.0,ppcVar1,ppcVar1,0,0,0);
            ppcVar2 = local_87c;
          }
        }
        piVar23 = local_888;
        piVar21 = local_88c;
        if (local_888 == local_88c) {
          piVar23 = local_88c;
        }
        else {
          do {
            FUN_00102b7c(piVar21);
            FUN_00102bf8(piVar21);
            piVar22 = piVar21 + 3;
            FUN_001020e0(piVar21);
            piVar21 = piVar22;
          } while (piVar23 != piVar22);
          piVar23 = local_888;
        }
        iVar4 = (int)piVar23 - (int)local_88c >> 2;
        uVar14 = iVar4 * -0x55555555;
        local_874 = (void *)0x0;
        local_870 = (void *)0x0;
        local_86c = (void *)0x0;
        if (uVar14 == 0) {
          pvVar24 = (void *)0x0;
          local_86c = (void *)0x0;
        }
        else {
          if (0x3fffffff < uVar14) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          uVar14 = iVar4 * -0x55555554;
          local_874 = operator_new(uVar14);
          pvVar24 = (void *)((int)local_874 + uVar14);
          local_86c = pvVar24;
          memset(local_874,0xff,uVar14);
        }
        local_870 = pvVar24;
        FUN_00114918(&local_880,&local_874);
        local_46c = local_880;
        local_468 = local_87c;
        local_464[0] = local_878;
        local_880 = (char **)0x0;
        local_87c = (char **)0x0;
        local_878 = (char *)0x0;
        FUN_00107da0(&local_46c);
        FUN_001019b8(local_850,"2");
        FUN_000723e8(auStack_820,local_850);
        if (local_850[0] != auStack_848) {
          operator_delete(local_850[0]);
        }
        if (0xb < (int)local_888 - (int)local_88c) {
          iVar4 = 0;
          ppcVar27 = (char **)0x0;
          do {
            __src = *(float **)((int)local_88c + iVar4);
            pfVar15 = *(float **)((int)local_88c + iVar4 + 4);
            ppppuVar5 = (undefined4 ****)((int)pfVar15 - (int)__src >> 3);
            if (0 < (int)ppppuVar5) {
              memcpy(auStack_7f4,__src,(int)pfVar15 - (int)__src);
              ppppuVar9 = (undefined4 ****)0x0;
              ppppuVar11 = &local_6f4;
              pfVar30 = __src;
              do {
                ppppuVar9 = (undefined4 ****)((int)ppppuVar9 + 1);
                pppuVar13 = (undefined4 ***)*pfVar30;
                iVar20 = (int)ppppuVar9 * 8;
                if ((int)ppppuVar5 <= (int)ppppuVar9) {
                  iVar20 = 0;
                }
                pppuVar28 = (undefined4 ***)pfVar30[1];
                ppppuVar11[6] = (undefined4 ***)0x0;
                pppuVar39 = *(undefined4 ****)(iVar20 + (int)__src);
                pfVar30 = pfVar30 + 2;
                pppuVar25 = (undefined4 ***)((undefined4 *)(iVar20 + (int)__src))[1];
                ppppuVar11[2] = pppuVar13;
                ppppuVar11[4] = pppuVar39;
                ppppuVar11[3] = pppuVar28;
                ppppuVar11 = ppppuVar11 + 5;
                *ppppuVar11 = pppuVar25;
              } while (ppppuVar5 != ppppuVar9);
            }
            if (pfVar15 == __src) {
              fVar41 = -3.4028235e+38;
              fVar33 = 3.4028235e+38;
              fVar42 = fVar33;
              fVar40 = fVar41;
            }
            else {
              fVar40 = -3.4028235e+38;
              fVar41 = -3.4028235e+38;
              pfVar12 = __src + 2;
              fVar33 = 3.4028235e+38;
              pfVar30 = pfVar15 + -6;
              bVar32 = (float *)0x16 < pfVar15;
              bVar31 = pfVar15 == (float *)&DAT_00000017;
              if (&DAT_00000017 < pfVar15) {
                bVar32 = pfVar12 <= pfVar30;
                bVar31 = pfVar30 == pfVar12;
              }
              fVar42 = fVar33;
              if (bVar32 && !bVar31) {
                do {
                  fVar36 = pfVar12[-2];
                  __src = pfVar12 + 6;
                  fVar34 = pfVar12[-1];
                  fVar37 = *pfVar12;
                  fVar35 = pfVar12[1];
                  if (fVar36 < fVar42) {
                    fVar42 = fVar36;
                  }
                  if (fVar40 < fVar36) {
                    fVar40 = fVar36;
                  }
                  fVar36 = pfVar12[2];
                  if (fVar34 < fVar33) {
                    fVar33 = fVar34;
                  }
                  if (fVar41 < fVar34) {
                    fVar41 = fVar34;
                  }
                  fVar34 = pfVar12[3];
                  if (fVar37 < fVar42) {
                    fVar42 = fVar37;
                  }
                  if (fVar40 < fVar37) {
                    fVar40 = fVar37;
                  }
                  fVar37 = pfVar12[4];
                  if (fVar35 < fVar33) {
                    fVar33 = fVar35;
                  }
                  if (fVar41 < fVar35) {
                    fVar41 = fVar35;
                  }
                  fVar35 = pfVar12[5];
                  if (fVar36 < fVar42) {
                    fVar42 = fVar36;
                  }
                  if (fVar40 < fVar36) {
                    fVar40 = fVar36;
                  }
                  if (fVar34 < fVar33) {
                    fVar33 = fVar34;
                  }
                  if (fVar41 < fVar34) {
                    fVar41 = fVar34;
                  }
                  if (fVar37 < fVar42) {
                    fVar42 = fVar37;
                  }
                  if (fVar40 < fVar37) {
                    fVar40 = fVar37;
                  }
                  HintPreloadData(pfVar12 + 0x2d);
                  pfVar12 = pfVar12 + 8;
                  if (fVar35 < fVar33) {
                    fVar33 = fVar35;
                  }
                  if (fVar41 < fVar35) {
                    fVar41 = fVar35;
                  }
                } while (pfVar12 < pfVar30);
              }
              do {
                fVar34 = *__src;
                pfVar30 = __src + 2;
                fVar35 = __src[1];
                if (fVar34 < fVar42) {
                  fVar42 = fVar34;
                }
                if (fVar40 < fVar34) {
                  fVar40 = fVar34;
                }
                if (fVar35 < fVar33) {
                  fVar33 = fVar35;
                }
                if (fVar41 < fVar35) {
                  fVar41 = fVar35;
                }
                __src = pfVar30;
              } while (pfVar15 != pfVar30);
            }
            fVar40 = fVar40 - fVar42;
            fVar33 = fVar41 - fVar33;
            memset(&local_46c,0,0x42c);
            local_b8 = 1;
            local_b4 = 1;
            local_c0 = 0xffffffff;
            local_4c = 0xff;
            local_7f8 = ppppuVar5;
            local_46c = ppcVar27;
            memcpy(&local_468,&local_7f8,0x104);
            local_6f4 = (undefined4 ****)0x0;
            local_6f0 = ppppuVar5;
            memcpy(auStack_364,&local_6f4,0x288);
            local_cc = fVar42 + fVar40 * 0.5;
            local_c8 = fVar41 - fVar33 * 0.5;
            local_4c = (undefined1)*(undefined4 *)((int)local_874 + (int)ppcVar27 * 4);
            local_dc = fVar42;
            local_d8 = fVar41;
            local_d4 = fVar40;
            local_d0 = fVar33;
            if (local_894 == local_890) {
              FUN_0010f358(&local_898,&local_46c);
            }
            else {
              pvVar24 = (void *)0x0;
              if (local_894 != (void *)0x0) {
                pvVar24 = memcpy(local_894,&local_46c,0x42c);
              }
              local_894 = (void *)((int)pvVar24 + 0x42c);
            }
            ppcVar27 = (char **)((int)ppcVar27 + 1);
            iVar4 = iVar4 + 0xc;
          } while ((int)ppcVar27 < ((int)local_888 - (int)local_88c >> 2) * -0x55555555);
        }
        pvVar24 = (void *)*param_2;
        *param_2 = local_8a4;
        uVar16 = param_2[1];
        param_2[1] = local_8a0;
        uVar19 = param_2[2];
        param_2[2] = local_89c;
        local_8a4 = pvVar24;
        local_8a0 = uVar16;
        local_89c = uVar19;
        FUN_00117de8(param_1,param_2,param_3,&local_898,param_5);
        iVar4 = ((int)local_894 - (int)local_898 >> 2) * -0x57403d5d;
        if (0 < iVar4) {
          iVar20 = 0;
          pvVar24 = local_898;
          do {
            *(int *)((int)pvVar24 + 0x3b0) = iVar20;
            iVar20 = iVar20 + 1;
            pvVar24 = (void *)((int)pvVar24 + 0x42c);
          } while (iVar20 != iVar4);
        }
        FUN_001019b8(local_838,"calc_segmentation_full_map");
        FUN_00105248(param_1,local_838,&local_898);
        if (local_838[0] != auStack_830) {
          operator_delete(local_838[0]);
        }
        FUN_00103b6c(param_1,&local_898);
        if (param_4 == 0) {
          FUN_000b4118(param_1 + 0x54,&local_898);
          FUN_000b4118(param_1 + 0x60,&local_898);
          FUN_001019b8(&local_7f8,"calc_segmentation_full_map");
          FUN_0010f994(param_1,&local_7f8);
          if (local_7f8 != apppuStack_7f0) {
            operator_delete(local_7f8);
          }
        }
        else if (param_4 == 1) {
          FUN_000b4118(param_1 + 0x60,&local_898);
          FUN_000b4118(param_1 + 0x6c,&local_898);
        }
        *(undefined1 *)(param_1 + 0x28) = 0;
        FUN_001019b8(&local_6f4,"3");
        FUN_000723e8(auStack_820,&local_6f4);
        if ((undefined4 *****)local_6f4 != local_6ec) {
          operator_delete(local_6f4);
        }
        FUN_0024f8a8(auStack_8ac,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                     ,0x62b);
        poVar3 = (ostream *)FUN_0024ffcc(auStack_8ac);
        std::__ostream_insert<char,std::char_traits<char>>(poVar3," t=",3);
        FUN_00029584(&local_46c,auStack_820);
        std::__ostream_insert<char,std::char_traits<char>>(poVar3,(char *)local_46c,(int)local_468);
        if (local_46c != local_464) {
          operator_delete(local_46c);
        }
        FUN_0024ff84(auStack_8ac);
        if (local_874 != (void *)0x0) {
          operator_delete(local_874);
        }
        uVar16 = 0;
        FUN_00107da0(&local_880);
      }
      FUN_00107da0(&local_88c);
    }
  }
  FUN_00063450(auStack_820);
  if (local_898 != (void *)0x0) {
    operator_delete(local_898);
  }
  if (local_8a4 != (void *)0x0) {
    operator_delete(local_8a4);
  }
  return uVar16;
}

