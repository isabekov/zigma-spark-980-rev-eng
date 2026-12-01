// rea decompile_all
// name: FUN_00141e70
// address: 0x141e70
// body: available
// range: 0x141e70-0x141f1f inclusive
// range: 0x141f38-0x1423bd inclusive
// range: 0x1423da-0x1423e1 inclusive
// range: 0x1423e4-0x1423ed inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1423b4 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x1423de to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0014232e */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4
FUN_00141e70(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4,int *param_5)

{
  int *piVar1;
  ostream *poVar2;
  float *__s;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  float *pfVar8;
  int *piVar9;
  int *piVar10;
  float *pfVar11;
  undefined *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  uint uVar15;
  undefined *puVar16;
  undefined *puVar17;
  int *piVar18;
  int *piVar19;
  float *pfVar20;
  int iVar21;
  int iVar22;
  float *pfVar23;
  int *piVar24;
  bool bVar25;
  bool bVar26;
  bool bVar27;
  bool bVar28;
  uint in_fpscr;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  int iVar33;
  int iVar34;
  int local_a4;
  int *local_6c;
  int *local_68;
  int *local_64;
  undefined **local_60;
  undefined4 local_5c;
  int *local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined *local_4c;
  undefined *local_48;
  int *local_44;
  undefined4 local_40;
  undefined4 local_3c;
  
  FUN_0024f8a8(&local_4c,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hough_match/HoughMatch.cpp"
               ,0x91);
  poVar2 = (ostream *)FUN_0024ffcc(&local_4c);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"hough_match: MapId ",0x13);
  poVar2 = std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,", Hough Tranform",0x10);
  FUN_0024ff84(&local_4c);
  if (((uint)(param_3[1] - *param_3) >> 2 == 0) || ((uint)(param_3[4] - param_3[3]) >> 2 == 0)) {
    FUN_001417a4(param_3);
  }
  local_6c = (int *)0x0;
  local_68 = (int *)0x0;
  puVar12 = (undefined *)param_4[0xd];
  puVar17 = (undefined *)param_4[0xe];
  local_64 = (int *)0x0;
  uVar6 = ((int)puVar17 * (int)puVar12) / 2;
  if (0x1fffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::reserve");
  }
  if (uVar6 != 0) {
    piVar3 = operator_new(uVar6 * 8);
    if (local_6c != (int *)0x0) {
      operator_delete(local_6c);
    }
    local_64 = piVar3 + uVar6 * 2;
    local_68 = piVar3;
  }
  local_6c = local_68;
  if (0 < (int)puVar17) {
    puVar14 = (undefined *)0x0;
    puVar16 = puVar14;
    do {
      if (0 < (int)puVar12) {
        puVar13 = (undefined *)0x0;
        do {
          while ((puVar13 + *param_4)[(int)puVar14] == '\0') {
LAB_00141f38:
            puVar13 = puVar13 + 1;
            if (puVar12 == puVar13) goto LAB_00141f68;
          }
          local_4c = puVar13;
          local_48 = puVar16;
          if (local_68 == local_64) {
            FUN_0012e7c0(&local_6c,&local_4c);
            goto LAB_00141f38;
          }
          if (local_68 != (int *)0x0) {
            *local_68 = (int)puVar13;
            local_68[1] = (int)puVar16;
          }
          puVar13 = puVar13 + 1;
          local_68 = local_68 + 2;
        } while (puVar12 != puVar13);
      }
LAB_00141f68:
      puVar16 = puVar16 + 1;
      puVar14 = puVar14 + (int)puVar12;
    } while (puVar17 != puVar16);
  }
  puVar17 = puVar12 + (int)puVar17;
  iVar5 = *param_5;
  uVar15 = (int)puVar17 * 2 + 1;
  uVar6 = param_5[1] - iVar5 >> 2;
  if (uVar6 < 0x168) {
    FUN_0005420c(param_5,0x168 - uVar6);
  }
  else {
    piVar3 = (int *)(param_5[1] - iVar5);
    if (uVar6 != 0x168) {
      iVar5 = iVar5 + 0x5a0;
      piVar3 = param_5;
    }
    if (uVar6 != 0x168) {
      piVar3[1] = iVar5;
    }
  }
  if (0x3fffffff < uVar15) {
                    /* WARNING: Subroutine does not return */
    std::__throw_bad_alloc();
  }
  __s = operator_new(uVar15 * 4);
  pfVar7 = __s + uVar15;
  memset(__s,0,uVar15 * 4);
  piVar1 = local_68;
  piVar3 = local_6c;
  pfVar20 = __s + uVar15;
  pfVar8 = pfVar20 + -7;
  bVar27 = __s + 1 <= pfVar8;
  bVar25 = pfVar8 == __s + 1;
  if (bVar27 && !bVar25) {
    bVar27 = (float *)0x1a < pfVar20;
    bVar25 = pfVar20 == (float *)0x1b;
  }
  piVar9 = local_6c + 2;
  local_a4 = 0;
  piVar10 = local_68 + -6;
  bVar28 = (int *)0x16 < local_68;
  bVar26 = local_68 == (int *)&DAT_00000017;
  if (&DAT_00000017 < local_68) {
    bVar28 = piVar9 <= piVar10;
    bVar26 = piVar10 == piVar9;
  }
  do {
    if (__s == pfVar7) {
      if (piVar3 != piVar1) goto LAB_0014202a;
      fVar29 = 0.0;
      pfVar20 = (float *)(*param_5 + local_a4);
    }
    else {
      memset(__s,0,uVar15 * 4);
      if (piVar3 == piVar1) {
        pfVar20 = (float *)(*param_5 + local_a4);
      }
      else {
LAB_0014202a:
        iVar5 = *param_4;
        pfVar23 = (float *)(*param_3 + local_a4);
        pfVar20 = (float *)(param_3[3] + local_a4);
        if (!bVar28 || bVar26) {
          piVar24 = piVar3;
        }
        else {
          piVar18 = piVar9;
          do {
            iVar33 = piVar18[-1];
            piVar24 = piVar18 + 6;
            iVar21 = piVar18[-2];
            fVar31 = (float)VectorSignedToFloat(iVar33,(byte)(in_fpscr >> 0x16) & 3);
            fVar29 = (float)VectorSignedToFloat(iVar21,(byte)(in_fpscr >> 0x16) & 3);
            HintPreloadData(piVar18 + 0xb);
            piVar19 = piVar18 + 8;
            fVar29 = floorf(fVar29 * *pfVar20 - fVar31 * *pfVar23);
            iVar34 = piVar18[1];
            iVar22 = *piVar18;
            fVar32 = (float)VectorSignedToFloat(iVar34,(byte)(in_fpscr >> 0x16) & 3);
            fVar30 = (float)VectorSignedToFloat((uint)*(byte *)(iVar33 * (int)puVar12 + iVar5 +
                                                               iVar21),(byte)(in_fpscr >> 0x16) & 3)
            ;
            fVar31 = (float)VectorSignedToFloat(iVar22,(byte)(in_fpscr >> 0x16) & 3);
            __s[(int)(puVar17 + (int)fVar29)] =
                 __s[(int)(puVar17 + (int)fVar29)] + (1.0 - fVar30 * 0.0078125);
            fVar29 = floorf(fVar31 * *pfVar20 - fVar32 * *pfVar23);
            iVar33 = piVar18[3];
            iVar21 = piVar18[2];
            fVar32 = (float)VectorSignedToFloat(iVar33,(byte)(in_fpscr >> 0x16) & 3);
            fVar30 = (float)VectorSignedToFloat((uint)*(byte *)(iVar34 * (int)puVar12 + iVar5 +
                                                               iVar22),(byte)(in_fpscr >> 0x16) & 3)
            ;
            fVar31 = (float)VectorSignedToFloat(iVar21,(byte)(in_fpscr >> 0x16) & 3);
            __s[(int)(puVar17 + (int)fVar29)] =
                 __s[(int)(puVar17 + (int)fVar29)] + (1.0 - fVar30 * 0.0078125);
            fVar29 = floorf(fVar31 * *pfVar20 - fVar32 * *pfVar23);
            iVar34 = piVar18[5];
            iVar22 = piVar18[4];
            fVar32 = (float)VectorSignedToFloat(iVar34,(byte)(in_fpscr >> 0x16) & 3);
            fVar30 = (float)VectorSignedToFloat((uint)*(byte *)(iVar33 * (int)puVar12 + iVar5 +
                                                               iVar21),(byte)(in_fpscr >> 0x16) & 3)
            ;
            fVar31 = (float)VectorSignedToFloat(iVar22,(byte)(in_fpscr >> 0x16) & 3);
            __s[(int)(puVar17 + (int)fVar29)] =
                 __s[(int)(puVar17 + (int)fVar29)] + (1.0 - fVar30 * 0.0078125);
            fVar29 = floorf(fVar31 * *pfVar20 - fVar32 * *pfVar23);
            fVar31 = (float)VectorSignedToFloat((uint)*(byte *)(iVar34 * (int)puVar12 + iVar5 +
                                                               iVar22),(byte)(in_fpscr >> 0x16) & 3)
            ;
            __s[(int)(puVar17 + (int)fVar29)] =
                 __s[(int)(puVar17 + (int)fVar29)] + (1.0 - fVar31 * 0.0078125);
            piVar18 = piVar19;
          } while (piVar19 < piVar10);
        }
        do {
          iVar22 = piVar24[1];
          piVar18 = piVar24 + 2;
          iVar21 = *piVar24;
          fVar31 = (float)VectorSignedToFloat(iVar22,(byte)(in_fpscr >> 0x16) & 3);
          fVar29 = (float)VectorSignedToFloat(iVar21,(byte)(in_fpscr >> 0x16) & 3);
          fVar29 = floorf(fVar29 * *pfVar20 - fVar31 * *pfVar23);
          fVar31 = (float)VectorSignedToFloat((uint)*(byte *)(iVar22 * (int)puVar12 + iVar5 + iVar21
                                                             ),(byte)(in_fpscr >> 0x16) & 3);
          __s[(int)(puVar17 + (int)fVar29)] =
               __s[(int)(puVar17 + (int)fVar29)] + (1.0 - fVar31 * 0.0078125);
          piVar24 = piVar18;
        } while (piVar18 != piVar1);
        pfVar20 = (float *)(*param_5 + local_a4);
        if (__s == pfVar7) {
          fVar29 = 0.0;
          goto LAB_001422da;
        }
      }
      fVar29 = 0.0;
      pfVar23 = __s;
      if (!bVar27 || bVar25) {
        pfVar11 = __s;
      }
      else {
        do {
          pfVar11 = pfVar23 + 8;
          pfVar4 = pfVar23 + 9;
          HintPreloadData(pfVar23 + 0x22);
          fVar29 = fVar29 + *pfVar23 * *pfVar23 + pfVar23[1] * pfVar23[1] + pfVar23[2] * pfVar23[2]
                   + pfVar23[3] * pfVar23[3] + pfVar23[4] * pfVar23[4] + pfVar23[5] * pfVar23[5] +
                   pfVar23[6] * pfVar23[6] + pfVar23[7] * pfVar23[7];
          pfVar23 = pfVar11;
        } while (pfVar4 < pfVar8);
      }
      do {
        pfVar23 = pfVar11 + 1;
        fVar29 = fVar29 + *pfVar11 * *pfVar11;
        pfVar11 = pfVar23;
      } while (pfVar23 != pfVar7);
    }
LAB_001422da:
    local_a4 = local_a4 + 4;
    *pfVar20 = fVar29;
    if (local_a4 == 0x5a0) {
      local_60 = &PTR_DAT_00465190;
      local_5c = 0x80030005;
      local_48 = (undefined *)0x80030005;
      local_54 = 0;
      local_50 = 0;
      local_40 = 0;
      local_3c = 0;
      local_4c = &DAT_004651c8;
      local_58 = param_5;
      local_44 = param_5;
      FUN_00282bf4();
      FUN_0027ed60(0,param_2,0,&local_60,&local_4c,0x20,0xffffffff);
      operator_delete(__s);
      if (local_6c != (int *)0x0) {
        operator_delete(local_6c);
      }
      return 1;
    }
  } while( true );
}

