// rea decompile_all
// name: FUN_001150b8
// address: 0x1150b8
// body: available
// range: 0x1150b8-0x115615 inclusive
// range: 0x115634-0x115b53 inclusive
// range: 0x115b78-0x115bd5 inclusive
// range: 0x115c10-0x115c13 inclusive
// range: 0x115c20-0x115c23 inclusive
// range: 0x115c96-0x115c9d inclusive
// range: 0x115ca8-0x115cab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x115c10 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x115c20 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x115ca8 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_001150b8(int param_1,int *param_2)

{
  void *pvVar1;
  ostream *poVar2;
  double *pdVar3;
  char ****__dest;
  _Rb_tree_node_base *p_Var4;
  char *pcVar5;
  void *pvVar6;
  float *pfVar7;
  int iVar8;
  char *pcVar9;
  double *pdVar10;
  uint uVar11;
  double ***pppdVar12;
  uint uVar13;
  double **ppdVar14;
  float *pfVar15;
  int iVar16;
  uint uVar17;
  char *pcVar18;
  undefined4 uVar19;
  char *****pppppcVar20;
  char *****pppppcVar21;
  double **unaff_r6;
  char *pcVar22;
  int iVar23;
  int *piVar24;
  float *__src;
  void *pvVar25;
  int iVar26;
  float *pfVar27;
  char *pcVar28;
  double **ppdVar29;
  double **ppdVar30;
  bool bVar31;
  bool bVar32;
  uint in_fpscr;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  double **ppdVar41;
  uint in_stack_fffff720;
  int local_8cc;
  int local_8c8;
  int local_8b8;
  int local_8b4;
  void *local_8ac;
  size_t local_8a0;
  undefined1 auStack_894 [8];
  undefined1 auStack_88c [8];
  undefined1 auStack_884 [8];
  undefined1 auStack_87c [8];
  char *****local_874;
  char *****local_870;
  char *****local_86c;
  void *local_868;
  int *local_864;
  int *local_860;
  int local_85c;
  int local_858;
  undefined1 *local_850 [2];
  undefined1 auStack_848 [16];
  undefined1 *local_838 [2];
  undefined1 auStack_830 [16];
  undefined1 auStack_820 [40];
  double *local_7f8;
  undefined1 local_7f4 [4];
  double local_7f0 [31];
  double **local_6f4;
  double *local_6f0;
  double *local_6ec [160];
  char *****local_46c;
  char *****pppppcStack_468;
  char *****local_464;
  _Rb_tree_node_base *local_460;
  undefined1 auStack_364 [648];
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined1 local_4c;
  
  FUN_0024f8a8(&local_46c,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x637);
  poVar2 = (ostream *)FUN_0024ffcc(&local_46c);
  std::operator<<(poVar2,"RoomCleaning:calc_segmentation_extended_area");
  FUN_0024ff84(&local_46c);
  uVar13 = param_2[1] - *param_2;
  if (uVar13 == 0) {
    local_8ac = (void *)0x0;
    local_8a0 = 0;
  }
  else {
    local_8ac = operator_new(uVar13);
    local_8a0 = param_2[1] - *param_2;
    if (local_8a0 != 0) {
      memmove(local_8ac,(void *)*param_2,local_8a0);
    }
  }
  FUN_000b1878(auStack_820);
  iVar23 = param_2[0xd];
  if (iVar23 == 0) {
    local_8b4 = param_2[0xe];
    if (local_8b4 == 0) {
      FUN_0024f8a8(auStack_894,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                   ,0x63d);
      poVar2 = (ostream *)FUN_0024ffcc(auStack_894);
      std::operator<<(poVar2," map fail");
      uVar19 = 0xfffffffd;
      FUN_0024ff84(auStack_894);
      goto LAB_00115540;
    }
  }
  else {
    local_8b4 = param_2[0xe];
  }
  fVar37 = (float)param_2[0xc];
  fVar35 = (float)param_2[0xb];
  fVar40 = (float)VectorSignedToFloat(local_8b4 + -1,(byte)(in_fpscr >> 0x16) & 3);
  iVar26 = *(int *)(param_1 + 0x54);
  iVar8 = *(int *)(param_1 + 0x58);
  bVar31 = iVar8 != iVar26;
  if (bVar31) {
    unaff_r6 = &local_7f8;
  }
  local_874 = (char *****)0x0;
  local_870 = (char *****)0x0;
  local_86c = (char *****)0x0;
  local_868 = (void *)0x0;
  local_864 = (int *)0x0;
  local_860 = (int *)0x0;
  while (bVar31) {
    iVar16 = *(int *)(iVar26 + 4);
    HintPreloadData(iVar26 + 0x430);
    uVar17 = iVar16 * 8;
    *unaff_r6 = (double *)0x0;
    unaff_r6[1] = (double *)0x0;
    unaff_r6[2] = (double *)0x0;
    if (uVar17 == 0) {
      pdVar3 = (double *)0x0;
    }
    else {
      if (0x1fffffff < (uint)((int)uVar17 >> 3)) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      pdVar3 = operator_new(uVar17);
    }
    pdVar10 = pdVar3 + iVar16;
    *unaff_r6 = pdVar3;
    unaff_r6[2] = pdVar10;
    if ((int)uVar17 >> 3 != 0) {
      memmove(pdVar3,(void *)(iVar26 + 8),uVar17);
    }
    pppppcVar20 = local_870;
    unaff_r6[1] = pdVar10;
    if (local_870 == local_86c) {
      FUN_00109750(&local_874,unaff_r6);
    }
    else {
      pppppcVar21 = (char *****)0x0;
      if (local_870 != (char *****)0x0) {
        uVar17 = (int)pdVar10 - (int)*unaff_r6;
        *local_870 = (char ****)0x0;
        local_870[1] = (char ****)0x0;
        local_870[2] = (char ****)0x0;
        __dest = (char ****)0x0;
        if ((int)uVar17 >> 3 != 0) {
          if (0x1fffffff < (uint)((int)uVar17 >> 3)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          __dest = operator_new(uVar17);
        }
        *pppppcVar20 = __dest;
        pppppcVar20[2] = (char ****)((int)__dest + uVar17);
        pppppcVar20[1] = __dest;
        uVar17 = (int)unaff_r6[1] - (int)*unaff_r6;
        if (uVar17 >> 3 != 0) {
          __dest = memmove(__dest,*unaff_r6,uVar17);
        }
        pppppcVar20[1] = (char ****)((int)__dest + uVar17);
        pppppcVar21 = local_870;
      }
      local_870 = pppppcVar21 + 3;
    }
    HintPreloadData(iVar26 + 0x84c);
    local_46c = (char *****)(int)*(char *)(iVar26 + 0x420);
    if (local_864 == local_860) {
      FUN_00033a18(&local_868,&local_46c);
    }
    else {
      if (local_864 != (int *)0x0) {
        *local_864 = (int)*(char *)(iVar26 + 0x420);
      }
      local_864 = local_864 + 1;
    }
    pdVar3 = *unaff_r6;
    local_6f4 = (double **)0x0;
    local_6f0 = (double *)0x0;
    local_6ec[0] = (double *)0x0;
    if (7 < (int)unaff_r6[1] - (int)pdVar3) {
      iVar16 = 0;
      do {
        pdVar3 = pdVar3 + iVar16;
        if (local_6f0 == local_6ec[0]) {
          FUN_000a5cf0(&local_6f4,pdVar3,(int)pdVar3 + 4);
        }
        else {
          fVar38 = *(float *)((int)pdVar3 + 4);
          if (local_6f0 != (double *)0x0) {
            *local_6f0 = (double)*(float *)pdVar3;
            local_6f0[1] = (double)fVar38;
          }
          local_6f0 = local_6f0 + 2;
        }
        pdVar3 = *unaff_r6;
        iVar16 = iVar16 + 1;
      } while (iVar16 < (int)unaff_r6[1] - (int)pdVar3 >> 3);
    }
    FUN_000ca058(*(undefined4 *)(param_1 + 0x2c),&local_46c,&local_6f4);
    for (p_Var4 = local_460; p_Var4 != (_Rb_tree_node_base *)&pppppcStack_468;
        p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var4)) {
      iVar16 = (int)*(short *)(p_Var4 + 0x10) + (int)fVar35;
      bVar31 = iVar16 == 0;
      if (-1 < iVar16) {
        bVar31 = iVar23 == iVar16;
      }
      if (!bVar31 && (-1 < iVar16 && iVar16 <= iVar23)) {
        uVar11 = (int)(fVar40 - fVar37) - (int)*(short *)(p_Var4 + 0x12);
        uVar17 = ~uVar11 >> 0x1f;
        if (local_8b4 <= (int)uVar11) {
          uVar17 = 0;
        }
        if (uVar17 != 0) {
          *(undefined1 *)(uVar11 * iVar23 + *param_2 + iVar16) = 100;
        }
      }
    }
    pppppcVar20 = local_464;
    while (pppppcVar20 != (char *****)0x0) {
      FUN_0002fc74(&local_46c,pppppcVar20[3]);
      pppppcVar21 = (char *****)pppppcVar20[2];
      operator_delete(pppppcVar20);
      pppppcVar20 = pppppcVar21;
    }
    if (local_6f4 != (double **)0x0) {
      operator_delete(local_6f4);
    }
    if (*unaff_r6 != (double *)0x0) {
      operator_delete(*unaff_r6);
    }
    iVar26 = iVar26 + 0x42c;
    bVar31 = iVar26 != iVar8;
  }
  pcVar9 = (char *)*param_2;
  pcVar22 = (char *)param_2[1];
  if (pcVar22 == pcVar9) {
    fVar35 = 0.0;
  }
  else {
    pcVar28 = pcVar22 + -0x1f;
    pcVar5 = pcVar9 + 1;
    bVar32 = pcVar5 <= pcVar28;
    bVar31 = pcVar28 == pcVar5;
    if (bVar32 && !bVar31) {
      bVar32 = &DAT_0000001d < pcVar22;
      bVar31 = pcVar22 == (char *)0x1e;
    }
    if (bVar32 && !bVar31) {
      iVar23 = 0;
      do {
        pcVar18 = pcVar9 + 0x20;
        pcVar5 = pcVar9 + 0x21;
        if (*pcVar9 != -0x80) {
          iVar23 = iVar23 + 1;
        }
        if (pcVar9[1] != -0x80) {
          iVar23 = iVar23 + 1;
        }
        if (pcVar9[2] != -0x80) {
          iVar23 = iVar23 + 1;
        }
        HintPreloadData(pcVar9 + 0x22);
        if (pcVar9[3] != -0x80) {
          iVar23 = iVar23 + 1;
        }
        if (pcVar9[4] != -0x80) {
          iVar23 = iVar23 + 1;
        }
        if (pcVar9[5] != -0x80) {
          iVar23 = iVar23 + 1;
        }
        if (pcVar9[6] != -0x80) {
          iVar23 = iVar23 + 1;
        }
        if (pcVar9[7] != -0x80) {
          iVar23 = iVar23 + 1;
        }
        if (pcVar9[8] != -0x80) {
          iVar23 = iVar23 + 1;
        }
        if (pcVar9[9] != -0x80) {
          iVar23 = iVar23 + 1;
        }
        if (pcVar9[10] != -0x80) {
          iVar23 = iVar23 + 1;
        }
        if (pcVar9[0xb] != -0x80) {
          iVar23 = iVar23 + 1;
        }
        if (pcVar9[0xc] != -0x80) {
          iVar23 = iVar23 + 1;
        }
        if (pcVar9[0xd] != -0x80) {
          iVar23 = iVar23 + 1;
        }
        if (pcVar9[0xe] != -0x80) {
          iVar23 = iVar23 + 1;
        }
        if (pcVar9[0xf] != -0x80) {
          iVar23 = iVar23 + 1;
        }
        if (pcVar9[0x10] != -0x80) {
          iVar23 = iVar23 + 1;
        }
        if (pcVar9[0x11] != -0x80) {
          iVar23 = iVar23 + 1;
        }
        if (pcVar9[0x12] != -0x80) {
          iVar23 = iVar23 + 1;
        }
        if (pcVar9[0x13] != -0x80) {
          iVar23 = iVar23 + 1;
        }
        if (pcVar9[0x14] != -0x80) {
          iVar23 = iVar23 + 1;
        }
        if (pcVar9[0x15] != -0x80) {
          iVar23 = iVar23 + 1;
        }
        if (pcVar9[0x16] != -0x80) {
          iVar23 = iVar23 + 1;
        }
        if (pcVar9[0x17] != -0x80) {
          iVar23 = iVar23 + 1;
        }
        if (pcVar9[0x18] != -0x80) {
          iVar23 = iVar23 + 1;
        }
        if (pcVar9[0x19] != -0x80) {
          iVar23 = iVar23 + 1;
        }
        if (pcVar9[0x1a] != -0x80) {
          iVar23 = iVar23 + 1;
        }
        if (pcVar9[0x1b] != -0x80) {
          iVar23 = iVar23 + 1;
        }
        if (pcVar9[0x1c] != -0x80) {
          iVar23 = iVar23 + 1;
        }
        if (pcVar9[0x1d] != -0x80) {
          iVar23 = iVar23 + 1;
        }
        if (pcVar9[0x1e] != -0x80) {
          iVar23 = iVar23 + 1;
        }
        if (pcVar9[0x1f] != -0x80) {
          iVar23 = iVar23 + 1;
        }
        pcVar9 = pcVar18;
      } while (pcVar5 < pcVar28);
    }
    else {
      iVar23 = 0;
    }
    while( true ) {
      pcVar28 = pcVar5;
      if (*pcVar9 != -0x80) {
        iVar23 = iVar23 + 1;
      }
      if (pcVar22 == pcVar28) break;
      pcVar5 = pcVar28 + 1;
      pcVar9 = pcVar28;
    }
    fVar35 = (float)VectorSignedToFloat(iVar23,(byte)(in_fpscr >> 0x16) & 3);
  }
  fVar37 = *(float *)(param_1 + 0x1b4);
  fVar35 = *(float *)(param_1 + 0x2c) * fVar35 * *(float *)(param_1 + 0x2c);
  if (fVar37 <= fVar35) {
    FUN_0013518c(&local_85c,*(undefined4 *)(param_1 + 4),param_2,1);
    if (local_85c == local_858) {
      FUN_0024f8a8(auStack_884,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                   ,0x671);
      poVar2 = (ostream *)FUN_0024ffcc(auStack_884);
      std::operator<<(poVar2," regions empty");
      uVar19 = 0xfffffffb;
      FUN_0024ff84(auStack_884);
    }
    else {
      FUN_001019b8(local_850,"1");
      FUN_000723e8(auStack_820,local_850);
      if (local_850[0] != auStack_848) {
        operator_delete(local_850[0]);
      }
      FUN_0010ea2c(&local_874,local_870,local_85c,local_858,in_stack_fffff720 & 0xffffff00);
      pppppcVar21 = local_870;
      for (pppppcVar20 = local_874; pppppcVar21 != pppppcVar20; pppppcVar20 = pppppcVar20 + 3) {
        fVar35 = (float)FUN_000a2ae0();
        FUN_000ca590(fVar35 / 2000.0,pppppcVar20,pppppcVar20,0,0,0);
      }
      iVar23 = (local_858 - local_85c >> 2) * -0x55555555;
      if (0 < iVar23) {
        iVar26 = 0;
        do {
          while (local_46c = (char *****)0xffffffff, local_864 == local_860) {
            FUN_00033a18(&local_868,&local_46c);
            iVar26 = iVar26 + 1;
            if (iVar26 == iVar23) goto LAB_00115660;
          }
          if (local_864 != (int *)0x0) {
            *local_864 = -1;
          }
          iVar26 = iVar26 + 1;
          local_864 = local_864 + 1;
        } while (iVar26 != iVar23);
      }
LAB_00115660:
      FUN_00114918(&local_874,&local_868);
      pvVar25 = (void *)((int)local_868 +
                        (*(int *)(param_1 + 0x58) - *(int *)(param_1 + 0x54) >> 2) * -0x5d00f574);
      uVar17 = (int)local_864 - (int)pvVar25;
      uVar11 = (int)uVar17 >> 2;
      if (uVar11 == 0) {
        pvVar6 = (void *)0x0;
      }
      else {
        if (0x3fffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        pvVar6 = operator_new(uVar17);
      }
      pvVar1 = local_868;
      piVar24 = (int *)((int)pvVar6 + uVar17);
      if (uVar11 != 0) {
        pvVar6 = memmove(pvVar6,pvVar25,uVar17);
      }
      local_868 = pvVar6;
      local_864 = piVar24;
      local_860 = piVar24;
      if (pvVar1 != (void *)0x0) {
        operator_delete(pvVar1);
      }
      pppppcStack_468 = local_870;
      local_46c = local_874;
      local_464 = local_86c;
      local_874 = (char *****)0x0;
      local_870 = (char *****)0x0;
      local_86c = (char *****)0x0;
      FUN_00107da0(&local_46c);
      iVar26 = local_858;
      for (iVar23 = local_85c; iVar26 != iVar23; iVar23 = iVar23 + 0xc) {
        FUN_00102b7c(iVar23);
        FUN_00102bf8(iVar23);
        FUN_001020e0(iVar23);
      }
      FUN_001019b8(local_838,"2");
      FUN_000723e8(auStack_820,local_838);
      if (local_838[0] != auStack_830) {
        operator_delete(local_838[0]);
      }
      iVar26 = *(int *)(param_1 + 0x58);
      iVar23 = *(int *)(param_1 + 0x54);
      if (0xb < local_858 - local_85c) {
        local_8c8 = 0;
        local_8cc = 0;
        do {
          __src = *(float **)(local_85c + local_8c8);
          pfVar27 = *(float **)(local_85c + local_8c8 + 4);
          pdVar3 = (double *)((int)pfVar27 - (int)__src >> 3);
          if (0 < (int)pdVar3) {
            memcpy(local_7f4,__src,(int)pfVar27 - (int)__src);
            pdVar10 = (double *)0x0;
            pfVar7 = __src;
            pppdVar12 = &local_6f4;
            do {
              pdVar10 = (double *)((int)pdVar10 + 1);
              ppdVar41 = (double **)*pfVar7;
              iVar8 = (int)pdVar10 * 8;
              if ((int)pdVar3 <= (int)pdVar10) {
                iVar8 = 0;
              }
              ppdVar30 = (double **)pfVar7[1];
              pppdVar12[6] = (double **)0x0;
              ppdVar29 = *(double ***)(iVar8 + (int)__src);
              pfVar7 = pfVar7 + 2;
              ppdVar14 = (double **)((undefined4 *)(iVar8 + (int)__src))[1];
              pppdVar12[2] = ppdVar41;
              pppdVar12[4] = ppdVar29;
              pppdVar12[3] = ppdVar30;
              pppdVar12 = pppdVar12 + 5;
              *pppdVar12 = ppdVar14;
            } while (pdVar3 != pdVar10);
          }
          if (pfVar27 == __src) {
            fVar37 = -3.4028235e+38;
            fVar40 = 3.4028235e+38;
            fVar38 = fVar40;
            fVar35 = fVar37;
          }
          else {
            fVar35 = -3.4028235e+38;
            fVar37 = -3.4028235e+38;
            pfVar15 = __src + 2;
            fVar40 = 3.4028235e+38;
            pfVar7 = pfVar27 + -6;
            bVar32 = (float *)0x16 < pfVar27;
            bVar31 = pfVar27 == (float *)&DAT_00000017;
            if (&DAT_00000017 < pfVar27) {
              bVar32 = pfVar15 <= pfVar7;
              bVar31 = pfVar7 == pfVar15;
            }
            fVar38 = fVar40;
            if (bVar32 && !bVar31) {
              do {
                fVar36 = pfVar15[-2];
                __src = pfVar15 + 6;
                fVar33 = pfVar15[-1];
                fVar39 = *pfVar15;
                fVar34 = pfVar15[1];
                if (fVar36 < fVar38) {
                  fVar38 = fVar36;
                }
                if (fVar35 < fVar36) {
                  fVar35 = fVar36;
                }
                fVar36 = pfVar15[2];
                if (fVar33 < fVar40) {
                  fVar40 = fVar33;
                }
                if (fVar37 < fVar33) {
                  fVar37 = fVar33;
                }
                fVar33 = pfVar15[3];
                if (fVar39 < fVar38) {
                  fVar38 = fVar39;
                }
                if (fVar35 < fVar39) {
                  fVar35 = fVar39;
                }
                fVar39 = pfVar15[4];
                if (fVar34 < fVar40) {
                  fVar40 = fVar34;
                }
                if (fVar37 < fVar34) {
                  fVar37 = fVar34;
                }
                fVar34 = pfVar15[5];
                if (fVar36 < fVar38) {
                  fVar38 = fVar36;
                }
                if (fVar35 < fVar36) {
                  fVar35 = fVar36;
                }
                if (fVar33 < fVar40) {
                  fVar40 = fVar33;
                }
                if (fVar37 < fVar33) {
                  fVar37 = fVar33;
                }
                if (fVar39 < fVar38) {
                  fVar38 = fVar39;
                }
                if (fVar35 < fVar39) {
                  fVar35 = fVar39;
                }
                HintPreloadData(pfVar15 + 0x2d);
                pfVar15 = pfVar15 + 8;
                if (fVar34 < fVar40) {
                  fVar40 = fVar34;
                }
                if (fVar37 < fVar34) {
                  fVar37 = fVar34;
                }
              } while (pfVar15 < pfVar7);
            }
            do {
              fVar33 = *__src;
              pfVar7 = __src + 2;
              fVar34 = __src[1];
              if (fVar33 < fVar38) {
                fVar38 = fVar33;
              }
              if (fVar35 < fVar33) {
                fVar35 = fVar33;
              }
              if (fVar34 < fVar40) {
                fVar40 = fVar34;
              }
              if (fVar37 < fVar34) {
                fVar37 = fVar34;
              }
              __src = pfVar7;
            } while (pfVar27 != pfVar7);
          }
          memset(&local_46c,0,0x42c);
          local_c0 = 0xffffffff;
          local_4c = 0xff;
          local_46c = (char *****)((iVar26 - iVar23 >> 2) * -0x57403d5d + local_8cc);
          local_b8 = 1;
          local_b4 = 1;
          local_7f8 = pdVar3;
          memcpy(&pppppcStack_468,&local_7f8,0x104);
          local_6f4 = (double **)0x0;
          local_6f0 = pdVar3;
          memcpy(auStack_364,&local_6f4,0x288);
          local_cc = fVar38 + (fVar35 - fVar38) * 0.5;
          local_c8 = fVar37 - (fVar37 - fVar40) * 0.5;
          local_dc = fVar38;
          local_d8 = fVar37;
          local_d4 = fVar35 - fVar38;
          local_d0 = fVar37 - fVar40;
          local_bc = FUN_00103714(param_1,param_1 + 0x54);
          pvVar25 = *(void **)(param_1 + 0x58);
          local_4c = (undefined1)*(undefined4 *)((int)local_868 + local_8cc * 4);
          if (pvVar25 == *(void **)(param_1 + 0x5c)) {
            FUN_0010f358(param_1 + 0x54,&local_46c);
          }
          else {
            pvVar6 = (void *)0x0;
            if (pvVar25 != (void *)0x0) {
              pvVar6 = memcpy(pvVar25,&local_46c,0x42c);
            }
            *(int *)(param_1 + 0x58) = (int)pvVar6 + 0x42c;
          }
          local_8cc = local_8cc + 1;
          local_8c8 = local_8c8 + 0xc;
        } while (local_8cc < (local_858 - local_85c >> 2) * -0x55555555);
      }
      local_8b8 = param_1 + 0x54;
      param_2[1] = local_8a0 + (int)local_8ac;
      param_2[2] = uVar13 + (int)local_8ac;
      pvVar25 = (void *)*param_2;
      *param_2 = (int)local_8ac;
      FUN_00103b6c(param_1,local_8b8);
      FUN_000b4118(param_1 + 0x60,local_8b8);
      FUN_001019b8(&local_7f8,"segment extended");
      FUN_0010f994(param_1,&local_7f8);
      if (local_7f8 != local_7f0) {
        operator_delete(local_7f8);
      }
      *(undefined1 *)(param_1 + 0x28) = 0;
      FUN_001019b8(&local_6f4,"3");
      FUN_000723e8(auStack_820,&local_6f4);
      if (local_6f4 != local_6ec) {
        operator_delete(local_6f4);
      }
      FUN_0024f8a8(auStack_87c,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                   ,0x6d8);
      poVar2 = (ostream *)FUN_0024ffcc(auStack_87c);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2," t=",3);
      FUN_00029584(&local_46c,auStack_820);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar2,(char *)local_46c,(int)pppppcStack_468);
      if ((char ******)local_46c != &local_464) {
        operator_delete(local_46c);
      }
      uVar19 = 0;
      FUN_0024ff84(auStack_87c);
      local_8ac = pvVar25;
    }
    FUN_00107da0(&local_85c);
  }
  else {
    FUN_0024f8a8(auStack_88c,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                 ,0x66a);
    poVar2 = (ostream *)FUN_0024ffcc(auStack_88c);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2," known limit ",0xd);
    poVar2 = std::ostream::_M_insert<double>((double)fVar35);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"/",1);
    std::ostream::_M_insert<double>((double)fVar37);
    uVar19 = 0xfffffffc;
    FUN_0024ff84(auStack_88c);
  }
  if (local_868 != (void *)0x0) {
    operator_delete(local_868);
  }
  FUN_00107da0(&local_874);
LAB_00115540:
  FUN_00063450(auStack_820);
  if (local_8ac != (void *)0x0) {
    operator_delete(local_8ac);
  }
  return uVar19;
}

