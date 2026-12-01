// rea decompile_all
// name: FUN_000dc884
// address: 0xdc884
// body: available
// range: 0xdc884-0xdcccf inclusive
// range: 0xdccf8-0xddb9f inclusive
// range: 0xddc04-0xddd21 inclusive
// range: 0xddd24-0xddfd3 inclusive
// range: 0xddfd6-0xddff5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xddabe to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_000dc884(int *param_1,int param_2,float *param_3,float *param_4,int param_5)

{
  bool bVar1;
  bool bVar2;
  undefined4 *puVar3;
  int iVar4;
  ostream *poVar5;
  size_t sVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  int *piVar16;
  undefined1 *puVar17;
  int *piVar18;
  undefined4 *puVar19;
  int *piVar20;
  undefined4 *puVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  int local_6fc;
  float local_6f8;
  undefined1 auStack_6f4 [8];
  undefined1 auStack_6ec [8];
  undefined1 auStack_6e4 [8];
  undefined1 auStack_6dc [8];
  undefined1 auStack_6d4 [8];
  undefined1 auStack_6cc [8];
  undefined1 auStack_6c4 [8];
  undefined1 auStack_6bc [8];
  undefined1 auStack_6b4 [8];
  undefined1 auStack_6ac [8];
  undefined1 auStack_6a4 [8];
  undefined1 auStack_69c [8];
  undefined1 auStack_694 [8];
  undefined1 auStack_68c [8];
  undefined1 auStack_684 [8];
  float local_67c;
  float local_678;
  float local_674;
  undefined4 local_670;
  int *local_630;
  int *local_61c;
  int local_608 [2];
  float local_600;
  float fStack_5fc;
  float local_5f8;
  float fStack_5f4;
  int local_5f0;
  undefined4 local_5ec;
  int *local_5e8;
  int *local_5a8;
  int *local_588;
  int *local_548;
  char acStack_528 [256];
  char acStack_428 [256];
  char acStack_328 [256];
  char acStack_228 [256];
  char local_128 [20];
  ushort local_114;
  undefined1 local_112;
  
  local_6fc = param_2;
  iVar4 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x18));
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar4);
  }
  sprintf(local_128,"add_edge src=%d, ep=(%f,%f)(%f,%f) dir=%d",local_6fc,(double)*param_3,
          (double)param_3[1],(double)*param_4,(double)param_4[1],param_5);
  FUN_0024f8a8(auStack_6f4,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_graph.cpp"
               ,0x28);
  poVar5 = (ostream *)FUN_0024ffcc(auStack_6f4);
  sVar6 = strlen(local_128);
  std::__ostream_insert<char,std::char_traits<char>>(poVar5,local_128,sVar6);
  FUN_0024ff84(auStack_6f4);
  local_67c = *param_3;
  local_678 = param_3[1];
  local_608[0] = local_6fc;
  local_674 = *param_4;
  local_670 = param_4[1];
  local_5ec = 0;
  local_608[1] = 0xffffffff;
  local_600 = *param_3;
  fStack_5fc = param_3[1];
  local_5f8 = *param_4;
  fStack_5f4 = param_4[1];
  local_5f0 = param_5;
  if (local_6fc < DAT_00468c98) {
    if (param_1[1] == *param_1) {
      puVar17 = auStack_6e4;
      builtin_strncpy(local_128,"  drop, no node",0x10);
      FUN_0024f8a8(puVar17,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_graph.cpp"
                   ,0x32);
      poVar5 = (ostream *)FUN_0024ffcc(puVar17);
      sVar6 = strlen(local_128);
      std::__ostream_insert<char,std::char_traits<char>>(poVar5,local_128,sVar6);
    }
    else {
      fVar22 = (float)FUN_000a2ae0();
      puVar17 = auStack_684 + 0x18;
      piVar8 = (int *)param_1[7];
      piVar16 = (int *)param_1[6];
      iVar4 = (int)piVar8 - (int)piVar16 >> 7;
      iVar11 = (int)piVar8 - (int)piVar16 >> 5;
      local_6f8 = fVar22 / 1000.0;
      if (iVar4 < 1) {
        iVar4 = iVar11;
      }
      else {
        piVar20 = piVar16 + iVar4 * 0x20;
        do {
          iVar4 = piVar16[6];
          HintPreloadData(piVar16 + 0x46);
          if (((((iVar4 == 0 && param_5 == 2) || (iVar4 == 1 && param_5 == 3)) ||
               (iVar4 == 2 && param_5 == 0)) || (iVar4 == 3 && param_5 == 1)) &&
             (iVar4 = FUN_000dbe5c(local_6f8,param_1,piVar16,local_608), iVar4 != 0)) {
            sprintf(acStack_528,
                    "  find adjacent edge, src=%d, ep=(%f,%f)(%f,%f) dir=%d, removing...",*piVar16,
                    (double)(float)piVar16[2],(double)(float)piVar16[3],(double)(float)piVar16[4],
                    (double)(float)piVar16[5],piVar16[6]);
            FUN_0024f8a8(auStack_6a4,
                         "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_graph.cpp"
                         ,0x41);
            poVar5 = (ostream *)FUN_0024ffcc(auStack_6a4);
            sVar6 = strlen(acStack_528);
            std::__ostream_insert<char,std::char_traits<char>>(poVar5,acStack_528,sVar6);
            FUN_0024ff84(auStack_6a4);
            if (local_674 < local_67c) {
              local_67c = local_674;
            }
            fVar22 = (float)piVar16[4];
            if ((float)piVar16[2] <= (float)piVar16[4]) {
              fVar22 = (float)piVar16[2];
            }
            if (fVar22 < local_67c) {
              local_67c = fVar22;
            }
            if (local_670 < local_678) {
              local_678 = local_670;
            }
            fVar22 = (float)piVar16[5];
            if ((float)piVar16[3] <= (float)piVar16[5]) {
              fVar22 = (float)piVar16[3];
            }
            if (fVar22 < local_678) {
              local_678 = fVar22;
            }
            if (local_674 <= local_67c) {
              local_674 = local_67c;
            }
            fVar22 = (float)piVar16[4];
            if ((float)piVar16[4] <= (float)piVar16[2]) {
              fVar22 = (float)piVar16[2];
            }
            if (local_674 < fVar22) {
              local_674 = fVar22;
            }
            goto LAB_000dcca6;
          }
          bVar1 = param_5 == 2;
          iVar4 = piVar16[0xe];
          HintPreloadData(piVar16 + 0x4e);
          if (((iVar4 == 0 && bVar1) || (iVar4 == 1 && param_5 == 3)) ||
             ((iVar4 == 2 && param_5 == 0 || (iVar4 == 3 && param_5 == 1)))) {
            iVar4 = FUN_000dbe5c(local_6f8,param_1,piVar16 + 8,local_608);
            if (iVar4 != 0) {
              sprintf(acStack_428,
                      "  find adjacent edge, src=%d, ep=(%f,%f)(%f,%f) dir=%d, removing...",
                      piVar16[8],(double)(float)piVar16[10],(double)(float)piVar16[0xb],
                      (double)(float)piVar16[0xc],(double)(float)piVar16[0xd],piVar16[0xe]);
              FUN_0024f8a8(auStack_69c,
                           "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_graph.cpp"
                           ,0x41);
              poVar5 = (ostream *)FUN_0024ffcc(auStack_69c);
              sVar6 = strlen(acStack_428);
              std::__ostream_insert<char,std::char_traits<char>>(poVar5,acStack_428,sVar6);
              FUN_0024ff84(auStack_69c);
              if (local_674 < local_67c) {
                local_67c = local_674;
              }
              fVar22 = (float)piVar16[0xc];
              if ((float)piVar16[10] <= (float)piVar16[0xc]) {
                fVar22 = (float)piVar16[10];
              }
              if (fVar22 < local_67c) {
                local_67c = fVar22;
              }
              if (local_670 < local_678) {
                local_678 = local_670;
              }
              fVar22 = (float)piVar16[0xd];
              if ((float)piVar16[0xb] <= (float)piVar16[0xd]) {
                fVar22 = (float)piVar16[0xb];
              }
              if (fVar22 < local_678) {
                local_678 = fVar22;
              }
              if (local_674 <= local_67c) {
                local_674 = local_67c;
              }
              fVar22 = (float)piVar16[0xc];
              if ((float)piVar16[0xc] <= (float)piVar16[10]) {
                fVar22 = (float)piVar16[10];
              }
              if (local_674 < fVar22) {
                local_674 = fVar22;
              }
              piVar16 = piVar16 + 8;
              goto LAB_000dcca6;
            }
            bVar1 = param_5 == 2;
          }
          iVar4 = piVar16[0x16];
          if (iVar4 == 0) {
            bVar2 = bVar1;
          }
          else {
            bVar2 = false;
          }
          if (((bVar2) || (iVar4 == 1 && param_5 == 3)) ||
             ((iVar4 == 2 && param_5 == 0 || (iVar4 == 3 && param_5 == 1)))) {
            iVar4 = FUN_000dbe5c(local_6f8,param_1,piVar16 + 0x10,local_608);
            if (iVar4 != 0) {
              sprintf(acStack_328,
                      "  find adjacent edge, src=%d, ep=(%f,%f)(%f,%f) dir=%d, removing...",
                      piVar16[0x10],(double)(float)piVar16[0x12],(double)(float)piVar16[0x13],
                      (double)(float)piVar16[0x14],(double)(float)piVar16[0x15],piVar16[0x16]);
              FUN_0024f8a8(auStack_694,
                           "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_graph.cpp"
                           ,0x41);
              poVar5 = (ostream *)FUN_0024ffcc(auStack_694);
              sVar6 = strlen(acStack_328);
              std::__ostream_insert<char,std::char_traits<char>>(poVar5,acStack_328,sVar6);
              FUN_0024ff84(auStack_694);
              if (local_674 < local_67c) {
                local_67c = local_674;
              }
              fVar22 = (float)piVar16[0x14];
              if ((float)piVar16[0x12] <= (float)piVar16[0x14]) {
                fVar22 = (float)piVar16[0x12];
              }
              if (fVar22 < local_67c) {
                local_67c = fVar22;
              }
              if (local_670 < local_678) {
                local_678 = local_670;
              }
              fVar22 = (float)piVar16[0x15];
              if ((float)piVar16[0x13] <= (float)piVar16[0x15]) {
                fVar22 = (float)piVar16[0x13];
              }
              if (fVar22 < local_678) {
                local_678 = fVar22;
              }
              if (local_674 <= local_67c) {
                local_674 = local_67c;
              }
              fVar22 = (float)piVar16[0x14];
              if ((float)piVar16[0x14] <= (float)piVar16[0x12]) {
                fVar22 = (float)piVar16[0x12];
              }
              if (local_674 < fVar22) {
                local_674 = fVar22;
              }
              piVar16 = piVar16 + 0x10;
              goto LAB_000dcca6;
            }
            bVar1 = param_5 == 2;
          }
          iVar4 = piVar16[0x1e];
          if (iVar4 != 0) {
            bVar1 = false;
          }
          if (((((bVar1) || (iVar4 == 1 && param_5 == 3)) || (iVar4 == 2 && param_5 == 0)) ||
              (iVar4 == 3 && param_5 == 1)) &&
             (iVar4 = FUN_000dbe5c(local_6f8,param_1,piVar16 + 0x18,local_608), iVar4 != 0)) {
            sprintf(acStack_228,
                    "  find adjacent edge, src=%d, ep=(%f,%f)(%f,%f) dir=%d, removing...",
                    piVar16[0x18],(double)(float)piVar16[0x1a],(double)(float)piVar16[0x1b],
                    (double)(float)piVar16[0x1c],(double)(float)piVar16[0x1d],piVar16[0x1e]);
            FUN_0024f8a8(auStack_68c,
                         "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_graph.cpp"
                         ,0x41);
            poVar5 = (ostream *)FUN_0024ffcc(auStack_68c);
            sVar6 = strlen(acStack_228);
            std::__ostream_insert<char,std::char_traits<char>>(poVar5,acStack_228,sVar6);
            FUN_0024ff84(auStack_68c);
            if (local_674 < local_67c) {
              local_67c = local_674;
            }
            fVar22 = (float)piVar16[0x1c];
            if ((float)piVar16[0x1a] <= (float)piVar16[0x1c]) {
              fVar22 = (float)piVar16[0x1a];
            }
            if (fVar22 < local_67c) {
              local_67c = fVar22;
            }
            if (local_670 < local_678) {
              local_678 = local_670;
            }
            fVar22 = (float)piVar16[0x1d];
            if ((float)piVar16[0x1b] <= (float)piVar16[0x1d]) {
              fVar22 = (float)piVar16[0x1b];
            }
            if (fVar22 < local_678) {
              local_678 = fVar22;
            }
            if (local_674 <= local_67c) {
              local_674 = local_67c;
            }
            fVar22 = (float)piVar16[0x1c];
            if ((float)piVar16[0x1c] <= (float)piVar16[0x1a]) {
              fVar22 = (float)piVar16[0x1a];
            }
            if (local_674 < fVar22) {
              local_674 = fVar22;
            }
            piVar16 = piVar16 + 0x18;
            goto LAB_000dcca6;
          }
          piVar16 = piVar16 + 0x20;
        } while (piVar20 != piVar16);
        iVar4 = (int)piVar8 - (int)piVar20 >> 5;
        piVar16 = piVar20;
      }
      if (iVar4 == 2) {
LAB_000dd4fa:
        iVar4 = FUN_000dbf4c(puVar17,piVar16);
        if (iVar4 == 0) {
          piVar16 = piVar16 + 8;
LAB_000dd508:
          iVar4 = FUN_000dbf4c(puVar17,piVar16);
          if (iVar4 == 0) goto LAB_000dd4e8;
        }
LAB_000dcca6:
        if (piVar8 == piVar16) goto LAB_000dd4e8;
        if (piVar8 != piVar16 + 8) {
          piVar20 = piVar16;
          piVar18 = piVar16 + 0x1e;
          do {
            while( true ) {
              iVar4 = piVar18[-0x10];
              HintPreloadData(piVar18);
              if ((((iVar4 == 0 && param_5 == 2) || (iVar4 == 1 && param_5 == 3)) ||
                  ((iVar4 == 2 && param_5 == 0 || (iVar4 == 3 && param_5 == 1)))) &&
                 (iVar4 = FUN_000dbe5c(local_6f8,param_1,piVar18 + -0x16,local_608), iVar4 != 0))
              break;
              iVar4 = piVar18[-0x15];
              iVar9 = piVar18[-0x14];
              iVar12 = piVar18[-0x13];
              piVar16 = piVar20 + 8;
              *piVar20 = piVar18[-0x16];
              piVar20[1] = iVar4;
              piVar20[2] = iVar9;
              piVar20[3] = iVar12;
              iVar4 = piVar18[-0x11];
              iVar9 = piVar18[-0x10];
              iVar12 = piVar18[-0xf];
              piVar20[4] = piVar18[-0x12];
              piVar20[5] = iVar4;
              piVar20[6] = iVar9;
              piVar20[7] = iVar12;
              piVar13 = piVar18 + -0xe;
              piVar18 = piVar18 + 8;
              piVar20 = piVar16;
              if (piVar8 == piVar13) goto LAB_000dceb8;
            }
            HintPreloadData(piVar18 + -1);
            sprintf(local_128,"  find adjacent edge, src=%d, ep=(%f,%f)(%f,%f) dir=%d, removing...",
                    piVar18[-0x16],(double)(float)piVar18[-0x14],(double)(float)piVar18[-0x13],
                    (double)(float)piVar18[-0x12],(double)(float)piVar18[-0x11],piVar18[-0x10]);
            FUN_0024f8a8(auStack_684,
                         "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_graph.cpp"
                         ,0x41);
            poVar5 = (ostream *)FUN_0024ffcc(auStack_684);
            sVar6 = strlen(local_128);
            std::__ostream_insert<char,std::char_traits<char>>(poVar5,local_128,sVar6);
            FUN_0024ff84(auStack_684);
            piVar13 = piVar18 + -0xe;
            fVar22 = (float)piVar18[-0x12];
            fVar24 = (float)piVar18[-0x14];
            if (local_674 < local_67c) {
              local_67c = local_674;
            }
            fVar26 = fVar24;
            if (fVar22 < fVar24) {
              fVar26 = fVar22;
            }
            if (fVar26 < local_67c) {
              local_67c = fVar26;
            }
            fVar26 = (float)piVar18[-0x11];
            fVar25 = (float)piVar18[-0x13];
            if (local_670 < local_678) {
              local_678 = local_670;
            }
            if (fVar25 <= fVar26) {
              fVar23 = fVar25;
            }
            else {
              fVar23 = fVar26;
            }
            if (fVar23 < local_678) {
              local_678 = fVar23;
            }
            if (local_674 <= local_67c) {
              local_674 = local_67c;
            }
            if (fVar22 <= fVar24) {
              fVar22 = fVar24;
            }
            if (local_674 < fVar22) {
              local_674 = fVar22;
            }
            if (local_670 <= local_678) {
              local_670 = local_678;
            }
            if (fVar26 <= fVar25) {
              fVar26 = fVar25;
            }
            if (local_670 < fVar26) {
              local_670 = fVar26;
            }
            piVar16 = piVar20;
            piVar18 = piVar18 + 8;
          } while (piVar8 != piVar13);
        }
      }
      else {
        if (iVar4 == 3) {
          iVar4 = FUN_000dbf4c(puVar17,piVar16);
          if (iVar4 == 0) {
            piVar16 = piVar16 + 8;
            goto LAB_000dd4fa;
          }
          goto LAB_000dcca6;
        }
        if (iVar4 == 1) goto LAB_000dd508;
LAB_000dd4e8:
        piVar16 = piVar8;
      }
LAB_000dceb8:
      if ((int *)param_1[7] != piVar16) {
        param_1[7] = (int)piVar16;
      }
      if (iVar11 != (int)piVar16 - param_1[6] >> 5) {
        builtin_strncpy(local_128,"  adding to adjacent",0x14);
        local_114 = local_114 & 0xff00;
        FUN_0024f8a8(auStack_6dc,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_graph.cpp"
                     ,0x4b);
        poVar5 = (ostream *)FUN_0024ffcc(auStack_6dc);
        sVar6 = strlen(local_128);
        std::__ostream_insert<char,std::char_traits<char>>(poVar5,local_128,sVar6);
        FUN_0024ff84(auStack_6dc);
        local_128[0] = -1;
        local_128[1] = -1;
        local_128[2] = -1;
        local_128[3] = -1;
        FUN_000dc110(param_1 + 9,&local_6fc,local_128,&local_67c,CONCAT44(&param_5,&local_674));
        goto LAB_000dcf3c;
      }
      piVar16 = (int *)param_1[3];
      piVar8 = (int *)param_1[4];
      iVar4 = (int)piVar8 - (int)piVar16;
      if (0 < iVar4 >> 7) {
        piVar20 = piVar16 + (iVar4 >> 7) * 0x20;
        do {
          iVar4 = piVar16[6];
          HintPreloadData(piVar16 + 0x46);
          if (((iVar4 != param_5) && (!(iVar4 == 0 && param_5 == 2))) &&
             ((!(iVar4 == 1 && param_5 == 3) &&
              ((!(iVar4 == 2 && param_5 == 0) && (!(iVar4 == 3 && param_5 == 1))))))) {
            iVar4 = piVar16[0xe];
            HintPreloadData(piVar16 + 0x4e);
            if (param_5 == iVar4) goto LAB_000dd42e;
LAB_000dd382:
            if ((((iVar4 == 0 && param_5 == 2) || (iVar4 == 1 && param_5 == 3)) ||
                (iVar4 == 2 && param_5 == 0)) || (iVar4 == 3 && param_5 == 1)) goto LAB_000dd42e;
            iVar4 = piVar16[0x16];
            if (param_5 != iVar4) goto LAB_000dd3a8;
            goto LAB_000dd450;
          }
          iVar4 = FUN_000db894(local_6f8,param_1,piVar16,param_3,param_4,param_5);
          if (iVar4 != 0) goto LAB_000dd48e;
          iVar4 = piVar16[0xe];
          HintPreloadData(piVar16 + 0x4e);
          if (param_5 != iVar4) goto LAB_000dd382;
LAB_000dd42e:
          piVar18 = piVar16 + 8;
          iVar4 = FUN_000db894(local_6f8,param_1,piVar18,param_3,param_4,param_5);
          if (iVar4 != 0) {
LAB_000dd48c:
            piVar16 = piVar18;
            goto LAB_000dd48e;
          }
          iVar4 = piVar16[0x16];
          if (param_5 != iVar4) {
LAB_000dd3a8:
            if (((iVar4 == 0 && param_5 == 2) || (iVar4 == 1 && param_5 == 3)) ||
               ((iVar4 == 2 && param_5 == 0 || (iVar4 == 3 && param_5 == 1)))) goto LAB_000dd450;
            iVar4 = piVar16[0x1e];
            if (param_5 != iVar4) goto LAB_000dd3ce;
            goto LAB_000dd472;
          }
LAB_000dd450:
          piVar18 = piVar16 + 0x10;
          iVar4 = FUN_000db894(local_6f8,param_1,piVar18,param_3,param_4,param_5);
          if (iVar4 != 0) goto LAB_000dd48c;
          iVar4 = piVar16[0x1e];
          if (param_5 == iVar4) {
LAB_000dd472:
            piVar18 = piVar16 + 0x18;
            iVar4 = FUN_000db894(local_6f8,param_1,piVar18,param_3,param_4,param_5);
            if (iVar4 != 0) goto LAB_000dd48c;
          }
          else {
LAB_000dd3ce:
            if (((iVar4 == 0 && param_5 == 2) || (iVar4 == 1 && param_5 == 3)) ||
               ((iVar4 == 2 && param_5 == 0 || (iVar4 == 3 && param_5 == 1)))) goto LAB_000dd472;
          }
          piVar16 = piVar16 + 0x20;
        } while (piVar20 != piVar16);
        iVar4 = (int)piVar8 - (int)piVar20;
        piVar16 = piVar20;
      }
      iVar4 = iVar4 >> 5;
      if (iVar4 == 2) {
LAB_000dd79c:
        iVar4 = piVar16[6];
        if ((((iVar4 != param_5) && (iVar4 != 0 || param_5 != 2)) &&
            ((iVar4 != 1 || param_5 != 3 &&
             ((iVar4 != 2 || param_5 != 0 && (iVar4 != 3 || param_5 != 1)))))) ||
           (iVar4 = FUN_000db894(local_6f8,param_1,piVar16,param_3,param_4,param_5), iVar4 == 0)) {
          piVar16 = piVar16 + 8;
LAB_000dd574:
          iVar4 = piVar16[6];
          if (((((iVar4 != param_5) && (iVar4 != 0 || param_5 != 2)) && (iVar4 != 1 || param_5 != 3)
               ) && ((iVar4 != 2 || param_5 != 0 && (iVar4 != 3 || param_5 != 1)))) ||
             (iVar4 = FUN_000db894(local_6f8,param_1,piVar16,param_3,param_4,param_5), iVar4 == 0))
          goto LAB_000dd56c;
        }
      }
      else if (iVar4 == 3) {
        iVar4 = piVar16[6];
        if (((((iVar4 != param_5) && (iVar4 != 0 || param_5 != 2)) && (iVar4 != 1 || param_5 != 3))
            && ((iVar4 != 2 || param_5 != 0 && (iVar4 != 3 || param_5 != 1)))) ||
           (iVar4 = FUN_000db894(local_6f8,param_1,piVar16,param_3,param_4,param_5), iVar4 == 0)) {
          piVar16 = piVar16 + 8;
          goto LAB_000dd79c;
        }
      }
      else {
        if (iVar4 == 1) goto LAB_000dd574;
LAB_000dd56c:
        piVar16 = piVar8;
      }
LAB_000dd48e:
      if ((int *)param_1[4] == piVar16) {
        piVar16 = (int *)param_1[0xf];
        piVar8 = (int *)param_1[0x10];
        iVar4 = (int)piVar8 - (int)piVar16;
        if (iVar4 >> 7 < 1) {
          piVar18 = piVar16;
        }
        else {
          piVar20 = piVar16 + (iVar4 >> 7) * 0x20;
          do {
            iVar4 = piVar16[6];
            HintPreloadData(piVar16 + 0x26);
            if (((iVar4 == param_5) || (iVar4 == 0 && param_5 == 2)) ||
               ((iVar4 == 1 && param_5 == 3 ||
                ((iVar4 == 2 && param_5 == 0 || (iVar4 == 3 && param_5 == 1)))))) {
              iVar4 = FUN_000db894(local_6f8,param_1,piVar16,param_3,param_4,param_5);
              piVar18 = piVar16;
              if (iVar4 != 0) goto LAB_000dd702;
            }
            iVar4 = piVar16[0xe];
            HintPreloadData(piVar16 + 0x2e);
            if ((((iVar4 == param_5) || (iVar4 == 0 && param_5 == 2)) ||
                (iVar4 == 1 && param_5 == 3)) ||
               ((iVar4 == 2 && param_5 == 0 || (iVar4 == 3 && param_5 == 1)))) {
              piVar18 = piVar16 + 8;
              iVar4 = FUN_000db894(local_6f8,param_1,piVar18,param_3,param_4,param_5);
              if (iVar4 != 0) goto LAB_000dd702;
            }
            iVar4 = piVar16[0x16];
            HintPreloadData(piVar16 + 0x36);
            if (((iVar4 == param_5) || (iVar4 == 0 && param_5 == 2)) ||
               ((iVar4 == 1 && param_5 == 3 ||
                ((iVar4 == 2 && param_5 == 0 || (iVar4 == 3 && param_5 == 1)))))) {
              piVar18 = piVar16 + 0x10;
              iVar4 = FUN_000db894(local_6f8,param_1,piVar18,param_3,param_4,param_5);
              if (iVar4 != 0) goto LAB_000dd702;
            }
            iVar4 = piVar16[0x1e];
            HintPreloadData(piVar16 + 0x3e);
            if ((((param_5 == iVar4) || (iVar4 == 0 && param_5 == 2)) ||
                (iVar4 == 1 && param_5 == 3)) ||
               ((iVar4 == 2 && param_5 == 0 || (iVar4 == 3 && param_5 == 1)))) {
              piVar18 = piVar16 + 0x18;
              iVar4 = FUN_000db894(local_6f8,param_1,piVar18,param_3,param_4,param_5);
              if (iVar4 != 0) goto LAB_000dd702;
            }
            piVar16 = piVar16 + 0x20;
          } while (piVar20 != piVar16);
          iVar4 = (int)piVar8 - (int)piVar20;
          piVar18 = piVar20;
        }
        iVar4 = iVar4 >> 5;
        if (iVar4 == 2) {
LAB_000dda6a:
          iVar4 = piVar18[6];
          if ((((iVar4 != param_5) && (iVar4 != 0 || param_5 != 2)) &&
              ((iVar4 != 1 || param_5 != 3 &&
               ((iVar4 != 2 || param_5 != 0 && (iVar4 != 3 || param_5 != 1)))))) ||
             (iVar4 = FUN_000db894(local_6f8,param_1,piVar18,param_3,param_4,param_5), iVar4 == 0))
          {
            piVar18 = piVar18 + 8;
LAB_000dd82c:
            iVar4 = piVar18[6];
            if (((((iVar4 != param_5) && (iVar4 != 0 || param_5 != 2)) &&
                 (iVar4 != 1 || param_5 != 3)) &&
                ((iVar4 != 2 || param_5 != 0 && (iVar4 != 3 || param_5 != 1)))) ||
               (iVar4 = FUN_000db894(local_6f8,param_1,piVar18,param_3,param_4,param_5), iVar4 == 0)
               ) goto LAB_000dd822;
          }
        }
        else if (iVar4 == 3) {
          iVar4 = FUN_000dbc30(auStack_684 + 0x2c,piVar18);
          if (iVar4 == 0) {
            piVar18 = piVar18 + 8;
            goto LAB_000dda6a;
          }
        }
        else {
          if (iVar4 == 1) goto LAB_000dd82c;
LAB_000dd822:
          piVar18 = piVar8;
        }
LAB_000dd702:
        if ((int *)param_1[0x10] == piVar18) {
          puVar17 = auStack_684 + 0x40;
          piVar16 = (int *)param_1[9];
          piVar8 = (int *)param_1[10];
          iVar4 = (int)piVar8 - (int)piVar16;
          if (0 < iVar4 >> 7) {
            piVar20 = piVar16 + (iVar4 >> 7) * 0x20;
            do {
              iVar4 = piVar16[6];
              HintPreloadData(piVar16 + 0x26);
              if (((iVar4 == param_5) || (iVar4 == 0 && param_5 == 2)) ||
                 ((iVar4 == 1 && param_5 == 3 ||
                  ((iVar4 == 2 && param_5 == 0 || (iVar4 == 3 && param_5 == 1)))))) {
                iVar4 = FUN_000db894(local_6f8,param_1,piVar16,param_3,param_4,param_5);
                piVar18 = piVar16;
                if (iVar4 != 0) goto LAB_000dd9c4;
              }
              iVar4 = piVar16[0xe];
              HintPreloadData(piVar16 + 0x2e);
              if ((((param_5 == iVar4) || (iVar4 == 0 && param_5 == 2)) ||
                  (iVar4 == 1 && param_5 == 3)) ||
                 ((iVar4 == 2 && param_5 == 0 || (iVar4 == 3 && param_5 == 1)))) {
                piVar18 = piVar16 + 8;
                iVar4 = FUN_000db894(local_6f8,param_1,piVar18,param_3,param_4,param_5);
                if (iVar4 != 0) goto LAB_000dd9c4;
              }
              iVar4 = piVar16[0x16];
              HintPreloadData(piVar16 + 0x36);
              if (((iVar4 == param_5) || (iVar4 == 0 && param_5 == 2)) ||
                 ((iVar4 == 1 && param_5 == 3 ||
                  ((iVar4 == 2 && param_5 == 0 || (iVar4 == 3 && param_5 == 1)))))) {
                piVar18 = piVar16 + 0x10;
                iVar4 = FUN_000db894(local_6f8,param_1,piVar18,param_3,param_4,param_5);
                if (iVar4 != 0) goto LAB_000dd9c4;
              }
              iVar4 = piVar16[0x1e];
              HintPreloadData(piVar16 + 0x3e);
              if ((((param_5 == iVar4) || (iVar4 == 0 && param_5 == 2)) ||
                  (iVar4 == 1 && param_5 == 3)) ||
                 ((iVar4 == 2 && param_5 == 0 || (iVar4 == 3 && param_5 == 1)))) {
                piVar18 = piVar16 + 0x18;
                iVar4 = FUN_000db894(local_6f8,param_1,piVar18,param_3,param_4,param_5);
                if (iVar4 != 0) goto LAB_000dd9c4;
              }
              piVar16 = piVar16 + 0x20;
            } while (piVar20 != piVar16);
            iVar4 = (int)piVar8 - (int)piVar16;
          }
          iVar4 = iVar4 >> 5;
          if (iVar4 == 2) {
LAB_000dda36:
            iVar4 = FUN_0001b886(puVar17,piVar16);
            piVar18 = piVar16;
            if (iVar4 == 0) {
              piVar16 = piVar16 + 8;
LAB_000dda44:
              iVar4 = FUN_0001b886(puVar17,piVar16);
              piVar18 = piVar16;
              if (iVar4 == 0) goto LAB_000ddad8;
            }
          }
          else if (iVar4 == 3) {
            iVar4 = FUN_0001b886(puVar17,piVar16);
            piVar18 = piVar16;
            if (iVar4 == 0) {
              piVar16 = piVar16 + 8;
              goto LAB_000dda36;
            }
          }
          else {
            if (iVar4 == 1) goto LAB_000dda44;
LAB_000ddad8:
            piVar18 = piVar8;
          }
LAB_000dd9c4:
          if ((int *)param_1[10] == piVar18) {
            piVar8 = (int *)param_1[6];
            piVar20 = (int *)param_1[7];
            iVar4 = (int)piVar20 - (int)piVar8;
            piVar16 = piVar8;
            local_630 = &local_6fc;
            if (0 < iVar4 >> 7) {
              piVar16 = piVar8 + (iVar4 >> 7) * 0x20;
              do {
                iVar4 = FUN_0001b8d0(&local_630,piVar8);
                if (iVar4 != 0) {
                  piVar18 = piVar8;
                  goto LAB_000ddb50;
                }
                iVar4 = FUN_0001b8d0(&local_630,piVar8 + 8);
                piVar18 = piVar8 + 8;
                if (iVar4 != 0) goto LAB_000ddb50;
                iVar4 = FUN_0001b8d0(&local_630,piVar8 + 0x10);
                piVar18 = piVar8 + 0x10;
                if (iVar4 != 0) goto LAB_000ddb50;
                iVar4 = FUN_0001b8d0(&local_630,piVar8 + 0x18);
                piVar18 = piVar8 + 0x18;
                if (iVar4 != 0) goto LAB_000ddb50;
                piVar8 = piVar8 + 0x20;
              } while (piVar16 != piVar8);
              iVar4 = (int)piVar20 - (int)piVar16;
            }
            iVar4 = iVar4 >> 5;
            piVar18 = piVar16;
            if (iVar4 == 2) {
LAB_000ddc8c:
              iVar4 = FUN_0001b8d0(&local_630,piVar18);
              if (iVar4 == 0) {
                piVar18 = piVar18 + 8;
LAB_000ddc9c:
                iVar4 = FUN_0001b8d0(&local_630,piVar18);
                if (iVar4 == 0) goto LAB_000ddb9c;
              }
            }
            else if (iVar4 == 3) {
              iVar4 = FUN_0001b8d0(&local_630,piVar16);
              if (iVar4 == 0) {
                piVar18 = piVar16 + 8;
                goto LAB_000ddc8c;
              }
            }
            else {
              if (iVar4 == 1) goto LAB_000ddc9c;
LAB_000ddb9c:
              piVar18 = piVar20;
            }
LAB_000ddb50:
            if ((int *)param_1[7] == piVar18) {
              piVar8 = (int *)param_1[0xc];
              piVar20 = (int *)param_1[0xd];
              iVar4 = (int)piVar20 - (int)piVar8;
              piVar16 = piVar8;
              local_61c = &local_6fc;
              if (0 < iVar4 >> 7) {
                piVar16 = piVar8 + (iVar4 >> 7) * 0x20;
                do {
                  iVar4 = FUN_0001b90c(&local_61c,piVar8);
                  if (iVar4 != 0) {
                    piVar18 = piVar8;
                    goto LAB_000ddcc2;
                  }
                  iVar4 = FUN_0001b90c(&local_61c,piVar8 + 8);
                  piVar18 = piVar8 + 8;
                  if (iVar4 != 0) goto LAB_000ddcc2;
                  iVar4 = FUN_0001b90c(&local_61c,piVar8 + 0x10);
                  piVar18 = piVar8 + 0x10;
                  if (iVar4 != 0) goto LAB_000ddcc2;
                  iVar4 = FUN_0001b90c(&local_61c,piVar8 + 0x18);
                  piVar18 = piVar8 + 0x18;
                  if (iVar4 != 0) goto LAB_000ddcc2;
                  piVar8 = piVar8 + 0x20;
                } while (piVar16 != piVar8);
                iVar4 = (int)piVar20 - (int)piVar16;
              }
              iVar4 = iVar4 >> 5;
              piVar18 = piVar16;
              if (iVar4 == 2) {
LAB_000ddd06:
                iVar4 = FUN_0001b90c(&local_61c,piVar18);
                if (iVar4 == 0) {
                  piVar18 = piVar18 + 8;
LAB_000ddd14:
                  iVar4 = FUN_0001b90c(&local_61c,piVar18);
                  if (iVar4 == 0) goto LAB_000ddcc0;
                }
              }
              else if (iVar4 == 3) {
                iVar4 = FUN_0001b90c(&local_61c,piVar16);
                if (iVar4 == 0) {
                  piVar18 = piVar16 + 8;
                  goto LAB_000ddd06;
                }
              }
              else {
                if (iVar4 == 1) goto LAB_000ddd14;
LAB_000ddcc0:
                piVar18 = piVar20;
              }
LAB_000ddcc2:
              if ((int *)param_1[0xd] == piVar18) {
                puVar21 = (undefined4 *)param_1[6];
                puVar14 = (undefined4 *)param_1[7];
                local_5e8 = &local_6fc;
                local_5a8 = &local_6fc;
                for (iVar4 = (int)puVar14 - (int)puVar21 >> 7; puVar19 = puVar21, 0 < iVar4;
                    iVar4 = iVar4 + -1) {
                  iVar11 = FUN_0001b948(&local_5a8,puVar21);
                  if (iVar11 != 0) goto LAB_000dddf8;
                  iVar11 = FUN_0001b948(&local_5a8,puVar21 + 8);
                  puVar19 = puVar21 + 8;
                  if (iVar11 != 0) goto LAB_000dddf8;
                  iVar11 = FUN_0001b948(&local_5a8,puVar21 + 0x10);
                  puVar19 = puVar21 + 0x10;
                  if (iVar11 != 0) goto LAB_000dddf8;
                  puVar19 = puVar21 + 0x18;
                  iVar11 = FUN_0001b948(&local_5a8,puVar19);
                  puVar21 = puVar21 + 0x20;
                  if (iVar11 != 0) goto LAB_000dddf8;
                }
                iVar4 = (int)puVar14 - (int)puVar21 >> 5;
                if (iVar4 == 2) {
LAB_000ddfc2:
                  iVar4 = FUN_0001b948(&local_5a8,puVar21);
                  puVar19 = puVar21;
                  if (iVar4 == 0) {
                    puVar21 = puVar21 + 8;
LAB_000dddee:
                    iVar4 = FUN_0001b948(&local_5a8,puVar21);
                    puVar19 = puVar21;
                    if (iVar4 == 0) goto LAB_000dde2c;
                  }
LAB_000dddf8:
                  puVar21 = puVar19;
                  if (puVar14 == puVar19) goto LAB_000dde2c;
                  while( true ) {
                    puVar3 = puVar21;
                    puVar21 = puVar3 + 8;
                    if (puVar14 == puVar21) break;
                    iVar4 = FUN_0001b948(&local_5e8,puVar21);
                    if (iVar4 == 0) {
                      uVar7 = puVar3[9];
                      uVar10 = puVar3[10];
                      uVar15 = puVar3[0xb];
                      *puVar19 = *puVar21;
                      puVar19[1] = uVar7;
                      puVar19[2] = uVar10;
                      puVar19[3] = uVar15;
                      uVar7 = puVar3[0xd];
                      uVar10 = puVar3[0xe];
                      uVar15 = puVar3[0xf];
                      puVar19[4] = puVar3[0xc];
                      puVar19[5] = uVar7;
                      puVar19[6] = uVar10;
                      puVar19[7] = uVar15;
                      puVar19 = puVar19 + 8;
                    }
                  }
                }
                else {
                  if (iVar4 == 3) {
                    iVar4 = FUN_0001b948(&local_5a8,puVar21);
                    if (iVar4 == 0) {
                      puVar21 = puVar21 + 8;
                      goto LAB_000ddfc2;
                    }
                    goto LAB_000dddf8;
                  }
                  if (iVar4 == 1) goto LAB_000dddee;
LAB_000dde2c:
                  puVar19 = puVar14;
                }
                FUN_000dc83c(param_1 + 6,puVar19,param_1[7]);
                puVar14 = (undefined4 *)param_1[0xc];
                puVar21 = (undefined4 *)param_1[0xd];
                local_588 = &local_6fc;
                local_548 = &local_6fc;
                for (iVar4 = (int)puVar21 - (int)puVar14 >> 7; puVar19 = puVar14, 0 < iVar4;
                    iVar4 = iVar4 + -1) {
                  iVar11 = FUN_0001bafc(&local_548,puVar14);
                  if (iVar11 != 0) goto LAB_000ddf12;
                  iVar11 = FUN_0001bafc(&local_548,puVar14 + 8);
                  puVar19 = puVar14 + 8;
                  if (iVar11 != 0) goto LAB_000ddf12;
                  iVar11 = FUN_0001bafc(&local_548,puVar14 + 0x10);
                  puVar19 = puVar14 + 0x10;
                  if (iVar11 != 0) goto LAB_000ddf12;
                  puVar19 = puVar14 + 0x18;
                  iVar11 = FUN_0001bafc(&local_548,puVar19);
                  puVar14 = puVar14 + 0x20;
                  if (iVar11 != 0) goto LAB_000ddf12;
                }
                iVar4 = (int)puVar21 - (int)puVar14 >> 5;
                if (iVar4 == 2) {
LAB_000ddfe6:
                  iVar4 = FUN_0001bafc(&local_548,puVar14);
                  puVar19 = puVar14;
                  if (iVar4 == 0) {
                    puVar14 = puVar14 + 8;
LAB_000ddf08:
                    iVar4 = FUN_0001bafc(&local_548,puVar14);
                    puVar19 = puVar14;
                    if (iVar4 == 0) goto LAB_000ddf42;
                  }
LAB_000ddf12:
                  puVar14 = puVar19;
                  if (puVar21 == puVar19) goto LAB_000ddf42;
                  while( true ) {
                    puVar3 = puVar14;
                    puVar14 = puVar3 + 8;
                    if (puVar21 == puVar14) break;
                    iVar4 = FUN_0001bafc(&local_588,puVar14);
                    if (iVar4 == 0) {
                      uVar7 = puVar3[9];
                      uVar10 = puVar3[10];
                      uVar15 = puVar3[0xb];
                      *puVar19 = *puVar14;
                      puVar19[1] = uVar7;
                      puVar19[2] = uVar10;
                      puVar19[3] = uVar15;
                      uVar7 = puVar3[0xd];
                      uVar10 = puVar3[0xe];
                      uVar15 = puVar3[0xf];
                      puVar19[4] = puVar3[0xc];
                      puVar19[5] = uVar7;
                      puVar19[6] = uVar10;
                      puVar19[7] = uVar15;
                      puVar19 = puVar19 + 8;
                    }
                  }
                }
                else {
                  if (iVar4 == 3) {
                    iVar4 = FUN_0001bafc(&local_548,puVar14);
                    if (iVar4 == 0) {
                      puVar14 = puVar14 + 8;
                      goto LAB_000ddfe6;
                    }
                    goto LAB_000ddf12;
                  }
                  if (iVar4 == 1) goto LAB_000ddf08;
LAB_000ddf42:
                  puVar19 = puVar21;
                }
                FUN_000dc83c(param_1 + 0xc,puVar19,param_1[0xd]);
                builtin_strncpy(local_128,"  adding to candidat",0x14);
                local_114 = 0x7365;
                local_112 = 0;
                FUN_0024f8a8(auStack_6ac,
                             "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_graph.cpp"
                             ,0x97);
                poVar5 = (ostream *)FUN_0024ffcc(auStack_6ac);
                std::operator<<(poVar5,local_128);
                FUN_0024ff84(auStack_6ac);
                local_128[0] = -1;
                local_128[1] = -1;
                local_128[2] = -1;
                local_128[3] = -1;
                FUN_000dc110(param_1 + 6,&local_6fc,local_128,&local_67c,
                             CONCAT44(&param_5,&local_674));
                goto LAB_000dcf3c;
              }
              puVar17 = auStack_6b4;
              sprintf(local_128,"  find tried(src=%d, dir=%d), discard.",*piVar18,piVar18[6]);
              FUN_0024f8a8(puVar17,
                           "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_graph.cpp"
                           ,0x7a);
              poVar5 = (ostream *)FUN_0024ffcc(puVar17);
              std::operator<<(poVar5,local_128);
            }
            else {
              puVar17 = auStack_6bc;
              sprintf(local_128,"  find candidate(src=%d, dir=%d), discard.",*piVar18,piVar18[6]);
              FUN_0024f8a8(puVar17,
                           "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_graph.cpp"
                           ,0x72);
              poVar5 = (ostream *)FUN_0024ffcc(puVar17);
              std::operator<<(poVar5,local_128);
            }
          }
          else {
            puVar17 = auStack_6c4;
            sprintf(local_128,"  find adjacent(src=%d, dir=%d), discard.",*piVar18,piVar18[6]);
            FUN_0024f8a8(puVar17,
                         "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_graph.cpp"
                         ,0x68);
            poVar5 = (ostream *)FUN_0024ffcc(puVar17);
            sVar6 = strlen(local_128);
            std::__ostream_insert<char,std::char_traits<char>>(poVar5,local_128,sVar6);
          }
        }
        else {
          puVar17 = auStack_6cc;
          sprintf(local_128,"  find logic_connected(src=%d, dir=%d), discard.",*piVar18,piVar18[6]);
          FUN_0024f8a8(puVar17,
                       "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_graph.cpp"
                       ,0x5f);
          poVar5 = (ostream *)FUN_0024ffcc(puVar17);
          sVar6 = strlen(local_128);
          std::__ostream_insert<char,std::char_traits<char>>(poVar5,local_128,sVar6);
        }
      }
      else {
        puVar17 = auStack_6d4;
        sprintf(local_128,"  find connected(src=%d, dir=%d), discard.",*piVar16,piVar16[6]);
        FUN_0024f8a8(puVar17,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_graph.cpp"
                     ,0x56);
        poVar5 = (ostream *)FUN_0024ffcc(puVar17);
        sVar6 = strlen(local_128);
        std::__ostream_insert<char,std::char_traits<char>>(poVar5,local_128,sVar6);
      }
    }
  }
  else {
    puVar17 = auStack_6ec;
    sprintf(local_128,"  drop, src=%d",local_6fc);
    FUN_0024f8a8(puVar17,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/region_cleanning/region_graph.cpp"
                 ,0x2d);
    poVar5 = (ostream *)FUN_0024ffcc(puVar17);
    sVar6 = strlen(local_128);
    std::__ostream_insert<char,std::char_traits<char>>(poVar5,local_128,sVar6);
  }
  FUN_0024ff84(puVar17);
LAB_000dcf3c:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x18));
  return 0;
}

