// rea decompile_all
// name: FUN_000daedc
// address: 0xdaedc
// body: available
// range: 0xdaedc-0xdb40b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xdb408 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_000daedc(undefined4 param_1,float *param_2,float *param_3,int *param_4,undefined4 *param_5,
                int *param_6)

{
  int *piVar1;
  int iVar2;
  ostream *poVar3;
  void *pvVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  bool bVar13;
  bool bVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 auStack_30 [12];
  
  if (DAT_004a4f45 == '\0') {
    iVar2 = FUN_000db67c(DAT_004a4f20,param_1);
    if (iVar2 < 0) {
      iVar2 = -1;
    }
    else {
      iVar2 = FUN_000dc4a8(DAT_004a4f20,iVar2,param_2,param_3,param_4,param_5);
    }
    *param_6 = 1;
    FUN_0024f8a8(auStack_30,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_cleaning.cpp"
                 ,0x14b);
    poVar3 = (ostream *)FUN_0024ffcc(auStack_30);
    std::__ostream_insert<char,std::char_traits<char>>(poVar3,"get_next_region not rect_id ",0x1c);
    std::__ostream_insert<char,std::char_traits<char>>(poVar3,"dir: ",5);
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,*param_6);
    std::__ostream_insert<char,std::char_traits<char>>(poVar3," ret ",5);
    std::ostream::operator<<(poVar3,iVar2);
  }
  else {
    iVar2 = FUN_000d99e4();
    piVar1 = DAT_004a4f50;
    if (-1 < iVar2) {
      fVar16 = (float)DAT_004a4f50[4];
      fVar17 = (float)DAT_004a4f50[6];
      fVar18 = (float)DAT_004a4f50[5];
      fVar15 = (float)DAT_004a4f50[7];
      piVar9 = (int *)DAT_004a4f50[10];
      param_2[1] = fVar18;
      *param_2 = fVar16;
      *param_3 = fVar17 + fVar16;
      iVar2 = piVar1[2];
      piVar7 = (int *)piVar1[0xe];
      param_3[1] = fVar18 - fVar15;
      *param_4 = iVar2;
      bVar13 = piVar7 == piVar9;
      if (bVar13) {
        piVar7 = (int *)0x1;
      }
      param_4[1] = piVar1[3];
      *param_5 = 0xffffffff;
      if (!bVar13) {
        piVar7 = (int *)*piVar9;
        if (piVar9 == (int *)(piVar1[0xc] + -4)) {
          operator_delete((void *)piVar1[0xb]);
          iVar2 = *(int *)(piVar1[0xd] + 4);
          piVar1[0xd] = piVar1[0xd] + 4;
          piVar1[0xb] = iVar2;
          piVar1[10] = iVar2;
          piVar1[0xc] = iVar2 + 0x200;
        }
        else {
          piVar1[10] = (int)(piVar9 + 1);
        }
      }
      *param_6 = (int)piVar7;
      iVar2 = piVar1[1];
      piVar1[1] = iVar2 + 1;
      iVar2 = iVar2 + *piVar1;
      FUN_0024f8a8(auStack_30,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_cleaning.cpp"
                   ,0x138);
      poVar3 = (ostream *)FUN_0024ffcc(auStack_30);
      std::__ostream_insert<char,std::char_traits<char>>(poVar3,"### rect_id:",0xc);
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,*piVar1);
      std::__ostream_insert<char,std::char_traits<char>>(poVar3,",dir: ",6);
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,*param_6);
      std::__ostream_insert<char,std::char_traits<char>>(poVar3,",ret:",5);
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,iVar2);
      std::__ostream_insert<char,std::char_traits<char>>(poVar3,",size:",6);
      poVar3 = std::ostream::_M_insert<unsigned_long>((ulong)poVar3);
      std::__ostream_insert<char,std::char_traits<char>>(poVar3,",rc.rect_id:",0xc);
      poVar3 = (ostream *)std::ostream::operator<<(poVar3,DAT_004a4f70);
      std::__ostream_insert<char,std::char_traits<char>>(poVar3,",remain_clean_count:",0x14);
      poVar3 = (ostream *)
               std::ostream::operator<<
                         (poVar3,(piVar1[0xe] - piVar1[0xf] >> 2) +
                                 ((piVar1[0x11] - piVar1[0xd] >> 2) + -1) * 0x80 +
                                 (piVar1[0xc] - piVar1[10] >> 2));
      std::__ostream_insert<char,std::char_traits<char>>(poVar3,",clean_times=",0xd);
      std::ostream::operator<<(poVar3,piVar1[1]);
      FUN_0024ff84(auStack_30);
      if (piVar1[0xe] == piVar1[10]) {
        FUN_0024f8a8(auStack_30,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_cleaning.cpp"
                     ,0x13e);
        poVar3 = (ostream *)FUN_0024ffcc(auStack_30);
        std::__ostream_insert<char,std::char_traits<char>>
                  (poVar3,"region_graph_get_next_region:pop region",0x27);
        FUN_0024ff84(auStack_30);
        piVar1 = DAT_004a4f50;
        pvVar4 = (void *)DAT_004a4f50[8];
        if (DAT_004a4f50 == DAT_004a4f58 + -0x12) {
          if (pvVar4 != (void *)0x0) {
            puVar10 = (undefined4 *)DAT_004a4f50[0xd];
            puVar12 = (undefined4 *)(DAT_004a4f50[0x11] + 4);
            if (puVar10 < puVar12) {
              puVar8 = (undefined4 *)(DAT_004a4f50[0x11] + -0x18);
              puVar11 = puVar10 + 1;
              if (&DAT_0000001c <= puVar12 && puVar10 + 1 < puVar8) {
                do {
                  puVar11 = puVar10;
                  HintPreloadData(puVar11 + 0xe);
                  operator_delete((void *)*puVar11);
                  operator_delete((void *)puVar11[1]);
                  operator_delete((void *)puVar11[2]);
                  operator_delete((void *)puVar11[3]);
                  operator_delete((void *)puVar11[4]);
                  operator_delete((void *)puVar11[5]);
                  operator_delete((void *)puVar11[6]);
                  operator_delete((void *)puVar11[7]);
                  puVar10 = puVar11 + 8;
                } while (puVar11 + 9 < puVar8);
                puVar11 = puVar11 + 9;
              }
              for (; operator_delete((void *)*puVar10), puVar11 < puVar12; puVar11 = puVar11 + 1) {
                puVar10 = puVar11;
              }
              pvVar4 = (void *)piVar1[8];
            }
            operator_delete(pvVar4);
          }
          operator_delete(DAT_004a4f54);
          DAT_004a4f50 = *(int **)(DAT_004a4f5c + 4);
          DAT_004a4f5c = DAT_004a4f5c + 4;
          DAT_004a4f58 = DAT_004a4f50 + 0x7e;
          DAT_004a4f54 = DAT_004a4f50;
        }
        else {
          if (pvVar4 != (void *)0x0) {
            puVar10 = (undefined4 *)DAT_004a4f50[0xd];
            puVar12 = (undefined4 *)(DAT_004a4f50[0x11] + 4);
            if (puVar10 < puVar12) {
              puVar8 = (undefined4 *)(DAT_004a4f50[0x11] + -0x18);
              puVar11 = puVar10 + 1;
              bVar14 = puVar11 <= puVar8;
              bVar13 = puVar8 == puVar11;
              if (bVar14 && !bVar13) {
                bVar14 = (undefined4 *)0x1a < puVar12;
                bVar13 = puVar12 == (undefined4 *)0x1b;
              }
              if (bVar14 && !bVar13) {
                do {
                  puVar11 = puVar10;
                  HintPreloadData(puVar11 + 0xe);
                  operator_delete((void *)*puVar11);
                  operator_delete((void *)puVar11[1]);
                  operator_delete((void *)puVar11[2]);
                  operator_delete((void *)puVar11[3]);
                  operator_delete((void *)puVar11[4]);
                  operator_delete((void *)puVar11[5]);
                  operator_delete((void *)puVar11[6]);
                  operator_delete((void *)puVar11[7]);
                  puVar10 = puVar11 + 8;
                } while (puVar11 + 9 < puVar8);
                puVar11 = puVar11 + 9;
              }
              for (; operator_delete((void *)*puVar10), puVar11 < puVar12; puVar11 = puVar11 + 1) {
                puVar10 = puVar11;
              }
              pvVar4 = (void *)piVar1[8];
            }
            operator_delete(pvVar4);
          }
          DAT_004a4f50 = DAT_004a4f50 + 0x12;
        }
      }
      goto LAB_000db20a;
    }
    FUN_0024f8a8(auStack_30,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_cleaning.cpp"
                 ,0x143);
    poVar3 = (ostream *)FUN_0024ffcc(auStack_30);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar3,"region_graph_get_next_region:get_min_distance_rect failed",0x39);
  }
  FUN_0024ff84(auStack_30);
LAB_000db20a:
  iVar5 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004a4f2c);
  if (iVar5 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar5);
  }
  FUN_0024f8a8(auStack_30,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_cleaning.cpp"
               ,0xc5);
  poVar3 = (ostream *)FUN_0024ffcc(auStack_30);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,"region_graph_set_graph_updated",0x1e);
  FUN_0024ff84(auStack_30);
  DAT_004a4f44 = 1;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004a4f2c);
  FUN_0024f8a8(auStack_30,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_cleaning.cpp"
               ,0x14e);
  poVar3 = (ostream *)FUN_0024ffcc(auStack_30);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,"get_next_region a",0x11);
  FUN_0024ff84(auStack_30);
  if ((iVar2 != -1) && (iVar5 = FUN_000ee444(), iVar5 != 0)) {
    uVar6 = FUN_000ee444();
    FUN_000ee860(uVar6,param_2,param_3,iVar2);
  }
  FUN_0024f8a8(auStack_30,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_cleaning.cpp"
               ,0x153);
  poVar3 = (ostream *)FUN_0024ffcc(auStack_30);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,"get_next_region b",0x11);
  FUN_0024ff84(auStack_30);
  return iVar2;
}

