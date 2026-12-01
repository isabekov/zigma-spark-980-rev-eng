// rea decompile_all
// name: FUN_00128bf8
// address: 0x128bf8
// body: available
// range: 0x128bf8-0x12912b inclusive
// range: 0x129154-0x1297a3 inclusive
// range: 0x1297c4-0x129c37 inclusive
// range: 0x129c5c-0x12a329 inclusive
// range: 0x12a3b6-0x12a3b9 inclusive
// range: 0x12a3f8-0x12a405 inclusive
// range: 0x12a410-0x12a419 inclusive
// range: 0x12a436-0x12a439 inclusive
// range: 0x12a4ac-0x12a4b3 inclusive
// range: 0x12a4c0-0x12a4ef inclusive
// range: 0x12a530-0x12a537 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x12a3b6 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x12a436 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x12a4ac to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x12a4b0 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00128bf8(int param_1,int param_2,int *param_3,float *param_4)

{
  uint uVar1;
  undefined4 ****ppppuVar2;
  ostream *poVar3;
  int iVar4;
  float ****__s;
  long lVar5;
  int iVar6;
  undefined4 ***__dest;
  int *piVar7;
  void *pvVar8;
  char cVar9;
  char *pcVar10;
  byte *pbVar11;
  undefined4 *puVar12;
  int ***pppiVar13;
  int ****ppppiVar14;
  char cVar15;
  char cVar16;
  byte bVar17;
  int iVar18;
  int iVar19;
  uint *puVar20;
  int ***pppiVar21;
  float *pfVar22;
  int *piVar23;
  float *extraout_r2;
  float *extraout_r2_00;
  float ***pppfVar24;
  int iVar25;
  char *pcVar26;
  char *pcVar27;
  pthread_mutex_t *__mutex;
  int iVar28;
  int iVar29;
  uint uVar30;
  byte *pbVar31;
  uint *puVar32;
  float **ppfVar33;
  int *piVar34;
  char cVar35;
  int iVar36;
  void *pvVar37;
  byte *pbVar38;
  byte *pbVar39;
  float *****pppppfVar40;
  char cVar41;
  char cVar42;
  int ***pppiVar43;
  undefined4 ****ppppuVar44;
  void *****pppppvVar45;
  undefined1 *puVar46;
  int iVar47;
  uint uVar48;
  byte *pbVar49;
  size_t __n;
  int iVar50;
  char *pcVar51;
  byte *pbVar52;
  int ***pppiVar53;
  char *pcVar54;
  bool bVar55;
  bool bVar56;
  uint in_fpscr;
  int iVar57;
  int iVar58;
  float ***pppfVar59;
  float fVar60;
  int iVar61;
  float fVar62;
  float fVar63;
  int *local_6fc;
  int local_6f8;
  uint local_6f0;
  int *local_6cc;
  undefined1 auStack_6a0 [8];
  undefined1 auStack_698 [8];
  undefined1 auStack_690 [8];
  undefined1 auStack_688 [8];
  undefined1 auStack_680 [8];
  undefined1 auStack_678 [8];
  undefined1 auStack_670 [8];
  undefined1 auStack_668 [8];
  undefined1 auStack_660 [8];
  undefined1 auStack_658 [8];
  undefined1 auStack_650 [8];
  undefined1 auStack_648 [8];
  void *local_640;
  float *local_63c;
  float *local_638;
  int *local_634;
  int *local_630;
  int *local_62c;
  void ***local_628;
  undefined4 local_624;
  undefined4 local_620;
  void *local_61c;
  void *local_618;
  void *local_610;
  undefined4 local_60c;
  undefined4 local_608;
  void *local_604;
  int local_600;
  void *local_5f8;
  int local_5f4;
  undefined4 local_5f0;
  void *local_5ec;
  void *local_5e8;
  int local_5e4;
  undefined1 *local_5e0 [2];
  undefined1 auStack_5d8 [16];
  undefined1 *local_5c8 [2];
  undefined1 auStack_5c0 [16];
  undefined1 *local_5b0 [2];
  undefined1 auStack_5a8 [16];
  int ****local_598;
  undefined4 ****local_594;
  undefined4 ****local_590 [4];
  float **local_580;
  float *local_57c;
  float *local_578 [4];
  float **local_568;
  float *local_564;
  float *local_560 [4];
  undefined1 *local_550 [2];
  undefined1 auStack_548 [16];
  undefined4 *local_538;
  _Rb_tree_node_base a_Stack_534 [4];
  undefined4 local_530;
  _Rb_tree_node_base *local_52c;
  undefined1 *local_520 [2];
  undefined1 auStack_518 [16];
  undefined1 *local_508 [2];
  undefined1 auStack_500 [16];
  undefined1 auStack_4f0 [40];
  int ***local_4c8;
  float local_4c4;
  int **appiStack_4c0 [4];
  undefined1 auStack_4b0 [236];
  void *****local_3c4;
  float ****local_3c0;
  float ****local_3bc [4];
  float ****appppfStack_3ac [59];
  int ****local_2c0;
  int ****local_2bc;
  int ****local_2b8;
  int *local_2b4;
  int *local_2b0;
  undefined4 local_2ac;
  int *local_2a8;
  int *local_2a4;
  int *local_2a0;
  undefined4 local_29c;
  int ****local_298;
  undefined4 *local_294;
  undefined4 local_290;
  undefined4 local_28c;
  
  FUN_0024f8a8(&local_2c0,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x1a3b);
  poVar3 = (ostream *)FUN_0024ffcc(&local_2c0);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar3,"DynamicCleaning::set_dynamic_room(room=",0x27);
  poVar3 = (ostream *)std::ostream::operator<<(poVar3,param_2);
  std::operator<<(poVar3,")");
  FUN_0024ff84(&local_2c0);
  FUN_000b1878(auStack_4f0);
  iVar4 = FUN_0004be1c();
  if (iVar4 != 0) {
    FUN_0004d808(local_5e0);
    FUN_0004bec4(local_5c8);
    FUN_0002c208(&local_2c0,local_5e0,local_5c8);
    if (local_5c8[0] != auStack_5c0) {
      operator_delete(local_5c8[0]);
    }
    if (local_5e0[0] != auStack_5d8) {
      operator_delete(local_5e0[0]);
    }
    local_3c4 = (void *****)0x0;
    local_3c0 = (void ****)0x0;
    local_3bc[0] = (void ****)0x0;
    __s = operator_new(0x20);
    local_3c4 = (void *****)__s;
    local_3bc[0] = __s + 8;
    memset(__s,0,0x20);
    pppfVar59 = (float ***)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
    pppfVar24 = (float ***)param_4[1];
    *__s = (float ***)*param_4;
    __s[1] = pppfVar24;
    __s[2] = pppfVar59;
    local_3c0 = __s + 8;
    FUN_00069ad0(local_5b0,&local_2c0,&DAT_003daabc);
    FUN_001073d0(param_1,local_5b0,1);
    if (local_5b0[0] != auStack_5a8) {
      operator_delete(local_5b0[0]);
    }
    FUN_00069ad0(&local_598,&local_2c0,&DAT_003dac04);
    FUN_0014dc64(&local_598,param_3,&local_3c4);
    if ((undefined4 *****)local_598 != local_590) {
      operator_delete(local_598);
    }
    if (local_3c4 != (void *****)0x0) {
      operator_delete(local_3c4);
    }
    if ((int *****)local_2c0 != &local_2b8) {
      operator_delete(local_2c0);
    }
  }
  *(undefined1 *)(param_1 + 0x14) = 0;
  DAT_004c0bcd = 1;
  FUN_000294b0((pthread_mutex_t *)(param_1 + 0x4e8));
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x4e8));
  fVar63 = (float)param_3[0xf];
  iVar4 = param_3[0xe];
  iVar50 = param_3[0xd];
  fVar60 = (float)VectorSignedToFloat(iVar4 + -1,(byte)(in_fpscr >> 0x16) & 3);
  iVar57 = (int)(float)param_3[0xb];
  iVar61 = (int)(fVar60 - (float)param_3[0xc]);
  lVar5 = lroundf(*(float *)(param_1 + 0x28) / fVar63);
  iVar25 = iVar57 + lVar5;
  lVar5 = lroundf(-*(float *)(param_1 + 0x2c) / fVar63);
  fVar60 = *(float *)(param_1 + 0x34);
  local_6f0 = iVar61 + lVar5;
  iVar58 = (int)(*(float *)(param_1 + 0x30) / fVar63);
  FUN_001019b8(&local_580,&DAT_003efd10);
  FUN_000723e8(auStack_4f0,&local_580);
  if (local_580 != local_578) {
    operator_delete(local_580);
  }
  pcVar26 = (char *)*param_3;
  pcVar54 = (char *)param_3[1];
  if (pcVar26 != pcVar54) {
    pcVar51 = pcVar54 + -0x1f;
    pcVar10 = pcVar26 + 1;
    bVar56 = pcVar10 <= pcVar51;
    bVar55 = pcVar51 == pcVar10;
    if (bVar56 && !bVar55) {
      bVar56 = &DAT_0000001d < pcVar54;
      bVar55 = pcVar54 == (char *)0x1e;
    }
    if (bVar56 && !bVar55) {
      do {
        pcVar27 = pcVar26 + 0x20;
        cVar9 = *pcVar26;
        pcVar10 = pcVar26 + 0x21;
        cVar15 = pcVar26[1];
        cVar42 = pcVar26[2];
        cVar35 = pcVar26[3];
        if (cVar9 == '\0') {
          cVar41 = '\x01';
        }
        else {
          cVar41 = cVar9;
        }
        *pcVar26 = cVar41;
        if (cVar15 == '\0') {
          cVar15 = '\x01';
        }
        if (cVar42 != '\0') {
          cVar9 = cVar42;
        }
        cVar41 = pcVar26[4];
        pcVar26[1] = cVar15;
        if (cVar42 == '\0') {
          cVar9 = '\x01';
        }
        cVar15 = pcVar26[5];
        if (cVar35 == '\0') {
          cVar35 = '\x01';
        }
        cVar42 = pcVar26[6];
        if (cVar41 == '\0') {
          cVar41 = '\x01';
        }
        pcVar26[2] = cVar9;
        if (cVar15 != '\0') {
          cVar9 = cVar15;
        }
        cVar16 = pcVar26[7];
        if (cVar15 == '\0') {
          cVar9 = '\x01';
        }
        pcVar26[3] = cVar35;
        if (cVar42 == '\0') {
          cVar42 = '\x01';
        }
        cVar15 = pcVar26[8];
        pcVar26[5] = cVar9;
        if (cVar16 != '\0') {
          cVar9 = cVar16;
        }
        cVar35 = pcVar26[9];
        if (cVar16 == '\0') {
          cVar9 = '\x01';
        }
        pcVar26[4] = cVar41;
        if (cVar15 == '\0') {
          cVar15 = '\x01';
        }
        cVar41 = pcVar26[10];
        pcVar26[7] = cVar9;
        if (cVar35 != '\0') {
          cVar9 = cVar35;
        }
        cVar16 = pcVar26[0xb];
        pcVar26[6] = cVar42;
        if (cVar35 == '\0') {
          cVar9 = '\x01';
        }
        cVar42 = pcVar26[0xc];
        if (cVar41 == '\0') {
          cVar41 = '\x01';
        }
        pcVar26[8] = cVar15;
        cVar15 = pcVar26[0xd];
        pcVar26[9] = cVar9;
        if (cVar16 == '\0') {
          cVar16 = '\x01';
        }
        cVar9 = pcVar26[0xe];
        pcVar26[0xb] = cVar16;
        if (cVar42 == '\0') {
          cVar42 = '\x01';
        }
        cVar35 = pcVar26[0xf];
        if (cVar15 == '\0') {
          cVar15 = '\x01';
        }
        if (cVar9 == '\0') {
          cVar9 = '\x01';
        }
        pcVar26[0xd] = cVar15;
        pcVar26[10] = cVar41;
        if (cVar35 == '\0') {
          cVar35 = '\x01';
        }
        pcVar26[0xc] = cVar42;
        pcVar26[0xe] = cVar9;
        HintPreloadData(pcVar26 + 0x22);
        pcVar26[0xf] = cVar35;
        cVar9 = pcVar26[0x10];
        cVar15 = pcVar26[0x11];
        cVar42 = pcVar26[0x12];
        if (cVar9 == '\0') {
          cVar9 = '\x01';
        }
        cVar35 = pcVar26[0x13];
        pcVar26[0x10] = cVar9;
        if (cVar15 == '\0') {
          cVar15 = '\x01';
        }
        cVar9 = pcVar26[0x14];
        if (cVar42 == '\0') {
          cVar42 = '\x01';
        }
        if (cVar35 == '\0') {
          cVar35 = '\x01';
        }
        pcVar26[0x11] = cVar15;
        cVar15 = pcVar26[0x15];
        pcVar26[0x12] = cVar42;
        if (cVar9 != '\0') {
          cVar42 = cVar9;
        }
        cVar41 = pcVar26[0x16];
        if (cVar9 == '\0') {
          cVar42 = '\x01';
        }
        pcVar26[0x13] = cVar35;
        cVar9 = pcVar26[0x17];
        if (cVar15 == '\0') {
          cVar15 = '\x01';
        }
        pcVar26[0x14] = cVar42;
        if (cVar41 == '\0') {
          cVar41 = '\x01';
        }
        cVar42 = pcVar26[0x18];
        if (cVar9 == '\0') {
          cVar9 = '\x01';
        }
        pcVar26[0x15] = cVar15;
        cVar15 = pcVar26[0x19];
        pcVar26[0x17] = cVar9;
        cVar9 = pcVar26[0x1a];
        pcVar26[0x16] = cVar41;
        if (cVar42 == '\0') {
          cVar42 = '\x01';
        }
        cVar35 = pcVar26[0x1b];
        if (cVar15 == '\0') {
          cVar15 = '\x01';
        }
        pcVar26[0x18] = cVar42;
        if (cVar9 != '\0') {
          cVar42 = cVar9;
        }
        cVar41 = pcVar26[0x1c];
        pcVar26[0x19] = cVar15;
        if (cVar9 == '\0') {
          cVar42 = '\x01';
        }
        cVar9 = pcVar26[0x1d];
        if (cVar35 == '\0') {
          cVar35 = '\x01';
        }
        pcVar26[0x1a] = cVar42;
        if (cVar41 == '\0') {
          cVar41 = '\x01';
        }
        cVar15 = pcVar26[0x1e];
        pcVar26[0x1b] = cVar35;
        if (cVar9 != '\0') {
          cVar35 = cVar9;
        }
        cVar42 = pcVar26[0x1f];
        if (cVar9 == '\0') {
          cVar35 = '\x01';
        }
        if (cVar15 == '\0') {
          cVar15 = '\x01';
        }
        pcVar26[0x1c] = cVar41;
        pcVar26[0x1d] = cVar35;
        if (cVar42 == '\0') {
          cVar42 = '\x01';
        }
        pcVar26[0x1e] = cVar15;
        pcVar26[0x1f] = cVar42;
        pcVar26 = pcVar27;
      } while (pcVar10 < pcVar51);
    }
    while( true ) {
      pcVar51 = pcVar10;
      cVar9 = *pcVar26;
      if (cVar9 == '\0') {
        cVar9 = '\x01';
      }
      *pcVar26 = cVar9;
      if (pcVar54 == pcVar51) break;
      pcVar10 = pcVar51 + 1;
      pcVar26 = pcVar51;
    }
  }
  __mutex = (pthread_mutex_t *)(param_1 + 0x39c);
  FUN_000294b0(__mutex);
  iVar28 = *(int *)(param_1 + 0x398);
  if (0 < iVar28) {
    iVar36 = 0;
    iVar47 = *(int *)(param_1 + 0x394);
    iVar6 = 0;
    do {
      if (0 < iVar47) {
        iVar28 = 0;
        do {
          if ((int)((uint)*(byte *)(*(int *)(param_1 + 0x380) + iVar6) << 0x1e) < 0) {
            iVar29 = *(int *)(param_1 + 0x38c) + iVar28 + iVar57;
            bVar55 = iVar29 == 0;
            if (-1 < iVar29) {
              bVar55 = iVar50 == iVar29;
            }
            if (!bVar55 && (-1 < iVar29 && iVar29 <= iVar50)) {
              iVar18 = iVar61 - (*(int *)(param_1 + 0x390) + iVar36);
              bVar56 = -1 < iVar18;
              bVar55 = iVar18 == 0;
              if (bVar56) {
                bVar55 = iVar4 == iVar18;
              }
              if (!bVar55 && (bVar56 && iVar18 <= iVar4)) {
                iVar47 = iVar18 * iVar50;
              }
              iVar19 = iVar18;
              if (!bVar55 && (bVar56 && iVar18 <= iVar4)) {
                iVar19 = *param_3;
              }
              if (!bVar55 && (bVar56 && iVar18 <= iVar4)) {
                iVar29 = iVar29 + iVar19;
              }
              if (!bVar55 && (bVar56 && iVar18 <= iVar4)) {
                *(undefined1 *)(iVar29 + iVar47) = 0;
              }
              if (!bVar55 && (bVar56 && iVar18 <= iVar4)) {
                iVar47 = *(int *)(param_1 + 0x394);
              }
            }
          }
          iVar28 = iVar28 + 1;
          iVar6 = iVar6 + 1;
        } while (iVar28 < iVar47);
        iVar28 = *(int *)(param_1 + 0x398);
      }
      iVar36 = iVar36 + 1;
    } while (iVar36 < iVar28);
  }
  pthread_mutex_unlock(__mutex);
  uVar30 = local_6f0 + (int)(fVar60 / fVar63);
  local_640 = (void *)0x0;
  local_63c = (float *)0x0;
  local_638 = (float *)0x0;
  local_634 = (int *)0x0;
  local_630 = (int *)0x0;
  local_62c = (int *)0x0;
  if ((int)local_6f0 < (int)uVar30) {
    iVar36 = iVar50 * local_6f0;
    iVar28 = -lVar5;
    iVar6 = iVar25 + iVar58;
    local_6f8 = -iVar25;
    do {
      if (iVar25 < iVar6) {
        uVar48 = local_6f0 >> 0x1f;
        iVar47 = iVar25;
        if (iVar4 <= (int)local_6f0) {
          uVar48 = 1;
        }
        do {
          while ((!((iVar47 < iVar50 && -1 < iVar47) && uVar48 == 0) ||
                 (!(*(char *)(*(int *)(param_1 + 0x38) + local_6f8 + iVar47) !=
                    *(char *)(param_3[3] + iVar36 + iVar47) &&
                   *(char *)(*param_3 + iVar36 + iVar47) != '\0')))) {
LAB_00129154:
            iVar47 = iVar47 + 1;
            if (iVar47 == iVar6) goto LAB_001291ec;
          }
          if (local_630 == local_62c) {
            iVar29 = (int)local_630 - (int)local_634;
            uVar1 = iVar29 >> 3;
            if (uVar1 == 0) {
              local_6fc = (int *)0x8;
LAB_00129b8a:
              piVar7 = operator_new((uint)local_6fc);
              local_6cc = (int *)((int)local_6fc + (int)piVar7);
              local_6fc = piVar7 + 2;
              iVar29 = (int)local_630 - (int)local_634;
            }
            else {
              if ((CARRY4(uVar1,uVar1)) || (0x1fffffff < uVar1 * 2)) {
                local_6fc = (int *)0xfffffff8;
                goto LAB_00129b8a;
              }
              if (uVar1 * 2 != 0) {
                local_6fc = (int *)(uVar1 << 4);
                goto LAB_00129b8a;
              }
              local_6fc = (int *)&DAT_00000008;
              piVar7 = (int *)0x0;
              local_6cc = (int *)0x0;
            }
            if ((undefined1 *)((int)piVar7 + iVar29) != (undefined1 *)0x0) {
              *(int *)((int)piVar7 + iVar29) = iVar47;
              *(uint *)((undefined1 *)((int)piVar7 + iVar29) + 4) = local_6f0;
            }
            if (local_630 != local_634) {
              piVar23 = local_634;
              piVar34 = piVar7;
              do {
                if (piVar34 != (int *)0x0) {
                  *piVar34 = *piVar23;
                  piVar34[1] = piVar23[1];
                }
                piVar23 = piVar23 + 2;
                piVar34 = piVar34 + 2;
              } while (piVar23 != local_630);
              local_6fc = (int *)(((int)piVar23 - (int)(local_634 + 2) & 0xfffffff8U) + 0x10 +
                                 (int)piVar7);
            }
            if (local_634 != (int *)0x0) {
              operator_delete(local_634);
            }
            local_630 = local_6fc;
            local_62c = local_6cc;
            local_634 = piVar7;
          }
          else {
            if (local_630 != (int *)0x0) {
              *local_630 = iVar47;
              local_630[1] = local_6f0;
            }
            local_630 = local_630 + 2;
          }
          fVar60 = (float)VectorSignedToFloat(iVar28,(byte)(in_fpscr >> 0x16) & 3);
          fVar62 = (float)VectorSignedToFloat(iVar47 - iVar57,(byte)(in_fpscr >> 0x16) & 3);
          local_2bc = (int ****)(fVar60 * fVar63);
          if (local_63c == local_638) {
            FUN_00111144(&local_640,&local_2c0);
            goto LAB_00129154;
          }
          if (local_63c != (float *)0x0) {
            *local_63c = fVar62 * fVar63;
            local_63c[1] = (float)local_2bc;
          }
          iVar47 = iVar47 + 1;
          local_63c = local_63c + 2;
        } while (iVar47 != iVar6);
      }
LAB_001291ec:
      iVar36 = iVar36 + iVar50;
      local_6f8 = local_6f8 + iVar58;
      local_6f0 = local_6f0 + 1;
      iVar28 = iVar28 + -1;
    } while (local_6f0 != uVar30);
  }
  fVar60 = (float)FUN_000a2ae0();
  fVar60 = fVar60 / 2000.0;
  VectorSignedToFloat(iVar61,(byte)(in_fpscr >> 0x16) & 3);
  fVar62 = (float)VectorSignedToFloat(iVar57,(byte)(in_fpscr >> 0x16) & 3);
  local_3c4 = (void *****)((*param_4 - fVar60) / fVar63 + fVar62);
  FUN_001085f8(&local_634,&local_3c4,&local_2c0);
  local_3c4 = (void *****)((*param_4 - fVar60) / fVar63 + fVar62);
  FUN_001085f8(&local_634,&local_3c4,&local_2c0);
  local_3c4 = (void *****)((fVar60 + *param_4) / fVar63 + fVar62);
  FUN_001085f8(&local_634,&local_3c4,&local_2c0);
  local_3c4 = (void *****)((fVar60 + *param_4) / fVar63 + fVar62);
  FUN_001085f8(&local_634,&local_3c4,&local_2c0);
  local_2bc = (int ****)(param_4[1] + fVar60);
  FUN_001111c4(&local_640,&local_2c0);
  local_2bc = (int ****)(param_4[1] - fVar60);
  FUN_001111c4(&local_640,&local_2c0);
  local_2bc = (int ****)(param_4[1] - fVar60);
  FUN_001111c4(&local_640,&local_2c0);
  local_2bc = (int ****)(param_4[1] + fVar60);
  FUN_001111c4(&local_640,&local_2c0);
  FUN_001019b8(&local_568,"1");
  FUN_000723e8(auStack_4f0,&local_568);
  if (local_568 != local_560) {
    operator_delete(local_568);
  }
  local_628 = (void ***)0x0;
  local_2b8 = (int ****)((int)local_630 - (int)local_634 >> 3);
  local_624 = 0;
  local_620 = 0;
  local_2ac = 0;
  local_2a8 = (int *)0x0;
  local_2a4 = (int *)0x0;
  local_29c = 0;
  local_28c = 0;
  local_290 = 0;
  local_294 = &local_290;
  local_2bc = (int ****)0x2;
  local_2b4 = (int *)0x1;
  if (local_630 != local_634) {
    local_2a8 = local_634;
    local_2a4 = local_630;
    local_2a0 = local_630;
    local_28c = 8;
    local_290 = 8;
  }
  local_2b0 = local_2a8;
  local_298 = (int ****)&local_2b8;
  FUN_0028297c(&local_4c8,&local_2c0);
  local_3c0 = (void ****)0x80030004;
  local_3bc[1] = (float ****)0x0;
  local_3bc[2] = (float ****)0x0;
  local_3c4 = (void *****)&DAT_004651c8;
  local_3bc[0] = &local_628;
  FUN_0035c840(&local_4c8,&local_3c4,0,1);
  FUN_00050150(&local_2c0);
  FUN_000a2ae0();
  FUN_0012840c(0x40000000,&local_61c,&local_640,&local_628);
  FUN_0024f8a8(auStack_6a0,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x1abe);
  poVar3 = (ostream *)FUN_0024ffcc(auStack_6a0);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,"concave, size=",0xe);
  std::ostream::_M_insert<unsigned_long>((ulong)poVar3);
  FUN_0024ff84(auStack_6a0);
  FUN_001019b8(&local_538,"2");
  FUN_000723e8(auStack_4f0,&local_538);
  if (local_538 != &local_530) {
    operator_delete(local_538);
  }
  local_610 = (void *)0x0;
  local_60c = 0;
  local_608 = 0;
  for (pvVar37 = local_61c; pvVar37 != local_618; pvVar37 = (void *)((int)pvVar37 + 8)) {
    local_2bc = *(int *****)((int)pvVar37 + 4);
    FUN_0010c3c4(&local_610,&local_2c0);
  }
  FUN_00102b7c(&local_610);
  FUN_0010822c(&local_604,&local_610);
  local_5f8 = (void *)0x0;
  local_5f4 = 0;
  local_5f0 = 0;
  FUN_000ca590(*(undefined4 *)(param_1 + 4),&local_604,&local_5f8,0,0,0);
  FUN_001019b8(&local_4c8,"3");
  FUN_000723e8(auStack_4f0,&local_4c8);
  if (local_4c8 != appiStack_4c0) {
    operator_delete(local_4c8);
  }
  FUN_000294b0(__mutex);
  iVar4 = *(int *)(param_1 + 0x44);
  local_4c8 = (int ***)0x0;
  if (param_2 < (*(int *)(param_1 + 0x48) - iVar4 >> 2) * -0x3f03f03f) {
    if ((*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x50) >> 2) * -0x3f03f03f <= param_2) {
      bVar55 = true;
      goto LAB_0012a308;
    }
LAB_001295bc:
    iVar25 = *(int *)(iVar4 + param_2 * 0x104);
    local_2bc = (int ****)0x0;
    local_2b8 = (int ****)0x0;
    uVar30 = iVar25 * 8;
    if (uVar30 == 0) {
      local_2c0 = (int ****)0x0;
    }
    else {
      if (0x1fffffff < (uint)((int)uVar30 >> 3)) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      local_2c0 = operator_new(uVar30);
    }
    ppppiVar14 = local_2c0 + iVar25 * 2;
    local_2b8 = ppppiVar14;
    if ((int)uVar30 >> 3 != 0) {
      memmove(local_2c0,(void *)(param_2 * 0x104 + iVar4 + 4),uVar30);
    }
    local_2bc = ppppiVar14;
    FUN_0010d500(param_1,&local_5f8,&local_2c0,&local_604);
    if (local_2c0 != (int ****)0x0) {
      operator_delete(local_2c0);
    }
  }
  else {
    FUN_0010b0c4(param_1 + 0x44,&local_4c8);
    if ((*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x50) >> 2) * -0x3f03f03f <= param_2) {
      bVar55 = false;
LAB_0012a308:
      FUN_0010b0c4(param_1 + 0x50,&local_4c8);
      if (bVar55) {
        iVar4 = *(int *)(param_1 + 0x44);
        goto LAB_001295bc;
      }
    }
    FUN_000b44f8(&local_604,&local_5f8);
  }
  FUN_00102b7c(&local_604);
  FUN_00102bf8(&local_604);
  fVar60 = (float)FUN_000a2ae0();
  FUN_000ca590(fVar60 / 2000.0,&local_604,&local_5f8,0,0,0);
  FUN_001019b8(local_550,"4");
  FUN_000723e8(auStack_4f0,local_550);
  if (local_550[0] != auStack_548) {
    operator_delete(local_550[0]);
  }
  pbVar31 = *(byte **)(param_1 + 0x380);
  pbVar49 = *(byte **)(param_1 + 900);
  if (pbVar49 != pbVar31) {
    pbVar38 = pbVar31 + 1;
    pbVar52 = pbVar49 + (1 - (int)pbVar38);
    pbVar11 = (byte *)(1U - (int)pbVar38 & 3);
    if (pbVar52 <= pbVar11) {
      pbVar11 = pbVar52;
    }
    if (pbVar52 < (byte *)0x5) {
      pbVar11 = pbVar52;
    }
    if (pbVar11 == (byte *)0x0) {
      pbVar39 = pbVar31;
    }
    else {
      *pbVar31 = *pbVar31 & 0xfe;
      pbVar39 = pbVar38;
      if (pbVar11 != (byte *)0x1) {
        pbVar39 = pbVar31 + 2;
        pbVar31[1] = pbVar31[1] & 0xfe;
        if (pbVar11 != (byte *)0x2) {
          pbVar39 = pbVar31 + 3;
          if (pbVar11 == (byte *)0x4) {
            pbVar39 = pbVar31 + 4;
          }
          pbVar31[2] = pbVar31[2] & 0xfe;
          if (pbVar11 == (byte *)0x4) {
            pbVar31[3] = pbVar31[3] & 0xfe;
          }
        }
      }
      if (pbVar52 == pbVar11) goto LAB_001297ea;
    }
    uVar30 = ((int)pbVar52 - (int)pbVar11) - 4U >> 2;
    iVar4 = (uVar30 + 1) * 4;
    if ((byte *)0x2 < pbVar49 + (-(int)pbVar11 - (int)pbVar38)) {
      puVar32 = (uint *)(pbVar31 + (int)pbVar11);
      if (uVar30 - 8 < 0xfffffff6 || uVar30 == 0xfffffffe) {
        puVar20 = puVar32 + 8;
        puVar32 = puVar32 + 8;
        uVar48 = 8;
        while( true ) {
          HintPreloadData(puVar20 + 0x11);
          puVar32[-8] = puVar20[-8] & 0xfefefefe;
          puVar32[-7] = puVar20[-7] & 0xfefefefe;
          puVar32[-6] = puVar20[-6] & 0xfefefefe;
          puVar32[-5] = puVar20[-5] & 0xfefefefe;
          puVar32[-4] = puVar20[-4] & 0xfefefefe;
          puVar32[-3] = puVar20[-3] & 0xfefefefe;
          puVar32[-2] = puVar20[-2] & 0xfefefefe;
          puVar32[-1] = puVar20[-1] & 0xfefefefe;
          if (uVar48 + 8 == (uVar30 - 8 & 0xfffffff8) + 0x10) break;
          puVar20 = puVar20 + 8;
          puVar32 = puVar32 + 8;
          uVar48 = uVar48 + 8;
        }
      }
      else {
        uVar48 = 0;
        puVar20 = puVar32;
      }
      puVar20 = puVar20 + -1;
      do {
        puVar20 = puVar20 + 1;
        uVar48 = uVar48 + 1;
        *puVar32 = *puVar20 & 0xfefefefe;
        puVar32 = puVar32 + 1;
      } while (uVar48 < uVar30 + 1);
      pbVar39 = pbVar39 + iVar4;
      if (iVar4 == (int)pbVar52 - (int)pbVar11) goto LAB_001297ea;
    }
    *pbVar39 = *pbVar39 & 0xfe;
    if ((pbVar49 != pbVar39 + 1) && (pbVar39[1] = pbVar39[1] & 0xfe, pbVar49 != pbVar39 + 2)) {
      pbVar39[2] = pbVar39[2] & 0xfe;
    }
  }
LAB_001297ea:
  FUN_00109e50(&local_538,param_1,&local_604);
  for (; local_52c != a_Stack_534;
      local_52c = (_Rb_tree_node_base *)std::_Rb_tree_increment(local_52c)) {
    iVar4 = (int)*(short *)(local_52c + 0x10) - *(int *)(param_1 + 0x38c);
    iVar25 = (int)*(short *)(local_52c + 0x12) - *(int *)(param_1 + 0x390);
    if ((-1 < iVar4 && -1 < iVar25) && (iVar4 < *(int *)(param_1 + 0x394))) {
      iVar58 = *(int *)(param_1 + 0x398);
      bVar17 = (byte)iVar4;
      iVar50 = iVar58;
      iVar57 = iVar25;
      if (iVar25 < iVar58) {
        iVar57 = *(int *)(param_1 + 0x394) * iVar25 + iVar4;
        iVar50 = *(int *)(param_1 + 0x380);
        bVar17 = *(byte *)(iVar50 + iVar57) | 1;
      }
      if (iVar25 < iVar58) {
        *(byte *)(iVar50 + iVar57) = bVar17;
      }
    }
  }
  pbVar49 = *(byte **)(param_1 + 900);
  for (pbVar31 = *(byte **)(param_1 + 0x380); pbVar49 != pbVar31; pbVar31 = pbVar31 + 1) {
    while( true ) {
      uVar30 = (uint)*pbVar31;
      if ((int)(uVar30 << 0x1e) < 0) {
        uVar30 = uVar30 & 0xfffffffe | 4;
      }
      else {
        uVar30 = uVar30 & 0xfb;
      }
      if (-1 < (int)(uVar30 << 0x1f)) break;
      pbVar11 = pbVar31 + 1;
      *pbVar31 = (byte)uVar30 | 4;
      pbVar31 = pbVar11;
      if (pbVar11 == pbVar49) goto LAB_00129874;
    }
    *pbVar31 = (byte)uVar30;
  }
LAB_00129874:
  FUN_001019b8(local_520,"5");
  FUN_000723e8(auStack_4f0,local_520);
  if (local_520[0] != auStack_518) {
    operator_delete(local_520[0]);
  }
  pvVar37 = local_604;
  pppiVar43 = (int ***)(local_600 - (int)local_604 >> 3);
  local_4c8 = pppiVar43;
  if (0 < (int)pppiVar43) {
    pppiVar21 = (int ***)0x0;
    ppppiVar14 = &local_4c8;
    do {
      puVar12 = (undefined4 *)((int)pvVar37 + (int)pppiVar21 * 8);
      pppiVar21 = (int ***)((int)pppiVar21 + 1);
      pppiVar13 = (int ***)puVar12[1];
      ppppiVar14[1] = (int ***)*puVar12;
      ppppiVar14[2] = pppiVar13;
      ppppiVar14 = ppppiVar14 + 2;
    } while (pppiVar21 != pppiVar43);
  }
  memcpy((void *)(*(int *)(param_1 + 0x48) + -0x104),&local_4c8,0x104);
  local_598 = (undefined4 ****)0x0;
  local_594 = (undefined4 ****)0x0;
  local_590[0] = (undefined4 ****)0x0;
  local_568 = (float **)0x0;
  local_564 = (float *)0x0;
  local_580 = (float **)0x0;
  local_57c = (float *)0x0;
  local_578[0] = (float *)0x0;
  local_560[0] = (float *)0x0;
  FUN_0024f8a8(auStack_698,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x1b36);
  poVar3 = (ostream *)FUN_0024ffcc(auStack_698);
  std::operator<<(poVar3,"set_dynamic_room mapOverLap start...");
  FUN_0024ff84(auStack_698);
  iVar25 = (*(int *)(param_1 + 0x48) - *(int *)(param_1 + 0x44) >> 2) * -0x3f03f03f;
  iVar4 = *(int *)(param_1 + 0x6c) - *(int *)(param_1 + 0x68) >> 2;
  iVar50 = *(int *)(param_1 + 0x60) - *(int *)(param_1 + 0x5c);
  FUN_0024f8a8(auStack_690,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x1b3a);
  poVar3 = (ostream *)FUN_0024ffcc(auStack_690);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,"set_dynamic_room roomNumber = ",0x1e);
  poVar3 = (ostream *)std::ostream::operator<<(poVar3,iVar25);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3," , colorNumber = ",0x11);
  poVar3 = (ostream *)std::ostream::operator<<(poVar3,iVar50);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,", areaNumber = ",0xf);
  std::ostream::operator<<(poVar3,iVar4);
  FUN_0024ff84(auStack_690);
  ppppiVar14 = local_598;
  ppppuVar2 = local_594;
  if (0 < iVar25) {
    iVar57 = 0;
    do {
      iVar58 = *(int *)(param_1 + 0x44);
      iVar61 = *(int *)(iVar58 + iVar57 * 0x104);
      local_2bc = (int ****)0x0;
      local_2b8 = (int ****)0x0;
      uVar30 = iVar61 * 8;
      if (uVar30 == 0) {
        local_2c0 = (int ****)0x0;
      }
      else {
        if (0x1fffffff < (uint)((int)uVar30 >> 3)) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        local_2c0 = operator_new(uVar30);
      }
      ppppiVar14 = local_2c0 + iVar61 * 2;
      local_2b8 = ppppiVar14;
      if ((int)uVar30 >> 3 != 0) {
        memmove(local_2c0,(void *)(iVar58 + iVar57 * 0x104 + 4),uVar30);
      }
      ppppuVar2 = local_594;
      local_2bc = ppppiVar14;
      if (local_594 == local_590[0]) {
        FUN_00109750(&local_598,&local_2c0);
      }
      else {
        ppppuVar44 = (undefined4 ****)0x0;
        if (local_594 != (undefined4 ****)0x0) {
          *local_594 = (undefined4 ***)0x0;
          local_594[1] = (undefined4 ***)0x0;
          uVar30 = (int)ppppiVar14 - (int)local_2c0;
          local_594[2] = (undefined4 ***)0x0;
          __dest = (undefined4 ***)0x0;
          if ((int)uVar30 >> 3 != 0) {
            if (0x1fffffff < (uint)((int)uVar30 >> 3)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            __dest = operator_new(uVar30);
          }
          *ppppuVar2 = __dest;
          ppppuVar2[2] = (undefined4 ***)((int)__dest + uVar30);
          ppppuVar2[1] = __dest;
          uVar30 = (int)local_2bc - (int)local_2c0;
          if (uVar30 >> 3 != 0) {
            __dest = memmove(__dest,local_2c0,uVar30);
          }
          ppppuVar2[1] = (undefined4 ***)((int)__dest + uVar30);
          ppppuVar44 = local_594;
        }
        local_594 = ppppuVar44 + 3;
      }
      if (iVar57 < iVar50) {
        local_3c4 = (void *****)(int)*(char *)(*(int *)(param_1 + 0x5c) + iVar57);
        if (local_57c != local_578[0]) goto joined_r0x001299c4;
        FUN_00033a18(&local_580,&local_3c4);
      }
      else {
        local_3c4 = (void *****)0xffffffff;
        if (local_57c == local_578[0]) {
          FUN_00033a18(&local_580,&local_3c4);
        }
        else {
joined_r0x001299c4:
          if (local_57c != (float *)0x0) {
            *local_57c = (float)local_3c4;
          }
          local_57c = local_57c + 1;
        }
      }
      ppppiVar14 = local_2c0;
      if (iVar57 < iVar4) {
        iVar58 = iVar57 * 4;
        if (local_564 == local_560[0]) {
          FUN_000347ac(&local_568);
          pfVar22 = extraout_r2_00;
        }
        else {
          pfVar22 = *(float **)(*(int *)(param_1 + 0x68) + iVar58);
          if (local_564 != (float *)0x0) {
            *local_564 = (float)pfVar22;
          }
          local_564 = local_564 + 1;
        }
      }
      else {
        fVar60 = (float)FUN_00100fb8(local_2c0,local_2bc);
        local_3c4 = (void *****)((fVar60 / fVar63) / fVar63);
        if (local_564 == local_560[0]) {
          FUN_000347ac(&local_568);
          pfVar22 = extraout_r2;
        }
        else {
          if (local_564 != (float *)0x0) {
            *local_564 = (float)local_3c4;
          }
          local_564 = local_564 + 1;
          pfVar22 = local_560[0];
          local_2c0 = ppppiVar14;
        }
        iVar58 = iVar57 << 2;
      }
      bVar55 = (float)*(float **)((int)local_568 + iVar58) < 1200.0;
      ppfVar33 = (float **)((int)local_568 + iVar58);
      if (bVar55) {
        pfVar22 = (float *)0xffffffff;
        ppfVar33 = local_580;
      }
      if (bVar55) {
        *(float **)((int)ppfVar33 + iVar58) = pfVar22;
      }
      if (local_2c0 != (int ****)0x0) {
        operator_delete(local_2c0);
      }
      iVar57 = iVar57 + 1;
      ppppiVar14 = local_598;
      ppppuVar2 = local_594;
    } while (iVar57 != iVar25);
  }
  while (ppppuVar44 = local_594, local_594 != ppppiVar14) {
    local_594 = ppppuVar2;
    fVar60 = (float)FUN_000a2ae0();
    FUN_000ca590(fVar60 / 2000.0,ppppiVar14,ppppiVar14,0,0,0);
    ppppiVar14 = ppppiVar14 + 3;
    ppppuVar2 = local_594;
    local_594 = ppppuVar44;
  }
  local_594 = ppppuVar2;
  FUN_0024f8a8(auStack_688,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x1b59);
  poVar3 = (ostream *)FUN_0024ffcc(auStack_688);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar3,"set_dynamic_room mapOverLayTempRegions = ",0x29);
  poVar3 = std::ostream::_M_insert<unsigned_long>((ulong)poVar3);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3," , regionsColor = ",0x12);
  poVar3 = std::ostream::_M_insert<unsigned_long>((ulong)poVar3);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,", regionsArea = ",0x10);
  std::ostream::_M_insert<unsigned_long>((ulong)poVar3);
  FUN_0024ff84(auStack_688);
  FUN_0024f8a8(auStack_680,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x1b5a);
  poVar3 = (ostream *)FUN_0024ffcc(auStack_680);
  std::operator<<(poVar3,"\n\n");
  FUN_0024ff84(auStack_680);
  if (0 < iVar25) {
    iVar57 = 0;
    iVar58 = 0;
    if (iVar50 <= iVar4) {
      iVar4 = iVar50;
    }
    do {
      if (iVar58 < iVar4) {
        puVar46 = auStack_678;
        FUN_0024f8a8(puVar46,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                     ,0x1b5d);
        poVar3 = (ostream *)FUN_0024ffcc(puVar46);
        std::__ostream_insert<char,std::char_traits<char>>(poVar3,"roomArea = ",0xb);
        poVar3 = std::ostream::_M_insert<double>
                           ((double)*(float *)(*(int *)(param_1 + 0x68) + iVar57));
        std::__ostream_insert<char,std::char_traits<char>>(poVar3," -> ",4);
        poVar3 = std::ostream::_M_insert<double>((double)*(float *)((int)local_568 + iVar57));
        std::__ostream_insert<char,std::char_traits<char>>(poVar3," : roomColor = ",0xf);
        poVar3 = (ostream *)
                 std::ostream::operator<<(poVar3,(int)*(char *)(*(int *)(param_1 + 0x5c) + iVar58));
        std::__ostream_insert<char,std::char_traits<char>>(poVar3," -> ",4);
        std::ostream::operator<<(poVar3,*(int *)((int)local_580 + iVar57));
      }
      else {
        puVar46 = auStack_670;
        FUN_0024f8a8(puVar46,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                     ,0x1b61);
        poVar3 = (ostream *)FUN_0024ffcc(puVar46);
        std::__ostream_insert<char,std::char_traits<char>>(poVar3,"roomArea = null -> ",0x13);
        poVar3 = std::ostream::_M_insert<double>((double)*(float *)((int)local_568 + iVar57));
        std::__ostream_insert<char,std::char_traits<char>>(poVar3," : roomColor = null -> ",0x17);
        std::ostream::operator<<(poVar3,*(int *)((int)local_580 + iVar57));
      }
      iVar58 = iVar58 + 1;
      FUN_0024ff84(puVar46);
      iVar57 = iVar57 + 4;
    } while (iVar58 != iVar25);
  }
  local_5ec = (void *)0x0;
  local_5e8 = (void *)0x0;
  uVar30 = (int)local_564 - (int)local_568;
  local_5e4 = 0;
  if ((int)uVar30 >> 2 == 0) {
    iVar4 = 0;
    local_5e8 = (void *)0x0;
    __n = uVar30;
  }
  else {
    if (0x3fffffff < (uint)((int)uVar30 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    local_5e8 = operator_new(uVar30);
    iVar4 = (int)local_564 - (int)local_568 >> 2;
    __n = (int)local_564 - (int)local_568;
  }
  local_5e4 = uVar30 + (int)local_5e8;
  local_5ec = local_5e8;
  if (iVar4 != 0) {
    local_5e8 = memmove(local_5e8,local_568,__n);
  }
  local_5e8 = (void *)((int)local_5e8 + __n);
  FUN_00113fc8(&local_5ec,&local_598,&local_580);
  if (local_5ec != (void *)0x0) {
    operator_delete(local_5ec);
  }
  local_2bc = local_594;
  local_598 = (undefined4 ****)0x0;
  local_594 = (undefined4 ****)0x0;
  local_2b8 = local_590[0];
  local_590[0] = (undefined4 ****)0x0;
  FUN_00107da0(&local_2c0);
  FUN_0024f8a8(auStack_668,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x1b68);
  poVar3 = (ostream *)FUN_0024ffcc(auStack_668);
  std::operator<<(poVar3,"set_dynamic_room mapOverLay finished...");
  FUN_0024ff84(auStack_668);
  pvVar37 = *(void **)(param_1 + 0x5c);
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  iVar4 = (int)local_57c - (int)local_580;
  if (pvVar37 != (void *)0x0) {
    operator_delete(pvVar37);
  }
  if (0 < iVar4 >> 2) {
    iVar25 = 0;
    do {
      while( true ) {
        puVar46 = *(undefined1 **)(param_1 + 0x60);
        if (puVar46 != *(undefined1 **)(param_1 + 100)) break;
        FUN_001122d8(param_1 + 0x5c,&local_2c0);
        iVar25 = iVar25 + 4;
        if (iVar25 == iVar4) goto LAB_00129f48;
      }
      iVar50 = 0;
      if (puVar46 != (undefined1 *)0x0) {
        *puVar46 = *(undefined1 *)((int)local_580 + iVar25);
        iVar50 = *(int *)(param_1 + 0x60);
      }
      iVar25 = iVar25 + 4;
      *(int *)(param_1 + 0x60) = iVar50 + 1;
    } while (iVar25 != iVar4);
  }
LAB_00129f48:
  pvVar37 = *(void **)(param_1 + 0x68);
  *(undefined4 *)(param_1 + 0x6c) = 0;
  iVar4 = (int)local_564 - (int)local_568;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  if (pvVar37 != (void *)0x0) {
    operator_delete(pvVar37);
  }
  if (0 < iVar4 >> 2) {
    iVar25 = 0;
    do {
      while( true ) {
        puVar12 = *(undefined4 **)(param_1 + 0x6c);
        if (puVar12 != *(undefined4 **)(param_1 + 0x70)) break;
        FUN_000347ac(param_1 + 0x68);
        iVar25 = iVar25 + 4;
        if (iVar25 == iVar4) goto LAB_00129f9c;
      }
      if (puVar12 != (undefined4 *)0x0) {
        *puVar12 = *(undefined4 *)((int)local_568 + iVar25);
      }
      iVar25 = iVar25 + 4;
      *(undefined4 **)(param_1 + 0x6c) = puVar12 + 1;
    } while (iVar25 != iVar4);
  }
LAB_00129f9c:
  ppfVar33 = local_580;
  local_57c = (float *)0x0;
  local_580 = (float **)0x0;
  local_578[0] = (float *)0x0;
  if (ppfVar33 != (float **)0x0) {
    operator_delete(ppfVar33);
  }
  ppfVar33 = local_568;
  local_568 = (float **)0x0;
  local_564 = (float *)0x0;
  local_560[0] = (float *)0x0;
  if (ppfVar33 != (float **)0x0) {
    operator_delete(ppfVar33);
  }
  FUN_0024f8a8(auStack_660,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x1b76);
  poVar3 = (ostream *)FUN_0024ffcc(auStack_660);
  std::operator<<(poVar3,"set_dynamic_room mapOverLap end...");
  FUN_0024ff84(auStack_660);
  pppppvVar45 = (void *****)(local_5f4 - (int)local_5f8 >> 3);
  if (0 < (int)pppppvVar45) {
    memcpy(&local_3c0,local_5f8,local_5f4 - (int)local_5f8);
  }
  local_3c4 = pppppvVar45;
  memcpy((void *)(*(int *)(param_1 + 0x54) + -0x104),&local_3c4,0x104);
  FUN_0024f8a8(auStack_658,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x1b7f);
  poVar3 = (ostream *)FUN_0024ffcc(auStack_658);
  std::operator<<(poVar3,"expand..");
  FUN_0024ff84(auStack_658);
  if (0 < (int)pppppvVar45) {
    pppppfVar40 = appppfStack_3ac;
    puVar46 = auStack_4b0;
    do {
      FUN_0024f8a8(auStack_650,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                   ,0x1b81);
      poVar3 = (ostream *)FUN_0024ffcc(auStack_650);
      std::__ostream_insert<char,std::char_traits<char>>(poVar3,"(",1);
      poVar3 = std::ostream::_M_insert<double>((double)*(float *)(puVar46 + -0x14));
      std::__ostream_insert<char,std::char_traits<char>>(poVar3,",",1);
      HintPreloadData(puVar46);
      poVar3 = std::ostream::_M_insert<double>((double)*(float *)(puVar46 + -0x10));
      std::__ostream_insert<char,std::char_traits<char>>(poVar3,")->(",4);
      poVar3 = std::ostream::_M_insert<double>((double)(float)pppppfVar40[-5]);
      std::__ostream_insert<char,std::char_traits<char>>(poVar3,",",1);
      HintPreloadData(pppppfVar40);
      poVar3 = std::ostream::_M_insert<double>((double)(float)pppppfVar40[-4]);
      std::__ostream_insert<char,std::char_traits<char>>(poVar3,")",1);
      pppppfVar40 = pppppfVar40 + 2;
      FUN_0024ff84(auStack_650);
      puVar46 = puVar46 + 8;
    } while (&local_3c4 + ((int)pppppvVar45 + 3) * 2 != (void ******)pppppfVar40);
  }
  pvVar37 = *(void **)(param_1 + 0x78);
  if (((int)pvVar37 - *(int *)(param_1 + 0x74) >> 3) * 0x781948b1 <= param_2) {
    iVar4 = *(int *)(param_1 + 0x48);
    iVar25 = *(int *)(iVar4 + -0x104);
    local_2bc = (int ****)iVar25;
    if (0 < iVar25) {
      pppiVar53 = *(int ****)(iVar4 + -0xfc);
      pppiVar13 = *(int ****)(iVar4 + -0x100);
      puVar12 = (undefined4 *)(iVar4 + -0x100);
      ppppiVar14 = (int ****)&local_2b8;
      pppiVar43 = pppiVar53;
      pppiVar21 = pppiVar13;
      while( true ) {
        if ((int *****)(ppppiVar14 + 5) == &local_2b8 + iVar25 * 5) break;
        pppiVar43 = (int ***)*puVar12;
        ppppiVar14[4] = (int ***)0x0;
        *ppppiVar14 = pppiVar43;
        ppppiVar14[1] = (int ***)puVar12[1];
        pppiVar21 = (int ***)puVar12[2];
        ppppiVar14[2] = pppiVar21;
        pppiVar43 = (int ***)puVar12[3];
        ppppiVar14[3] = pppiVar43;
        puVar12 = puVar12 + 2;
        ppppiVar14 = ppppiVar14 + 5;
      }
      iVar25 = iVar25 + -1;
      (&local_2b8)[iVar25 * 5] = (int ****)pppiVar21;
      (&local_2b8)[iVar25 * 5 + 1] = (int ****)pppiVar43;
      (&local_2b8)[iVar25 * 5 + 2] = (int ****)pppiVar13;
      (&local_2b8)[iVar25 * 5 + 3] = (int ****)pppiVar53;
      (&local_2b8)[iVar25 * 5 + 4] = (int ****)0x0;
    }
    if (pvVar37 == *(void **)(param_1 + 0x7c)) {
      FUN_0010b0ec(param_1 + 0x74,&local_2c0);
    }
    else {
      pvVar8 = (void *)0x0;
      if (pvVar37 != (void *)0x0) {
        pvVar8 = memcpy(pvVar37,&local_2c0,0x288);
      }
      *(int *)(param_1 + 0x78) = (int)pvVar8 + 0x288;
    }
  }
  *(int *)(param_1 + 0x10) = param_2;
  local_2b8 = (int ****)local_4c8;
  local_2bc = (int ****)0x0;
  if (0 < (int)local_4c8) {
    memcpy(&local_2b4,&local_4c4,(int)local_4c8 << 3);
  }
  FUN_000f30d4(&DAT_004a595c,0x52,&local_2c0);
  FUN_001019b8(local_508,"6");
  FUN_000723e8(auStack_4f0,local_508);
  if (local_508[0] != auStack_500) {
    operator_delete(local_508[0]);
  }
  if (local_568 != (float **)0x0) {
    operator_delete(local_568);
  }
  if (local_580 != (float **)0x0) {
    operator_delete(local_580);
  }
  FUN_00107da0(&local_598);
  FUN_0002fc74(&local_538,local_530);
  pthread_mutex_unlock(__mutex);
  FUN_0024f8a8(auStack_648,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x1b9a);
  poVar3 = (ostream *)FUN_0024ffcc(auStack_648);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar3,"DynamicCleaning::set_dynamic_room, t=",0x25);
  FUN_00029584(&local_3c4,auStack_4f0);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,(char *)local_3c4,(int)local_3c0);
  if (local_3c4 != local_3bc) {
    operator_delete(local_3c4);
  }
  FUN_0024ff84(auStack_648);
  if (local_5f8 != (void *)0x0) {
    operator_delete(local_5f8);
  }
  if (local_604 != (void *)0x0) {
    operator_delete(local_604);
  }
  if (local_610 != (void *)0x0) {
    operator_delete(local_610);
  }
  if (local_61c != (void *)0x0) {
    operator_delete(local_61c);
  }
  if (local_628 != (void ***)0x0) {
    operator_delete(local_628);
  }
  if (local_634 != (int *)0x0) {
    operator_delete(local_634);
  }
  if (local_640 != (void *)0x0) {
    operator_delete(local_640);
  }
  FUN_00063450(auStack_4f0);
  return;
}

