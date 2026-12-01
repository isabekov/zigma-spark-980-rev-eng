// rea decompile_all
// name: FUN_0011dcd0
// address: 0x11dcd0
// body: available
// range: 0x11dcd0-0x11e557 inclusive
// range: 0x11e588-0x11e769 inclusive
// range: 0x11e778-0x11ebbd inclusive
// range: 0x11ebec-0x11f18f inclusive
// range: 0x11f1fc-0x11f45d inclusive
// range: 0x11f580-0x11f583 inclusive
// range: 0x11f586-0x11f589 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x11f580 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x11f586 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_0011dcd0(int param_1,int *param_2,undefined4 *param_3,void *param_4,int param_5,
                undefined1 param_6)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  undefined4 **ppuVar3;
  char cVar4;
  ostream *poVar5;
  long lVar6;
  long lVar7;
  char *pcVar8;
  undefined4 ******ppppppuVar9;
  void *pvVar10;
  char cVar11;
  char cVar12;
  int iVar13;
  undefined4 ******ppppppuVar14;
  undefined4 uVar15;
  byte *pbVar16;
  int extraout_r1;
  int extraout_r1_00;
  char cVar17;
  byte bVar18;
  pthread_mutex_t *__mutex;
  char *pcVar19;
  int iVar20;
  uint uVar21;
  undefined4 *******pppppppuVar22;
  byte *pbVar23;
  uint *puVar24;
  char *pcVar25;
  int iVar26;
  int iVar27;
  uint uVar28;
  uint uVar29;
  undefined4 *******pppppppuVar30;
  byte *pbVar31;
  uint *puVar32;
  void *pvVar33;
  undefined4 *puVar34;
  int iVar35;
  int iVar36;
  uint uVar37;
  byte *pbVar38;
  byte *pbVar39;
  undefined1 *puVar40;
  char cVar41;
  int iVar42;
  int iVar43;
  byte *pbVar44;
  char cVar45;
  int iVar46;
  char *pcVar47;
  char *pcVar48;
  int iVar49;
  bool bVar50;
  bool bVar51;
  uint in_fpscr;
  undefined4 ******ppppppuVar52;
  undefined4 ******ppppppuVar53;
  undefined4 ******ppppppuVar54;
  undefined4 ******ppppppuVar55;
  float fVar56;
  undefined4 ******ppppppuVar57;
  undefined4 ******ppppppuVar58;
  undefined4 *****pppppuVar59;
  float fVar60;
  float fVar61;
  undefined4 ******ppppppuVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  int local_5d4;
  undefined4 ******local_580;
  undefined1 auStack_564 [8];
  undefined1 auStack_55c [8];
  undefined1 auStack_554 [8];
  undefined1 auStack_54c [8];
  undefined1 auStack_544 [8];
  undefined1 auStack_53c [8];
  undefined1 auStack_534 [8];
  undefined1 auStack_52c [8];
  undefined1 auStack_524 [8];
  undefined1 auStack_51c [8];
  undefined1 auStack_514 [8];
  undefined1 auStack_50c [8];
  void *local_504;
  void *local_500;
  int local_4fc;
  undefined1 *local_4f8 [2];
  undefined1 auStack_4f0 [16];
  undefined4 **local_4e0;
  undefined4 *local_4dc;
  undefined4 *local_4d8 [4];
  undefined4 *local_4c8;
  undefined4 local_4c4;
  undefined4 local_4c0 [4];
  undefined4 *local_4b0;
  int local_4ac;
  undefined4 local_4a8 [4];
  undefined4 *local_498;
  undefined4 *local_494;
  undefined4 local_490 [4];
  undefined4 *local_480;
  int local_47c;
  undefined4 local_478 [4];
  undefined1 *local_468 [2];
  undefined1 auStack_460 [16];
  undefined4 ******local_450;
  undefined4 ******local_44c;
  undefined4 ****local_448 [4];
  undefined4 **local_438;
  undefined4 *local_434;
  undefined4 *local_430 [4];
  undefined4 *local_420;
  _Rb_tree_node_base a_Stack_41c [4];
  undefined4 local_418;
  _Rb_tree_node_base *local_414;
  undefined4 **local_408;
  undefined4 *local_404;
  undefined4 *local_400 [4];
  undefined1 *local_3f0 [2];
  undefined1 auStack_3e8 [16];
  undefined4 ******local_3d8;
  undefined4 ******local_3d4;
  undefined4 *****local_3d0;
  _Rb_tree_node_base *local_3cc;
  undefined1 auStack_3c0 [40];
  undefined4 local_398;
  undefined4 local_394;
  undefined4 local_390;
  undefined4 local_38c;
  undefined4 local_388;
  undefined4 local_384;
  undefined4 local_380;
  undefined4 local_37c;
  undefined4 local_378;
  int local_374;
  int local_370;
  int local_36c;
  int local_368;
  int local_364;
  int local_360;
  int local_35c;
  int local_358;
  undefined4 *******local_354;
  float local_350;
  undefined4 ******local_34c [8];
  undefined1 auStack_32c [220];
  undefined4 ******local_250;
  undefined4 ******local_24c [64];
  undefined4 *******local_14c [3];
  undefined1 auStack_140 [260];
  
  FUN_000294b0((pthread_mutex_t *)(param_1 + 0x4e8));
  if (*(char *)(param_1 + 0x14) == '\0') {
    local_5d4 = 0;
    goto LAB_0011dd0e;
  }
  if (DAT_004c0bcd != '\0') {
    local_5d4 = 0;
    goto LAB_0011dd0e;
  }
  FUN_0024f8a8(auStack_564,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x1cbc);
  poVar5 = (ostream *)FUN_0024ffcc(auStack_564);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar5,"DynamicCleaning::calc_dynamic_room(room=",0x28);
  poVar5 = (ostream *)std::ostream::operator<<(poVar5,*(int *)(param_1 + 0xc));
  std::operator<<(poVar5,")");
  FUN_0024ff84(auStack_564);
  __mutex = (pthread_mutex_t *)(param_1 + 0x39c);
  FUN_000294b0(__mutex);
  iVar36 = 0;
  if (*(int *)(param_1 + 0xc) <
      (*(int *)(param_1 + 0x48) - *(int *)(param_1 + 0x44) >> 2) * -0x3f03f03f) {
    FUN_0024f8a8(auStack_55c,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                 ,0x1cc1);
    poVar5 = (ostream *)FUN_0024ffcc(auStack_55c);
    std::operator<<(poVar5,"  already exist");
    FUN_0024ff84(auStack_55c);
    *(undefined1 *)(param_1 + 0x14) = 0;
    pthread_mutex_unlock(__mutex);
    local_5d4 = iVar36;
    goto LAB_0011dd0e;
  }
  pthread_mutex_unlock(__mutex);
  FUN_000b1878(auStack_3c0);
  FUN_00113640(param_1,param_2,param_3);
  FUN_001019b8(local_4f8,&DAT_003efd10);
  FUN_000723e8(auStack_3c0,local_4f8);
  if (local_4f8[0] != auStack_4f0) {
    operator_delete(local_4f8[0]);
  }
  fVar63 = (float)param_2[0xf];
  local_398 = 0;
  local_394 = 0;
  local_390 = 0;
  local_38c = 0;
  local_388 = 0;
  local_384 = 0;
  local_380 = 0;
  local_37c = 0;
  local_378 = 0;
  iVar35 = param_2[0xd];
  iVar46 = param_2[0xe];
  fVar61 = (float)param_2[0xb];
  fVar60 = (float)param_2[0xc];
  lVar6 = lroundf(*(float *)(param_1 + 0x28) / fVar63);
  lVar7 = lroundf(-*(float *)(param_1 + 0x2c) / fVar63);
  if (*(int *)(param_1 + 8) == 0) {
LAB_0011f05e:
    local_5d4 = iVar36;
    FUN_0010b908(param_1);
    FUN_001019b8(&local_354,&DAT_003daa58);
    FUN_000723e8(auStack_3c0,&local_354);
    if (local_354 != local_34c) {
      operator_delete(local_354);
    }
    FUN_0024f8a8(auStack_50c,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                 ,0x1e34);
    poVar5 = (ostream *)FUN_0024ffcc(auStack_50c);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar5,"DynamicCleaning::calc_dynamic_room, t=",0x26);
    FUN_00029584(&local_250,auStack_3c0);
    std::__ostream_insert<char,std::char_traits<char>>(poVar5,(char *)local_250,(int)local_24c[0]);
    if ((undefined4 *******)local_250 != local_24c + 1) {
      operator_delete(local_250);
    }
    FUN_0024ff84(auStack_50c);
  }
  else {
    fVar64 = *(float *)(param_1 + 0x30);
    fVar65 = *(float *)(param_1 + 0x34);
    FUN_0002dc6c(&local_398,param_2);
    FUN_0002dc6c(&local_38c,param_2 + 3);
    FUN_0002dc6c(&local_380,param_2 + 6);
    local_374 = param_2[9];
    local_36c = param_2[0xb];
    local_368 = param_2[0xc];
    local_364 = param_2[0xd];
    local_370 = param_2[10];
    pcVar48 = (char *)param_2[1];
    pcVar19 = (char *)*param_2;
    local_360 = param_2[0xe];
    local_35c = param_2[0xf];
    local_358 = param_2[0x10];
    if (pcVar19 != pcVar48) {
      pcVar47 = pcVar48 + -0x1f;
      pcVar8 = pcVar19 + 1;
      bVar51 = pcVar8 <= pcVar47;
      bVar50 = pcVar47 == pcVar8;
      if (bVar51 && !bVar50) {
        bVar51 = &DAT_0000001d < pcVar48;
        bVar50 = pcVar48 == (char *)0x1e;
      }
      if (bVar51 && !bVar50) {
        do {
          pcVar25 = pcVar19 + 0x20;
          cVar41 = *pcVar19;
          pcVar8 = pcVar19 + 0x21;
          cVar17 = pcVar19[1];
          cVar4 = pcVar19[2];
          cVar11 = pcVar19[3];
          if (cVar41 == '\0') {
            cVar41 = '\x01';
          }
          cVar45 = pcVar19[4];
          if (cVar17 == '\0') {
            cVar17 = '\x01';
          }
          pcVar19[1] = cVar17;
          cVar17 = pcVar19[5];
          if (cVar4 == '\0') {
            cVar4 = '\x01';
          }
          *pcVar19 = cVar41;
          if (cVar11 == '\0') {
            cVar11 = '\x01';
          }
          cVar41 = pcVar19[6];
          pcVar19[2] = cVar4;
          if (cVar45 == '\0') {
            cVar45 = '\x01';
          }
          cVar4 = pcVar19[7];
          pcVar19[3] = cVar11;
          if (cVar17 == '\0') {
            cVar17 = '\x01';
          }
          cVar11 = pcVar19[8];
          pcVar19[5] = cVar17;
          cVar17 = pcVar19[9];
          if (cVar41 == '\0') {
            cVar41 = '\x01';
          }
          pcVar19[4] = cVar45;
          if (cVar4 == '\0') {
            cVar4 = '\x01';
          }
          cVar45 = pcVar19[10];
          pcVar19[6] = cVar41;
          if (cVar11 == '\0') {
            cVar11 = '\x01';
          }
          cVar41 = pcVar19[0xb];
          pcVar19[7] = cVar4;
          if (cVar17 == '\0') {
            cVar17 = '\x01';
          }
          cVar4 = pcVar19[0xc];
          pcVar19[9] = cVar17;
          cVar17 = pcVar19[0xd];
          if (cVar45 == '\0') {
            cVar45 = '\x01';
          }
          pcVar19[8] = cVar11;
          if (cVar41 == '\0') {
            cVar41 = '\x01';
          }
          cVar11 = pcVar19[0xe];
          if (cVar4 == '\0') {
            cVar4 = '\x01';
          }
          pcVar19[0xb] = cVar41;
          if (cVar17 != '\0') {
            cVar41 = cVar17;
          }
          cVar12 = pcVar19[0xf];
          if (cVar17 == '\0') {
            cVar41 = '\x01';
          }
          if (cVar11 == '\0') {
            cVar11 = '\x01';
          }
          pcVar19[10] = cVar45;
          pcVar19[0xe] = cVar11;
          if (cVar12 == '\0') {
            cVar12 = '\x01';
          }
          pcVar19[0xc] = cVar4;
          pcVar19[0xd] = cVar41;
          HintPreloadData(pcVar19 + 0x22);
          pcVar19[0xf] = cVar12;
          cVar41 = pcVar19[0x10];
          cVar17 = pcVar19[0x11];
          cVar4 = pcVar19[0x12];
          cVar11 = pcVar19[0x13];
          if (cVar41 == '\0') {
            cVar41 = '\x01';
          }
          if (cVar17 == '\0') {
            cVar17 = '\x01';
          }
          if (cVar4 == '\0') {
            cVar4 = '\x01';
          }
          pcVar19[0x11] = cVar17;
          cVar17 = pcVar19[0x14];
          pcVar19[0x10] = cVar41;
          if (cVar11 != '\0') {
            cVar41 = cVar11;
          }
          cVar45 = pcVar19[0x15];
          if (cVar11 == '\0') {
            cVar41 = '\x01';
          }
          pcVar19[0x12] = cVar4;
          if (cVar17 == '\0') {
            cVar17 = '\x01';
          }
          cVar4 = pcVar19[0x16];
          pcVar19[0x13] = cVar41;
          if (cVar45 != '\0') {
            cVar41 = cVar45;
          }
          cVar11 = pcVar19[0x17];
          if (cVar45 == '\0') {
            cVar41 = '\x01';
          }
          if (cVar4 == '\0') {
            cVar4 = '\x01';
          }
          pcVar19[0x14] = cVar17;
          cVar17 = pcVar19[0x18];
          pcVar19[0x15] = cVar41;
          if (cVar11 != '\0') {
            cVar41 = cVar11;
          }
          cVar45 = pcVar19[0x19];
          if (cVar11 == '\0') {
            cVar41 = '\x01';
          }
          pcVar19[0x16] = cVar4;
          if (cVar17 == '\0') {
            cVar17 = '\x01';
          }
          cVar4 = pcVar19[0x1a];
          pcVar19[0x17] = cVar41;
          if (cVar45 != '\0') {
            cVar41 = cVar45;
          }
          cVar11 = pcVar19[0x1b];
          if (cVar45 == '\0') {
            cVar41 = '\x01';
          }
          if (cVar4 == '\0') {
            cVar4 = '\x01';
          }
          pcVar19[0x18] = cVar17;
          cVar17 = pcVar19[0x1c];
          pcVar19[0x19] = cVar41;
          if (cVar11 != '\0') {
            cVar41 = cVar11;
          }
          cVar45 = pcVar19[0x1d];
          if (cVar11 == '\0') {
            cVar41 = '\x01';
          }
          pcVar19[0x1a] = cVar4;
          if (cVar17 == '\0') {
            cVar17 = '\x01';
          }
          cVar4 = pcVar19[0x1e];
          pcVar19[0x1b] = cVar41;
          if (cVar45 != '\0') {
            cVar41 = cVar45;
          }
          cVar11 = pcVar19[0x1f];
          if (cVar45 == '\0') {
            cVar41 = '\x01';
          }
          if (cVar4 == '\0') {
            cVar4 = '\x01';
          }
          pcVar19[0x1c] = cVar17;
          pcVar19[0x1d] = cVar41;
          if (cVar11 == '\0') {
            cVar11 = '\x01';
          }
          pcVar19[0x1e] = cVar4;
          pcVar19[0x1f] = cVar11;
          pcVar19 = pcVar25;
        } while (pcVar8 < pcVar47);
      }
      while( true ) {
        pcVar47 = pcVar8;
        cVar41 = *pcVar19;
        if (cVar41 == '\0') {
          cVar41 = '\x01';
        }
        *pcVar19 = cVar41;
        if (pcVar48 == pcVar47) break;
        pcVar8 = pcVar47 + 1;
        pcVar19 = pcVar47;
      }
    }
    FUN_000294b0(__mutex);
    iVar26 = *(int *)(param_1 + 0x398);
    fVar56 = (float)VectorSignedToFloat(iVar46 + -1,(byte)(in_fpscr >> 0x16) & 3);
    if (0 < iVar26) {
      iVar20 = *(int *)(param_1 + 0x394);
      iVar49 = 0;
      iVar13 = 0;
      do {
        if (0 < iVar20) {
          iVar26 = 0;
          do {
            if ((int)((uint)*(byte *)(*(int *)(param_1 + 0x380) + iVar13) << 0x1d) < 0) {
              iVar27 = *(int *)(param_1 + 0x38c) + iVar26 + (int)fVar61;
              bVar50 = iVar27 == 0;
              if (-1 < iVar27) {
                bVar50 = iVar35 == iVar27;
              }
              if (!bVar50 && (-1 < iVar27 && iVar27 <= iVar35)) {
                iVar42 = (int)(fVar56 - fVar60) - (*(int *)(param_1 + 0x390) + iVar49);
                bVar51 = -1 < iVar42;
                bVar50 = iVar42 == 0;
                if (bVar51) {
                  bVar50 = iVar46 == iVar42;
                }
                if (!bVar50 && (bVar51 && iVar42 <= iVar46)) {
                  iVar20 = *param_2;
                }
                iVar43 = iVar42;
                if (!bVar50 && (bVar51 && iVar42 <= iVar46)) {
                  iVar43 = iVar35 * iVar42;
                }
                if (!bVar50 && (bVar51 && iVar42 <= iVar46)) {
                  iVar27 = iVar27 + iVar20;
                }
                if (!bVar50 && (bVar51 && iVar42 <= iVar46)) {
                  *(undefined1 *)(iVar27 + iVar43) = 0;
                }
                if (!bVar50 && (bVar51 && iVar42 <= iVar46)) {
                  iVar20 = *(int *)(param_1 + 0x394);
                }
              }
            }
            iVar26 = iVar26 + 1;
            iVar13 = iVar13 + 1;
          } while (iVar26 < iVar20);
          iVar26 = *(int *)(param_1 + 0x398);
        }
        iVar49 = iVar49 + 1;
      } while (iVar49 < iVar26);
    }
    pthread_mutex_unlock(__mutex);
    iVar26 = (int)(fVar56 - fVar60) + lVar7;
    iVar13 = (int)(fVar65 / fVar63) + iVar26;
    if (iVar26 < iVar13) {
      iVar49 = iVar35 * iVar26;
      uVar28 = lVar6 + (int)fVar61;
      iVar20 = -uVar28;
      iVar27 = (int)(fVar64 / fVar63);
      uVar37 = uVar28 + iVar27;
      do {
        if (((int)uVar28 < (int)uVar37) && (iVar26 < iVar46 && -1 < iVar26)) {
          uVar29 = uVar28;
          do {
            uVar21 = uVar29 >> 0x1f;
            if (iVar35 <= (int)uVar29) {
              uVar21 = 1;
            }
            if ((uVar21 == 0) &&
               (*(char *)(param_2[3] + uVar29 + iVar49) ==
                *(char *)(*(int *)(param_1 + 0x38) + uVar29 + iVar20))) {
              *(undefined1 *)(param_2[3] + uVar29 + iVar49) = 0;
            }
            uVar29 = uVar29 + 1;
          } while (uVar37 != uVar29);
        }
        iVar26 = iVar26 + 1;
        iVar49 = iVar49 + iVar35;
        iVar20 = iVar20 + iVar27;
      } while (iVar26 != iVar13);
    }
    FUN_001019b8(&local_4e0,"1");
    FUN_000723e8(auStack_3c0,&local_4e0);
    if (local_4e0 != local_4d8) {
      operator_delete(local_4e0);
    }
    local_354 = (undefined4 *******)0x0;
    local_350 = 0.0;
    local_34c[0] = (undefined4 ******)0x0;
    local_5d4 = (**(code **)(**(int **)(param_1 + 8) + 8))
                          (*(int **)(param_1 + 8),param_2,param_1 + 0x28,param_3,
                           *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                           &local_354,param_6);
    FUN_0024f8a8(auStack_554,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                 ,0x1d1a);
    poVar5 = (ostream *)FUN_0024ffcc(auStack_554);
    std::__ostream_insert<char,std::char_traits<char>>(poVar5,"dynamic_segment ret=",0x14);
    std::ostream::_M_insert<bool>(SUB41(poVar5,0));
    FUN_0024ff84(auStack_554);
    if (local_5d4 != 0) {
      local_3d8 = (undefined4 ******)*param_3;
      local_3d4 = (undefined4 ******)param_3[1];
      if ((*(int *)(param_5 + 8) == 0) ||
         (iVar35 = (**(code **)(param_5 + 0xc))(param_5,&local_3d8), iVar35 == 0)) {
        iVar35 = 0;
      }
      else {
        FUN_0010822c(local_14c,&local_354);
        fVar60 = (float)FUN_000a2ae0();
        FUN_000ca590((fVar60 / 2000.0) * -2.0,local_14c,local_14c,0,0,0);
        pppppppuVar22 = local_14c[0];
        iVar46 = FUN_00100bb8(local_14c[0],(int)local_14c[1] - (int)local_14c[0] >> 3,&local_3d8);
        local_14c[0] = (undefined4 *******)0x0;
        local_14c[1] = (undefined4 *******)0x0;
        local_14c[2] = (undefined4 *******)0x0;
        if (pppppppuVar22 == (undefined4 *******)0x0) {
          if (iVar46 == 0) goto LAB_0011e340;
        }
        else {
          operator_delete(pppppppuVar22);
          if (iVar46 == 0) {
LAB_0011e340:
            pppppppuVar22 = local_354;
            iVar46 = (int)local_350 - (int)local_354 >> 3;
            ppppppuVar9 = local_3d4;
            ppppppuVar14 = local_3d8;
            ppppppuVar58 = local_3d4;
            ppppppuVar54 = local_3d8;
            if (0 < iVar46) {
              if (iVar46 < 5) {
                iVar26 = 0;
              }
              else {
                iVar26 = 0;
                pppppppuVar30 = local_354;
                do {
                  ppppppuVar52 = *pppppppuVar30;
                  iVar26 = iVar26 + 4;
                  ppppppuVar55 = pppppppuVar30[1];
                  ppppppuVar53 = pppppppuVar30[2];
                  ppppppuVar57 = pppppppuVar30[3];
                  if ((float)ppppppuVar14 < (float)ppppppuVar52) {
                    ppppppuVar14 = ppppppuVar52;
                  }
                  if ((float)ppppppuVar52 < (float)ppppppuVar54) {
                    ppppppuVar54 = ppppppuVar52;
                  }
                  ppppppuVar52 = pppppppuVar30[4];
                  if ((float)ppppppuVar9 < (float)ppppppuVar55) {
                    ppppppuVar9 = ppppppuVar55;
                  }
                  if ((float)ppppppuVar55 < (float)ppppppuVar58) {
                    ppppppuVar58 = ppppppuVar55;
                  }
                  ppppppuVar55 = pppppppuVar30[5];
                  if ((float)ppppppuVar14 < (float)ppppppuVar53) {
                    ppppppuVar14 = ppppppuVar53;
                  }
                  ppppppuVar62 = ppppppuVar54;
                  if ((float)ppppppuVar53 < (float)ppppppuVar54) {
                    ppppppuVar62 = ppppppuVar53;
                  }
                  ppppppuVar54 = pppppppuVar30[6];
                  if ((float)ppppppuVar9 < (float)ppppppuVar57) {
                    ppppppuVar9 = ppppppuVar57;
                  }
                  ppppppuVar53 = ppppppuVar58;
                  if ((float)ppppppuVar57 < (float)ppppppuVar58) {
                    ppppppuVar53 = ppppppuVar57;
                  }
                  ppppppuVar58 = pppppppuVar30[7];
                  if ((float)ppppppuVar14 < (float)ppppppuVar52) {
                    ppppppuVar14 = ppppppuVar52;
                  }
                  if ((float)ppppppuVar62 <= (float)ppppppuVar52) {
                    ppppppuVar52 = ppppppuVar62;
                  }
                  if ((float)ppppppuVar9 < (float)ppppppuVar55) {
                    ppppppuVar9 = ppppppuVar55;
                  }
                  if ((float)ppppppuVar53 <= (float)ppppppuVar55) {
                    ppppppuVar55 = ppppppuVar53;
                  }
                  if ((float)ppppppuVar14 < (float)ppppppuVar54) {
                    ppppppuVar14 = ppppppuVar54;
                  }
                  if ((float)ppppppuVar52 <= (float)ppppppuVar54) {
                    ppppppuVar54 = ppppppuVar52;
                  }
                  if ((float)ppppppuVar9 < (float)ppppppuVar58) {
                    ppppppuVar9 = ppppppuVar58;
                  }
                  if ((float)ppppppuVar55 <= (float)ppppppuVar58) {
                    ppppppuVar58 = ppppppuVar55;
                  }
                  HintPreloadData(pppppppuVar30 + 0x27);
                  pppppppuVar30 = pppppppuVar30 + 8;
                } while (iVar26 != (iVar46 - 5U & 0xfffffffc) + 4);
              }
              local_354 = local_354 + iVar26 * 2;
              do {
                iVar26 = iVar26 + 1;
                uVar1 = *(undefined8 *)local_354;
                local_354 = local_354 + 2;
                ppppppuVar52 = (undefined4 ******)uVar1;
                if ((float)ppppppuVar14 < (float)ppppppuVar52) {
                  ppppppuVar14 = ppppppuVar52;
                }
                ppppppuVar53 = (undefined4 ******)((ulonglong)uVar1 >> 0x20);
                if ((float)ppppppuVar52 < (float)ppppppuVar54) {
                  ppppppuVar54 = ppppppuVar52;
                }
                if ((float)ppppppuVar9 < (float)ppppppuVar53) {
                  ppppppuVar9 = ppppppuVar53;
                }
                if ((float)ppppppuVar53 < (float)ppppppuVar58) {
                  ppppppuVar58 = ppppppuVar53;
                }
              } while (iVar26 < iVar46);
            }
            local_354 = (undefined4 *******)0x0;
            local_350 = 0.0;
            local_34c[0] = (undefined4 ******)0x0;
            if (pppppppuVar22 != (undefined4 *******)0x0) {
              operator_delete(pppppppuVar22);
            }
            local_250 = ppppppuVar54;
            local_24c[0] = ppppppuVar9;
            FUN_0010c3c4(&local_354,&local_250);
            local_250 = ppppppuVar14;
            local_24c[0] = ppppppuVar9;
            FUN_0010c3c4(&local_354,&local_250);
            local_250 = ppppppuVar14;
            local_24c[0] = ppppppuVar58;
            FUN_0010c3c4(&local_354,&local_250);
            local_250 = ppppppuVar54;
            local_24c[0] = ppppppuVar58;
            FUN_0010c3c4(&local_354,&local_250);
            fVar60 = (float)FUN_000a2ae0();
            FUN_000ca590(fVar60 / 2000.0 + fVar60 / 2000.0,&local_354,&local_354,0,0,0);
          }
          if (local_14c[0] != (undefined4 *******)0x0) {
            operator_delete(local_14c[0]);
          }
        }
      }
      iVar46 = FUN_0004be1c();
      if (iVar46 != 0) {
        FUN_0004d808(&local_4c8);
        FUN_0004bec4(&local_4b0);
        FUN_0002c208(local_14c,&local_4c8,&local_4b0);
        if (local_4b0 != local_4a8) {
          operator_delete(local_4b0);
        }
        if (local_4c8 != local_4c0) {
          operator_delete(local_4c8);
        }
        local_3f0[0] = (undefined1 *)0x0;
        FUN_00101b94(&local_250,local_3f0);
        pppppuVar59 = (undefined4 *****)0x0;
        *local_250 = (undefined4 *****)*param_3;
        if (iVar35 != 0) {
          pppppuVar59 = (undefined4 *****)0x3f800000;
        }
        local_250[1] = (undefined4 *****)param_3[1];
        local_250[2] = pppppuVar59;
        local_250[3] = local_3d8;
        local_250[4] = local_3d4;
        FUN_00069ad0(&local_498,local_14c,&DAT_003daabc);
        FUN_001073d0(param_1,&local_498,1);
        if (local_498 != local_490) {
          operator_delete(local_498);
        }
        FUN_00069ad0(&local_480,local_14c,".dseg");
        FUN_0014dc64(&local_480,&local_398,&local_250);
        if (local_480 != local_478) {
          operator_delete(local_480);
        }
        if (local_250 != (undefined4 ******)0x0) {
          operator_delete(local_250);
        }
        if ((undefined4 ********)local_14c[0] != local_14c + 2) {
          operator_delete(local_14c[0]);
        }
      }
      FUN_00102b7c(&local_354);
      FUN_00102bf8(&local_354);
      FUN_001020e0(&local_354);
      iVar35 = (int)local_350 - (int)local_354 >> 3;
      if (0 < iVar35) {
        pppppppuVar22 = local_354;
        iVar46 = param_1;
        do {
          ppppppuVar9 = *pppppppuVar22;
          iVar26 = iVar46 + 8;
          ppppppuVar14 = pppppppuVar22[1];
          pppppppuVar22 = pppppppuVar22 + 2;
          *(undefined4 *******)(iVar46 + 0x3b8) = ppppppuVar9;
          *(undefined4 *******)(iVar46 + 0x3bc) = ppppppuVar14;
          iVar46 = iVar26;
        } while (iVar26 != ((int)local_350 - (int)local_354) + param_1);
      }
      *(int *)(param_1 + 0x3b4) = iVar35;
    }
    FUN_001019b8(&local_420,"2");
    FUN_000723e8(auStack_3c0,&local_420);
    if (local_420 != &local_418) {
      operator_delete(local_420);
    }
    if (local_354 != (undefined4 *******)0x0) {
      operator_delete(local_354);
    }
    if (local_5d4 == 0) goto LAB_0011f05e;
    iVar35 = *(int *)(param_1 + 0x3b4);
    local_4e0 = (undefined4 **)0x0;
    local_4dc = (undefined4 *)0x0;
    local_4d8[0] = (undefined4 *)0x0;
    local_4c8 = (undefined4 *)0x0;
    local_4c4 = 0;
    local_4c0[0] = 0;
    local_4b0 = (undefined4 *)0x0;
    local_4ac = 0;
    local_4a8[0] = 0;
    local_498 = (undefined4 *)0x0;
    local_494 = (undefined4 *)0x0;
    local_490[0] = 0;
    if (0 < iVar35) {
      iVar46 = param_1 + 0x3f0;
      iVar26 = 0;
      do {
        if (local_4dc == local_4d8[0]) {
          FUN_0007a854(&local_4e0,iVar46 + -0x38);
          iVar35 = *(int *)(param_1 + 0x3b4);
        }
        else {
          if (local_4dc != (undefined4 *)0x0) {
            HintPreloadData(iVar46);
            uVar15 = *(undefined4 *)(iVar46 + -0x34);
            *local_4dc = *(undefined4 *)(iVar46 + -0x38);
            local_4dc[1] = uVar15;
          }
          local_4dc = local_4dc + 2;
        }
        iVar26 = iVar26 + 1;
        iVar46 = iVar46 + 8;
      } while (iVar26 < iVar35);
    }
    FUN_001019b8(local_468,"3");
    FUN_000723e8(auStack_3c0,local_468);
    if (local_468[0] != auStack_460) {
      operator_delete(local_468[0]);
    }
    FUN_00102b7c(&local_4e0);
    FUN_001019b8(&local_450,"4");
    FUN_000723e8(auStack_3c0,&local_450);
    if (local_450 != (undefined4 ******)local_448) {
      operator_delete(local_450);
    }
    FUN_0010cbcc(param_1,&local_4e0,&local_4c8);
    FUN_0011ca90(param_1,&local_4c8,param_3,&local_4b0,&local_498,0);
    FUN_00102b7c(&local_4b0);
    puVar2 = local_494;
    for (puVar34 = local_498; puVar2 != puVar34; puVar34 = puVar34 + 3) {
      FUN_00102b7c(puVar34);
    }
    FUN_001019b8(&local_438,"5");
    FUN_000723e8(auStack_3c0,&local_438);
    if (local_438 != local_430) {
      operator_delete(local_438);
    }
    FUN_0024f8a8(auStack_54c,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                 ,0x1d87);
    poVar5 = (ostream *)FUN_0024ffcc(auStack_54c);
    std::__ostream_insert<char,std::char_traits<char>>(poVar5,"calc_dynamic polygon=",0x15);
    poVar5 = std::ostream::_M_insert<unsigned_long>((ulong)poVar5);
    std::__ostream_insert<char,std::char_traits<char>>(poVar5,",holes=",7);
    std::ostream::_M_insert<unsigned_long>((ulong)poVar5);
    FUN_0024ff84(auStack_54c);
    if (0x17 < (uint)(local_4ac - (int)local_4b0)) {
      local_480 = (undefined4 *)0x0;
      local_47c = 0;
      local_478[0] = 0;
      fVar60 = (float)FUN_000a2ae0();
      FUN_000ca590(fVar60 / 2000.0,&local_4b0,&local_480,0,0,0);
      FUN_00109e50(&local_420,param_1,&local_480);
      FUN_001019b8(&local_408,"6");
      FUN_000723e8(auStack_3c0,&local_408);
      if (local_408 != local_400) {
        operator_delete(local_408);
      }
      FUN_000294b0(__mutex);
      if (*(int *)(param_1 + 0xc) <
          (*(int *)(param_1 + 0x48) - *(int *)(param_1 + 0x44) >> 2) * -0x3f03f03f) {
        local_5d4 = iVar36;
      }
      else {
        pbVar31 = *(byte **)(param_1 + 0x380);
        pbVar44 = *(byte **)(param_1 + 900);
        if (pbVar44 != pbVar31) {
          pbVar38 = pbVar31 + 1;
          pbVar23 = pbVar44 + (1 - (int)pbVar38);
          pbVar16 = (byte *)(1U - (int)pbVar38 & 3);
          if (pbVar23 <= pbVar16) {
            pbVar16 = pbVar23;
          }
          if (pbVar23 < (byte *)0x5) {
            pbVar16 = pbVar23;
          }
          if (pbVar16 == (byte *)0x0) {
            pbVar39 = pbVar31;
          }
          else {
            *pbVar31 = *pbVar31 & 0xfe;
            pbVar39 = pbVar38;
            if (pbVar16 != (byte *)0x1) {
              pbVar39 = pbVar31 + 2;
              pbVar31[1] = pbVar31[1] & 0xfe;
              if (pbVar16 != (byte *)0x2) {
                pbVar39 = pbVar31 + 3;
                if (pbVar16 == (byte *)0x4) {
                  pbVar39 = pbVar31 + 4;
                }
                pbVar31[2] = pbVar31[2] & 0xfe;
                if (pbVar16 == (byte *)0x4) {
                  pbVar31[3] = pbVar31[3] & 0xfe;
                }
              }
            }
            if (pbVar23 == pbVar16) goto LAB_0011ea74;
          }
          uVar28 = ((int)pbVar23 - (int)pbVar16) - 4U >> 2;
          iVar36 = (uVar28 + 1) * 4;
          if ((byte *)0x2 < pbVar44 + (-(int)pbVar16 - (int)pbVar38)) {
            puVar32 = (uint *)(pbVar31 + (int)pbVar16);
            if (uVar28 - 8 < 0xfffffff6 || uVar28 == 0xfffffffe) {
              puVar24 = puVar32 + 8;
              puVar32 = puVar32 + 8;
              uVar37 = 8;
              while( true ) {
                HintPreloadData(puVar24 + 0x11);
                puVar32[-8] = puVar24[-8] & 0xfefefefe;
                puVar32[-7] = puVar24[-7] & 0xfefefefe;
                puVar32[-6] = puVar24[-6] & 0xfefefefe;
                puVar32[-5] = puVar24[-5] & 0xfefefefe;
                puVar32[-4] = puVar24[-4] & 0xfefefefe;
                puVar32[-3] = puVar24[-3] & 0xfefefefe;
                puVar32[-2] = puVar24[-2] & 0xfefefefe;
                puVar32[-1] = puVar24[-1] & 0xfefefefe;
                if ((uVar28 - 8 & 0xfffffff8) + 0x10 == uVar37 + 8) break;
                puVar24 = puVar24 + 8;
                puVar32 = puVar32 + 8;
                uVar37 = uVar37 + 8;
              }
            }
            else {
              uVar37 = 0;
              puVar24 = puVar32;
            }
            puVar24 = puVar24 + -1;
            do {
              puVar24 = puVar24 + 1;
              uVar37 = uVar37 + 1;
              *puVar32 = *puVar24 & 0xfefefefe;
              puVar32 = puVar32 + 1;
            } while (uVar37 < uVar28 + 1);
            pbVar39 = pbVar39 + iVar36;
            if ((int)pbVar23 - (int)pbVar16 == iVar36) goto LAB_0011ea74;
          }
          *pbVar39 = *pbVar39 & 0xfe;
          if ((pbVar44 != pbVar39 + 1) && (pbVar39[1] = pbVar39[1] & 0xfe, pbVar44 != pbVar39 + 2))
          {
            pbVar39[2] = pbVar39[2] & 0xfe;
          }
        }
LAB_0011ea74:
        FUN_00109e50(&local_3d8,param_1,&local_4b0);
        for (; local_3cc != (_Rb_tree_node_base *)&local_3d4;
            local_3cc = (_Rb_tree_node_base *)std::_Rb_tree_increment(local_3cc)) {
          iVar36 = (int)*(short *)(local_3cc + 0x10) - *(int *)(param_1 + 0x38c);
          iVar35 = (int)*(short *)(local_3cc + 0x12) - *(int *)(param_1 + 0x390);
          if ((-1 < iVar36 && -1 < iVar35) && (iVar36 < *(int *)(param_1 + 0x394))) {
            iVar13 = *(int *)(param_1 + 0x398);
            bVar18 = (byte)iVar36;
            iVar46 = iVar13;
            iVar26 = iVar35;
            if (iVar35 < iVar13) {
              iVar26 = *(int *)(param_1 + 0x394) * iVar35 + iVar36;
              iVar46 = *(int *)(param_1 + 0x380);
              bVar18 = *(byte *)(iVar46 + iVar26) | 1;
            }
            if (iVar35 < iVar13) {
              *(byte *)(iVar46 + iVar26) = bVar18;
            }
          }
        }
        pbVar44 = *(byte **)(param_1 + 900);
        pbVar31 = *(byte **)(param_1 + 0x380);
        while (pbVar16 = pbVar31, pbVar44 != pbVar16) {
          pbVar31 = pbVar16 + 1;
          if ((int)((uint)*pbVar16 << 0x1d) < 0) {
            *pbVar16 = *pbVar16 & 0xfe;
          }
        }
        for (; local_414 != a_Stack_41c;
            local_414 = (_Rb_tree_node_base *)std::_Rb_tree_increment(local_414)) {
          iVar36 = (int)*(short *)(local_414 + 0x10) - *(int *)(param_1 + 0x38c);
          iVar35 = (int)*(short *)(local_414 + 0x12) - *(int *)(param_1 + 0x390);
          if ((-1 < iVar36 && -1 < iVar35) && (iVar36 < *(int *)(param_1 + 0x394))) {
            iVar13 = *(int *)(param_1 + 0x398);
            bVar18 = (byte)iVar36;
            iVar46 = iVar13;
            iVar26 = iVar35;
            if (iVar35 < iVar13) {
              iVar26 = *(int *)(param_1 + 0x394) * iVar35 + iVar36;
              iVar46 = *(int *)(param_1 + 0x380);
              bVar18 = *(byte *)(iVar46 + iVar26) | 4;
            }
            if (iVar35 < iVar13) {
              *(byte *)(iVar46 + iVar26) = bVar18;
            }
          }
        }
        FUN_001019b8(local_3f0,"7");
        FUN_000723e8(auStack_3c0,local_3f0);
        if (local_3f0[0] != auStack_3e8) {
          operator_delete(local_3f0[0]);
        }
        FUN_00106128(param_1,&local_4b0,&local_498,param_4);
        FUN_000f30d4(&DAT_004a595c,0x53,param_4);
        pvVar33 = *(void **)(param_1 + 0x78);
        if (pvVar33 == *(void **)(param_1 + 0x7c)) {
          FUN_0010b0ec(param_1 + 0x74,param_4);
        }
        else {
          pvVar10 = (void *)0x0;
          if (pvVar33 != (void *)0x0) {
            pvVar10 = memcpy(pvVar33,param_4,0x288);
          }
          *(int *)(param_1 + 0x78) = (int)pvVar10 + 0x288;
        }
        local_354 = (undefined4 *******)(local_4ac - (int)local_4b0 >> 3);
        if (&DAT_00000020 < local_354) {
          local_354 = (undefined4 *******)&DAT_00000020;
LAB_0011ebec:
          iVar36 = 0;
          pppppppuVar22 = &local_354;
          do {
            iVar35 = iVar36 * 2;
            iVar36 = iVar36 + 1;
            ppppppuVar9 = (undefined4 ******)(local_4b0 + iVar35)[1];
            pppppppuVar22[1] = (undefined4 ******)local_4b0[iVar35];
            pppppppuVar22[2] = ppppppuVar9;
            pppppppuVar22 = pppppppuVar22 + 2;
          } while (iVar36 < (int)local_354);
        }
        else if (local_354 != (undefined4 *******)0x0) goto LAB_0011ebec;
        FUN_0010b0c4(param_1 + 0x44,&local_354);
        local_450 = (undefined4 ******)0x0;
        local_44c = (undefined4 ******)0x0;
        local_448[0] = (undefined4 ****)0x0;
        local_438 = (undefined4 **)0x0;
        local_434 = (undefined4 *)0x0;
        local_430[0] = (undefined4 *)0x0;
        local_408 = (undefined4 **)0x0;
        local_404 = (undefined4 *)0x0;
        local_400[0] = (undefined4 *)0x0;
        FUN_0024f8a8(auStack_53c,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                     ,0x1dc8);
        poVar5 = (ostream *)FUN_0024ffcc(auStack_53c);
        std::operator<<(poVar5,"dynamic_segment mapOverLap start...");
        FUN_0024ff84(auStack_53c);
        iVar36 = (*(int *)(param_1 + 0x48) - *(int *)(param_1 + 0x44) >> 2) * -0x3f03f03f;
        iVar35 = *(int *)(param_1 + 0x60) - *(int *)(param_1 + 0x5c);
        iVar46 = *(int *)(param_1 + 0x6c) - *(int *)(param_1 + 0x68) >> 2;
        FUN_0024f8a8(auStack_534,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                     ,0x1dcc);
        poVar5 = (ostream *)FUN_0024ffcc(auStack_534);
        std::__ostream_insert<char,std::char_traits<char>>
                  (poVar5,"dynamic_segment roomNumber = ",0x1d);
        poVar5 = (ostream *)std::ostream::operator<<(poVar5,iVar36);
        std::__ostream_insert<char,std::char_traits<char>>(poVar5," , colorNumber = ",0x11);
        poVar5 = (ostream *)std::ostream::operator<<(poVar5,iVar35);
        std::__ostream_insert<char,std::char_traits<char>>(poVar5,", areaNumber = ",0xf);
        std::ostream::operator<<(poVar5,iVar46);
        FUN_0024ff84(auStack_534);
        ppppppuVar9 = local_450;
        ppppppuVar14 = local_44c;
        if (0 < iVar36) {
          iVar13 = 0;
          iVar26 = 0;
          do {
            iVar20 = *(int *)(param_1 + 0x44);
            iVar49 = *(int *)(iVar20 + iVar13);
            local_14c[0] = (undefined4 *******)0x0;
            local_14c[1] = (undefined4 *******)0x0;
            uVar28 = iVar49 * 8;
            local_14c[2] = (undefined4 *******)0x0;
            if (uVar28 == 0) {
              local_14c[0] = (undefined4 *******)0x0;
            }
            else {
              if (0x1fffffff < (uint)((int)uVar28 >> 3)) {
                    /* WARNING: Subroutine does not return */
                std::__throw_bad_alloc();
              }
              local_14c[0] = operator_new(uVar28);
            }
            pppppppuVar22 = local_14c[0] + iVar49 * 2;
            local_14c[2] = pppppppuVar22;
            if ((int)uVar28 >> 3 != 0) {
              memmove(local_14c[0],(void *)(iVar20 + iVar13 + 4),uVar28);
            }
            local_14c[1] = pppppppuVar22;
            FUN_00102b7c(local_14c);
            FUN_001098c4(&local_450,local_14c);
            if (iVar26 < iVar46) {
              if (iVar36 + -1 == iVar26) goto LAB_0011f132;
              if (local_404 == local_400[0]) {
                FUN_000347ac(&local_408);
              }
              else {
                if (local_404 != (undefined4 *)0x0) {
                  *local_404 = *(undefined4 *)(*(int *)(param_1 + 0x68) + iVar26 * 4);
                }
                local_404 = local_404 + 1;
              }
LAB_0011ed26:
              if (iVar35 <= iVar26) goto LAB_0011ede4;
LAB_0011ed2c:
              local_250 = (undefined4 ******)(int)*(char *)(*(int *)(param_1 + 0x5c) + iVar26);
              FUN_0010b1a0(&local_438,&local_250);
            }
            else {
              if (iVar36 + -1 == iVar26) {
LAB_0011f132:
                local_250 = (undefined4 ******)FUN_00107dcc(param_2,param_3,local_14c);
                FUN_0007546c(&local_408,&local_250);
                goto LAB_0011ed26;
              }
              fVar60 = (float)FUN_00100fb8(local_14c[0],local_14c[1]);
              local_250 = (undefined4 ******)((fVar60 / fVar63) / fVar63);
              FUN_0007546c(&local_408,&local_250);
              if (iVar26 < iVar35) goto LAB_0011ed2c;
LAB_0011ede4:
              local_250 = (undefined4 ******)0xffffffff;
              if (local_434 == local_430[0]) {
                FUN_00033a18(&local_438,&local_250);
              }
              else {
                if (local_434 != (undefined4 *)0x0) {
                  *local_434 = 0xffffffff;
                }
                local_434 = local_434 + 1;
              }
            }
            if (local_14c[0] != (undefined4 *******)0x0) {
              operator_delete(local_14c[0]);
            }
            iVar26 = iVar26 + 1;
            iVar13 = iVar13 + 0x104;
            ppppppuVar9 = local_450;
            ppppppuVar14 = local_44c;
          } while (iVar26 != iVar36);
        }
        while (ppppppuVar54 = local_44c, local_44c != ppppppuVar9) {
          local_44c = ppppppuVar14;
          fVar60 = (float)FUN_000a2ae0();
          FUN_000ca590(fVar60 / 2000.0,ppppppuVar9,ppppppuVar9,0,0,0);
          ppppppuVar9 = ppppppuVar9 + 3;
          ppppppuVar14 = local_44c;
          local_44c = ppppppuVar54;
        }
        local_44c = ppppppuVar14;
        FUN_0024f8a8(auStack_52c,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                     ,0x1dfb);
        poVar5 = (ostream *)FUN_0024ffcc(auStack_52c);
        std::__ostream_insert<char,std::char_traits<char>>
                  (poVar5,"dynamic_segment mapOverLayTempRegions = ",0x28);
        poVar5 = std::ostream::_M_insert<unsigned_long>((ulong)poVar5);
        std::__ostream_insert<char,std::char_traits<char>>(poVar5," , regionsColor = ",0x12);
        poVar5 = std::ostream::_M_insert<unsigned_long>((ulong)poVar5);
        std::__ostream_insert<char,std::char_traits<char>>(poVar5,", regionsAreas = ",0x11);
        std::ostream::_M_insert<unsigned_long>((ulong)poVar5);
        FUN_0024ff84(auStack_52c);
        local_504 = (void *)0x0;
        uVar28 = (int)local_404 - (int)local_408;
        local_500 = (void *)0x0;
        local_4fc = 0;
        if ((int)uVar28 >> 2 == 0) {
          iVar36 = 0;
          local_500 = (void *)0x0;
          uVar37 = uVar28;
        }
        else {
          if (0x3fffffff < (uint)((int)uVar28 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          local_500 = operator_new(uVar28);
          uVar37 = (int)local_404 - (int)local_408;
          iVar36 = (int)uVar37 >> 2;
        }
        local_4fc = uVar28 + (int)local_500;
        local_504 = local_500;
        if (iVar36 != 0) {
          local_500 = memmove(local_500,local_408,uVar37);
        }
        local_500 = (void *)((int)local_500 + uVar37);
        FUN_00113fc8(&local_504,&local_450,&local_438);
        if (local_504 != (void *)0x0) {
          operator_delete(local_504);
        }
        local_14c[0] = (undefined4 *******)local_450;
        local_14c[1] = (undefined4 *******)local_44c;
        local_14c[2] = (undefined4 *******)local_448[0];
        local_44c = (undefined4 ******)0x0;
        local_448[0] = (undefined4 ****)0x0;
        FUN_00107da0(local_14c);
        FUN_0024f8a8(auStack_524,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                     ,0x1e04);
        poVar5 = (ostream *)FUN_0024ffcc(auStack_524);
        std::operator<<(poVar5,"dynamic_segment mapOverLay finished...");
        FUN_0024ff84(auStack_524);
        pvVar33 = *(void **)(param_1 + 0x5c);
        *(undefined4 *)(param_1 + 0x60) = 0;
        *(undefined4 *)(param_1 + 0x5c) = 0;
        *(undefined4 *)(param_1 + 100) = 0;
        iVar36 = (int)local_434 - (int)local_438;
        if (pvVar33 != (void *)0x0) {
          operator_delete(pvVar33);
        }
        if (0 < iVar36 >> 2) {
          iVar35 = 0;
          do {
            puVar40 = *(undefined1 **)(param_1 + 0x60);
            local_14c[0] = (undefined4 *******)
                           CONCAT31(local_14c[0]._1_3_,*(undefined1 *)((int)local_438 + iVar35));
            if (puVar40 == *(undefined1 **)(param_1 + 100)) {
              FUN_001122d8(param_1 + 0x5c,local_14c);
            }
            else {
              iVar46 = 0;
              if (puVar40 != (undefined1 *)0x0) {
                *puVar40 = *(undefined1 *)((int)local_438 + iVar35);
                iVar46 = *(int *)(param_1 + 0x60);
              }
              *(int *)(param_1 + 0x60) = iVar46 + 1;
            }
            iVar35 = iVar35 + 4;
          } while (iVar35 != iVar36);
        }
        pvVar33 = *(void **)(param_1 + 0x68);
        *(undefined4 *)(param_1 + 0x6c) = 0;
        *(undefined4 *)(param_1 + 0x68) = 0;
        *(undefined4 *)(param_1 + 0x70) = 0;
        iVar36 = (int)local_404 - (int)local_408;
        if (pvVar33 != (void *)0x0) {
          operator_delete(pvVar33);
        }
        if (0 < iVar36 >> 2) {
          iVar35 = 0;
          do {
            puVar34 = *(undefined4 **)(param_1 + 0x6c);
            if (puVar34 == *(undefined4 **)(param_1 + 0x70)) {
              FUN_000347ac(param_1 + 0x68);
            }
            else {
              if (puVar34 != (undefined4 *)0x0) {
                *puVar34 = *(undefined4 *)((int)local_408 + iVar35);
              }
              *(undefined4 **)(param_1 + 0x6c) = puVar34 + 1;
            }
            iVar35 = iVar35 + 4;
          } while (iVar35 != iVar36);
        }
        ppuVar3 = local_438;
        local_434 = (undefined4 *)0x0;
        local_438 = (undefined4 **)0x0;
        local_430[0] = (undefined4 *)0x0;
        if (ppuVar3 != (undefined4 **)0x0) {
          operator_delete(ppuVar3);
        }
        ppuVar3 = local_408;
        local_404 = (undefined4 *)0x0;
        local_408 = (undefined4 **)0x0;
        local_400[0] = (undefined4 *)0x0;
        if (ppuVar3 != (undefined4 **)0x0) {
          operator_delete(ppuVar3);
        }
        FUN_0024f8a8(auStack_51c,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                     ,0x1e11);
        poVar5 = (ostream *)FUN_0024ffcc(auStack_51c);
        std::operator<<(poVar5,"dynamic_segment mapOverLap end...");
        FUN_0024ff84(auStack_51c);
        local_250 = (undefined4 ******)(local_47c - (int)local_480 >> 3);
        if (0 < (int)local_250) {
          ppppppuVar14 = (undefined4 ******)0x0;
          ppppppuVar9 = &local_250;
          do {
            iVar36 = (int)ppppppuVar14 * 2;
            ppppppuVar14 = (undefined4 ******)((int)ppppppuVar14 + 1);
            pppppuVar59 = (undefined4 *****)(local_480 + iVar36)[1];
            ppppppuVar9[1] = (undefined4 *****)local_480[iVar36];
            ppppppuVar9[2] = pppppuVar59;
            ppppppuVar9 = ppppppuVar9 + 2;
          } while (ppppppuVar14 != local_250);
        }
        FUN_0010b0c4(param_1 + 0x50,&local_250);
        pppppppuVar22 = local_354;
        local_14c[0] = (undefined4 *******)0x1;
        local_14c[1] = (undefined4 *******)0x1;
        local_14c[2] = (undefined4 *******)0x1;
        if ((int)local_354 < 1) {
LAB_0011ef48:
          if (local_14c[2] != (undefined4 *******)0x0 || local_14c[1] != (undefined4 *******)0x0) {
            *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0xc);
          }
        }
        else {
          puVar40 = auStack_32c;
          pppppppuVar30 = (undefined4 *******)0x1;
          do {
            __aeabi_idivmod(pppppppuVar30,pppppppuVar22);
            HintPreloadData(puVar40);
            __aeabi_idivmod((undefined4 *******)((int)pppppppuVar30 + 1),pppppppuVar22);
            fVar60 = ((&local_350)[extraout_r1_00 * 2] - (&local_350)[extraout_r1 * 2]) *
                     (*(float *)(puVar40 + -0x20) - (&local_350)[extraout_r1 * 2 + 1]) -
                     (*(float *)(puVar40 + -0x24) - (&local_350)[extraout_r1 * 2]) *
                     ((&local_350)[extraout_r1_00 * 2 + 1] - (&local_350)[extraout_r1 * 2 + 1]);
            if (1e-08 < fVar60) {
              iVar36 = 1;
            }
            else if (fVar60 < -1e-08) {
              iVar36 = 2;
            }
            else {
              iVar36 = 0;
            }
            local_14c[iVar36] = (undefined4 *******)0x0;
            if (pppppppuVar22 == pppppppuVar30) goto LAB_0011ef48;
            puVar40 = puVar40 + 8;
            pppppppuVar30 = (undefined4 *******)((int)pppppppuVar30 + 1);
          } while (local_14c[2] != (undefined4 *******)0x0 ||
                   local_14c[1] != (undefined4 *******)0x0);
        }
        FUN_0024f8a8(auStack_514,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                     ,0x1e23);
        poVar5 = (ostream *)FUN_0024ffcc(auStack_514);
        std::__ostream_insert<char,std::char_traits<char>>(poVar5,"room showing, good=",0x13);
        poVar5 = std::ostream::_M_insert<bool>(SUB41(poVar5,0));
        std::__ostream_insert<char,std::char_traits<char>>(poVar5,",id=",4);
        std::ostream::operator<<(poVar5,*(int *)(param_1 + 0x10));
        FUN_0024ff84(auStack_514);
        local_14c[1] = (undefined4 *******)0x0;
        local_14c[2] = local_354;
        local_14c[0] = *(undefined4 ********)(param_1 + 0xc);
        if (0 < (int)local_354) {
          memcpy(auStack_140,&local_350,(int)local_354 << 3);
        }
        FUN_000f30d4(&DAT_004a595c,0x52,local_14c);
        if (local_408 != (undefined4 **)0x0) {
          operator_delete(local_408);
        }
        if (local_438 != (undefined4 **)0x0) {
          operator_delete(local_438);
        }
        FUN_00107da0(&local_450);
        FUN_0002fc74(&local_3d8,local_3d0);
      }
      local_580 = &local_3d8;
      pthread_mutex_unlock(__mutex);
      FUN_001019b8(local_580,"8");
      FUN_000723e8(auStack_3c0,local_580);
      if (local_3d8 != &local_3d0) {
        operator_delete(local_3d8);
      }
      *(undefined1 *)(param_1 + 0x14) = 0;
      FUN_0002fc74(&local_420,local_418);
      if (local_480 != (undefined4 *)0x0) {
        operator_delete(local_480);
      }
      FUN_00107da0(&local_498);
      if (local_4b0 != (undefined4 *)0x0) {
        operator_delete(local_4b0);
      }
      if (local_4c8 != (undefined4 *)0x0) {
        operator_delete(local_4c8);
      }
      iVar36 = local_5d4;
      if (local_4e0 != (undefined4 **)0x0) {
        operator_delete(local_4e0);
      }
      goto LAB_0011f05e;
    }
    FUN_0024f8a8(auStack_544,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                 ,0x1d8a);
    poVar5 = (ostream *)FUN_0024ffcc(auStack_544);
    std::operator<<(poVar5," empty polygon");
    FUN_0024ff84(auStack_544);
    FUN_0010b908(param_1);
    FUN_00107da0(&local_498);
    if (local_4b0 != (undefined4 *)0x0) {
      operator_delete(local_4b0);
    }
    if (local_4c8 != (undefined4 *)0x0) {
      operator_delete(local_4c8);
    }
    local_5d4 = iVar36;
    if (local_4e0 != (undefined4 **)0x0) {
      operator_delete(local_4e0);
    }
  }
  FUN_0002aa44(&local_398);
  FUN_00063450(auStack_3c0);
LAB_0011dd0e:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x4e8));
  return local_5d4;
}

