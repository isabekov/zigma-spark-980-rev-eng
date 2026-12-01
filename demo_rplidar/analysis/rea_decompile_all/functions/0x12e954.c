// rea decompile_all
// name: FUN_0012e954
// address: 0x12e954
// body: available
// range: 0x12e954-0x12f10d inclusive
// range: 0x12f118-0x12fbd1 inclusive
// range: 0x12fbe8-0x1302c3 inclusive
// range: 0x13032c-0x13033d inclusive
// range: 0x130356-0x1303af inclusive
// range: 0x13047e-0x1304b9 inclusive
// range: 0x130504-0x130519 inclusive
// range: 0x13051c-0x130529 inclusive
// range: 0x13052c-0x13053b inclusive
// range: 0x13053e-0x130549 inclusive
// range: 0x130556-0x13055f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x13052c to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x13053e to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_0012e954(uint *param_1,int *param_2,int *param_3,int param_4)

{
  void *pvVar1;
  undefined4 *puVar2;
  _Rb_tree_node_base *p_Var3;
  _Rb_tree_node_base *p_Var4;
  int *piVar5;
  ostream *poVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  char cVar11;
  byte bVar12;
  uint uVar13;
  _Rb_tree_node_base *p_Var14;
  undefined1 *puVar15;
  undefined4 uVar16;
  undefined **ppuVar17;
  int iVar18;
  undefined4 uVar19;
  undefined4 *puVar20;
  undefined **ppuVar21;
  undefined1 *puVar22;
  int iVar23;
  undefined1 *puVar24;
  undefined **ppuVar25;
  undefined1 *puVar26;
  int iVar27;
  int *piVar28;
  int iVar29;
  undefined1 *puVar30;
  undefined1 uVar31;
  uint uVar32;
  bool bVar33;
  uint in_fpscr;
  undefined4 extraout_s1;
  float fVar34;
  float fVar35;
  _Rb_tree_node_base *local_924;
  undefined **local_914;
  undefined **local_8e8;
  int local_8e0;
  int local_8d4;
  byte local_8b5;
  int local_8b4;
  undefined ***local_8b0;
  undefined ***local_8ac;
  undefined1 auStack_8a8 [8];
  undefined1 auStack_8a0 [8];
  undefined1 auStack_898 [8];
  undefined1 auStack_890 [8];
  int local_888;
  int iStack_884;
  int local_880;
  int iStack_87c;
  int local_878;
  int iStack_874;
  int local_870;
  int iStack_86c;
  undefined1 auStack_868 [8];
  undefined1 auStack_860 [8];
  undefined4 local_858;
  undefined4 local_854;
  undefined4 *local_850;
  undefined4 *local_84c;
  undefined4 *local_848;
  undefined4 *local_844;
  undefined4 *local_840;
  undefined4 *local_83c;
  int local_838;
  int local_834;
  int local_830;
  int local_82c;
  int local_828;
  int local_824;
  int local_820;
  int local_81c;
  int local_818;
  int local_814;
  int local_810;
  int local_80c;
  int local_808;
  int iStack_804;
  int iStack_800;
  int iStack_7fc;
  undefined1 auStack_7f8 [4];
  undefined4 local_7f4;
  undefined4 local_7f0;
  _Rb_tree_node_base *local_7ec;
  _Rb_tree_node_base *local_7e8;
  undefined4 local_7e4;
  undefined1 local_7e0 [4];
  undefined4 local_7dc;
  undefined4 local_7d8;
  _Rb_tree_node_base *local_7d4;
  _Rb_tree_node_base *local_7d0;
  undefined4 local_7cc;
  undefined1 local_7c8 [4];
  undefined4 local_7c4;
  _Rb_tree_node_base *local_7c0;
  _Rb_tree_node_base *local_7bc;
  _Rb_tree_node_base *local_7b8;
  undefined4 local_7b4;
  undefined1 local_7b0 [8];
  undefined4 local_7a8;
  undefined1 auStack_798 [8];
  undefined4 local_790;
  undefined1 *local_780 [2];
  undefined1 auStack_778 [16];
  undefined1 auStack_768 [8];
  undefined4 local_760;
  undefined1 auStack_750 [8];
  undefined4 local_748;
  undefined1 auStack_738 [8];
  undefined4 local_730;
  undefined1 auStack_720 [8];
  undefined4 local_718;
  undefined1 auStack_708 [8];
  undefined4 local_700;
  undefined1 auStack_6f0 [8];
  undefined4 local_6e8;
  undefined1 *local_6d8 [2];
  undefined1 auStack_6d0 [16];
  undefined1 auStack_6c0 [8];
  undefined4 local_6b8;
  undefined1 auStack_6a8 [8];
  undefined4 local_6a0;
  undefined1 auStack_690 [8];
  undefined4 local_688;
  undefined1 auStack_678 [8];
  undefined4 local_670;
  undefined1 auStack_660 [8];
  undefined4 local_658;
  undefined1 auStack_648 [8];
  undefined4 local_640;
  undefined1 *local_630 [2];
  undefined1 auStack_628 [16];
  undefined4 local_618;
  int local_614;
  undefined4 local_610;
  undefined4 local_60c;
  int local_608;
  int *local_604;
  undefined4 local_600;
  undefined4 local_5fc;
  undefined4 local_5f8;
  undefined4 local_5f4;
  undefined4 *local_5f0;
  int *local_5ec;
  int local_5e8;
  undefined4 local_5e4;
  undefined4 local_5e0;
  int local_5dc;
  int local_5d8;
  int local_5d4;
  int local_5d0;
  int *local_5cc;
  undefined4 local_5c8;
  undefined4 local_5c4;
  undefined4 local_5c0;
  undefined4 local_5bc;
  int *local_5b8;
  int *local_5b4;
  int local_5b0;
  undefined4 local_5ac;
  undefined4 local_5a8;
  undefined4 local_5a4;
  undefined4 local_5a0;
  undefined4 local_59c;
  int local_598;
  undefined4 local_594;
  undefined4 local_590;
  undefined4 local_58c;
  undefined4 local_588;
  undefined4 local_584;
  undefined4 *local_580;
  int *local_57c;
  int local_578;
  undefined4 local_574;
  uint local_570;
  uint local_56c;
  uint local_568;
  uint local_564;
  uint local_560;
  int *local_55c;
  uint local_558;
  uint local_554;
  uint local_550;
  uint local_54c;
  uint *local_548;
  undefined4 *local_544;
  undefined4 local_540;
  undefined4 local_53c;
  undefined4 local_538;
  int local_534;
  undefined4 local_530;
  undefined4 local_52c;
  int local_528;
  int *local_524;
  undefined4 local_520;
  undefined4 local_51c;
  undefined4 local_518;
  undefined4 local_514;
  undefined4 *local_510;
  int *local_50c;
  int local_508;
  int local_504;
  undefined1 auStack_500 [56];
  undefined1 auStack_4c8 [56];
  undefined1 auStack_490 [56];
  undefined1 auStack_458 [56];
  undefined1 auStack_420 [56];
  undefined1 auStack_3e8 [56];
  undefined1 auStack_3b0 [56];
  undefined1 auStack_378 [56];
  undefined1 auStack_340 [56];
  undefined4 local_308;
  undefined4 local_304;
  undefined **local_2d0;
  int local_2cc;
  void **local_2c8;
  void *local_298;
  undefined4 local_294;
  undefined4 local_290;
  undefined1 auStack_260 [56];
  undefined *local_228;
  undefined4 local_224;
  undefined ***local_220;
  undefined4 local_21c;
  undefined4 local_218;
  int *local_1f0;
  undefined1 *local_1ec;
  int local_1e8;
  undefined1 *local_1e4;
  int local_1e0;
  undefined1 *local_1dc;
  undefined4 local_1d8;
  undefined1 *local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  int *local_1c8;
  int *local_1c4;
  int local_1c0;
  undefined4 local_1bc;
  undefined1 auStack_1b0 [56];
  undefined1 auStack_178 [104];
  undefined **local_110;
  int local_10c;
  void **local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  void ***local_e8;
  undefined4 *local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined1 auStack_d0 [56];
  undefined1 auStack_98 [108];
  
  local_1ec = *(undefined1 **)param_1[10];
  local_1f0 = (int *)((undefined4 *)param_1[10])[1];
  FUN_002a365c(&local_110,&local_1f0,*param_1 & 0xfff);
  local_5ec = &local_5e8;
  local_610 = 0;
  local_614 = 0;
  local_5e4 = 0;
  local_5e8 = 0;
  local_60c = 0;
  local_5f8 = 0;
  local_5fc = 0;
  local_600 = 0;
  local_608 = 0;
  local_604 = (int *)0x0;
  local_5f4 = 0;
  local_618 = 0x42ff0000;
  local_5f0 = &local_610;
  (**(code **)(*local_110 + 0xc))(local_110,&local_110,&local_618,0xffffffff);
  FUN_00050150(auStack_98);
  FUN_00050150(auStack_d0);
  FUN_00050150(&local_108);
  uVar13 = param_1[2];
  if (2 < (int)uVar13) {
    uVar32 = param_1[3];
    iVar8 = 2;
    do {
      if (2 < (int)uVar32) {
        iVar10 = 2;
        do {
          iVar7 = iVar10 + -1;
          uVar13 = param_1[4];
          iVar9 = *(int *)param_1[0xb];
          iVar18 = (iVar8 + -1) * iVar9 + uVar13;
          if (*(char *)(iVar18 + iVar7) == '\0') {
            iVar23 = iVar9 * (iVar8 + -2) + uVar13;
            iVar27 = iVar10 + -2;
            cVar11 = *(char *)(iVar23 + iVar27) == '\0';
            if (*(char *)(iVar23 + iVar7) == '\0') {
              cVar11 = cVar11 + '\x01';
            }
            if (*(char *)(iVar23 + iVar10) == '\0') {
              cVar11 = cVar11 + '\x01';
            }
            if (*(char *)(iVar18 + iVar27) == '\0') {
              cVar11 = cVar11 + '\x01';
            }
            if (*(char *)(iVar18 + iVar10) == '\0') {
              cVar11 = cVar11 + '\x02';
            }
            else {
              cVar11 = cVar11 + '\x01';
            }
            iVar9 = iVar8 * iVar9 + uVar13;
            if (*(char *)(iVar9 + iVar27) == '\0') {
              cVar11 = cVar11 + '\x01';
            }
            if (((*(char *)(iVar9 + iVar7) == '\0') && (*(char *)(iVar9 + iVar10) == '\0')) &&
               (cVar11 == '\a')) {
              *(undefined1 *)(*local_5ec * (iVar8 + -1) + local_608 + iVar7) = 1;
              uVar32 = param_1[3];
            }
          }
          bVar33 = iVar10 < (int)(uVar32 - 1);
          iVar10 = iVar10 + 1;
        } while (bVar33);
        uVar13 = param_1[2];
      }
      bVar33 = iVar8 < (int)(uVar13 - 1);
      iVar8 = iVar8 + 1;
    } while (bVar33);
  }
  if (0 < (int)uVar13) {
    uVar32 = param_1[3];
    iVar8 = 0;
    do {
      if (0 < (int)uVar32) {
        iVar10 = 0;
        do {
          uVar13 = param_1[4];
          iVar7 = *(int *)param_1[0xb] * iVar8 + iVar10;
          if (*(byte *)(uVar13 + iVar7) < 0x81) {
            if (*(byte *)(uVar13 + iVar7) < 0x79) {
              uVar31 = 0;
            }
            else {
              uVar31 = 0x80;
            }
            *(undefined1 *)(uVar13 + iVar7) = uVar31;
          }
          else {
            *(undefined1 *)(uVar13 + iVar7) = 0xff;
          }
          uVar13 = (uint)*(byte *)(*local_5ec * iVar8 + local_608 + iVar10);
          bVar33 = uVar13 == 1;
          if (bVar33) {
            uVar13 = *(int *)param_1[0xb] * iVar8 + param_1[4];
          }
          if (bVar33) {
            *(undefined1 *)(uVar13 + iVar10) = 0x80;
          }
          iVar10 = iVar10 + 1;
          uVar32 = param_1[3];
        } while (iVar10 < (int)uVar32);
        uVar13 = param_1[2];
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)uVar13);
  }
  local_110 = (undefined **)*param_2;
  local_10c = param_2[1];
  FUN_0012ab9c(param_1,&local_110);
  uVar13 = *param_1;
  uVar16 = ((undefined4 *)param_1[10])[1];
  uVar19 = *(undefined4 *)param_1[10];
  memset(&local_110,0,0x20);
  local_5e0 = 0x42ff0000;
  local_5b8 = &local_5d8;
  local_5b4 = &local_5b0;
  local_110 = (undefined **)0x0;
  local_10c = 0x40600000;
  local_5ac = 0;
  local_5b0 = 0;
  local_5d4 = 0;
  local_5d8 = 0;
  local_5dc = 0;
  local_5c0 = 0;
  local_5c4 = 0;
  local_5c8 = 0;
  local_5d0 = 0;
  local_5cc = (int *)0x0;
  local_5bc = 0;
  local_858 = uVar19;
  local_854 = uVar16;
  FUN_00284354(&local_5e0,2,&local_858,uVar13 & 0xfff);
  FUN_0029c3c0(&local_5e0,&local_110);
  iVar10 = param_3[1];
  iVar8 = iVar10;
  while( true ) {
    iVar10 = iVar10 + param_3[3];
    if ((int)param_1[2] <= iVar10) {
      iVar10 = param_1[2] - 1;
    }
    if (iVar10 < iVar8) break;
    iVar7 = *param_3;
    iVar10 = iVar7;
    while( true ) {
      iVar10 = param_3[2] + iVar10;
      if ((int)param_1[3] <= iVar10) {
        iVar10 = param_1[3] - 1;
      }
      if (iVar10 < iVar7) break;
      *(undefined1 *)(*local_5b4 * iVar8 + local_5d0 + iVar7) =
           *(undefined1 *)(*(int *)param_1[0xb] * iVar8 + param_1[4] + iVar7);
      iVar7 = iVar7 + 1;
      iVar10 = *param_3;
    }
    iVar8 = iVar8 + 1;
    iVar10 = param_3[1];
  }
  if (0 < local_5d8) {
    iVar8 = 0;
    do {
      if (0 < local_5d4) {
        iVar10 = 0;
        do {
          *(undefined1 *)(*(int *)param_1[0xb] * iVar8 + param_1[4] + iVar10) =
               *(undefined1 *)(*local_5b4 * iVar8 + local_5d0 + iVar10);
          iVar10 = iVar10 + 1;
        } while (iVar10 < local_5d4);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < local_5d8);
  }
  if (local_5cc != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_5cc);
      iVar8 = *local_5cc;
      bVar33 = (bool)hasExclusiveAccess(local_5cc);
    } while (!bVar33);
    *local_5cc = iVar8 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar8 == 1) {
      FUN_0028289c(&local_5e0);
    }
  }
  iVar8 = 0;
  local_5c0 = 0;
  local_5c4 = 0;
  local_5c8 = 0;
  local_5d0 = 0;
  if (0 < local_5dc) {
    piVar5 = local_5b8 + -1;
    do {
      piVar5 = piVar5 + 1;
      *piVar5 = 0;
      iVar8 = iVar8 + 1;
    } while (iVar8 < local_5dc);
  }
  FUN_0028297c(&local_298,param_1);
  FUN_002829f4(auStack_260,param_1);
  local_110 = (undefined **)0x42ff0000;
  local_dc = 0;
  local_e0 = 0;
  local_104 = 0;
  local_108 = (void **)0x0;
  local_10c = 0;
  local_f0 = 0;
  local_f4 = 0;
  local_f8 = 0;
  local_100 = 0;
  local_fc = 0;
  local_ec = 0;
  local_e8 = &local_108;
  local_e4 = &local_e0;
  FUN_0028297c(&local_228,&local_110);
  local_2d0 = (undefined **)0xffffffff;
  local_2cc = 0xffffffff;
  memset(&local_1f0,0,0x20);
  local_1f0 = (int *)0xffffffff;
  local_1ec = &DAT_7fefffff;
  local_1e8 = -1;
  local_1e4 = &DAT_7fefffff;
  local_1e0 = 0xffffffff;
  local_1dc = &DAT_7fefffff;
  local_1d8 = 0xffffffff;
  local_1d4 = &DAT_7fefffff;
  FUN_0036aff4(&local_298,auStack_260,&local_228,&local_2d0);
  FUN_00050150(&local_110);
  FUN_0028297c(&local_298,param_1);
  FUN_002829f4(auStack_260,param_1);
  local_110 = (undefined **)0x42ff0000;
  local_dc = 0;
  local_e0 = 0;
  local_104 = 0;
  local_108 = (void **)0x0;
  local_10c = 0;
  local_f0 = 0;
  local_f4 = 0;
  local_f8 = 0;
  local_100 = 0;
  local_fc = 0;
  local_ec = 0;
  local_e8 = &local_108;
  local_e4 = &local_e0;
  FUN_0028297c(&local_228,&local_110);
  local_2d0 = (undefined **)0xffffffff;
  local_2cc = -1;
  memset(&local_1f0,0,0x20);
  local_1f0 = (int *)0xffffffff;
  local_1ec = &DAT_7fefffff;
  local_1e8 = -1;
  local_1e4 = &DAT_7fefffff;
  local_1e0 = -1;
  local_1dc = &DAT_7fefffff;
  local_1d8 = 0xffffffff;
  local_1d4 = &DAT_7fefffff;
  FUN_0036b028(&local_298,auStack_260,&local_228,&local_2d0);
  FUN_00050150(&local_110);
  puVar20 = (undefined4 *)param_1[3];
  local_7f4 = 0;
  local_7f0 = 0;
  local_838 = -1;
  local_834 = -1;
  local_830 = -1;
  local_82c = -1;
  local_7dc = 0;
  local_7d8 = 0;
  local_7e4 = 0;
  local_7ec = (_Rb_tree_node_base *)&local_7f4;
  local_7e8 = (_Rb_tree_node_base *)&local_7f4;
  local_7cc = 0;
  local_7d4 = (_Rb_tree_node_base *)&local_7dc;
  local_7d0 = (_Rb_tree_node_base *)&local_7dc;
  local_850 = (undefined4 *)0x0;
  local_84c = (undefined4 *)0x0;
  local_848 = (undefined4 *)0x0;
  if (puVar20 == (undefined4 *)0x0) {
    local_848 = puVar20;
    local_84c = (undefined4 *)0x0;
  }
  else {
    if ((undefined4 *)0x15555555 < puVar20) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    local_850 = operator_new((int)puVar20 * 0xc);
    local_84c = local_850 + (int)puVar20 * 3;
    puVar2 = local_850;
    do {
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
      }
      puVar20 = (undefined4 *)((int)puVar20 + -1);
      puVar2 = puVar2 + 3;
      local_848 = local_84c;
    } while (puVar20 != (undefined4 *)0x0);
  }
  puVar20 = (undefined4 *)param_1[2];
  local_844 = (undefined4 *)0x0;
  local_840 = (undefined4 *)0x0;
  local_83c = (undefined4 *)0x0;
  if (puVar20 == (undefined4 *)0x0) {
    local_83c = puVar20;
    local_840 = (undefined4 *)0x0;
    uVar13 = 0;
  }
  else {
    if ((undefined4 *)0x15555555 < puVar20) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    local_844 = operator_new((int)puVar20 * 0xc);
    local_840 = local_844 + (int)puVar20 * 3;
    puVar2 = local_844;
    do {
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
      }
      puVar20 = (undefined4 *)((int)puVar20 + -1);
      puVar2 = puVar2 + 3;
    } while (puVar20 != (undefined4 *)0x0);
    uVar13 = param_1[2];
    local_83c = local_840;
  }
  ppuVar21 = (undefined **)param_1[3];
  ppuVar25 = (undefined **)0x0;
  iVar8 = *param_2;
  local_7c4 = 0;
  local_7c0 = (_Rb_tree_node_base *)0x0;
  local_7b4 = 0;
  if (5 < iVar8) {
    ppuVar25 = (undefined **)(iVar8 - 5);
  }
  local_7bc = (_Rb_tree_node_base *)&local_7c4;
  if (iVar8 + 5 < (int)ppuVar21) {
    ppuVar21 = (undefined **)(iVar8 + 6);
  }
  local_7b8 = (_Rb_tree_node_base *)&local_7c4;
  local_8b4 = 0;
  if ((int)uVar13 < 1) {
    local_8e0 = 0;
  }
  else {
    iVar8 = 0;
    iVar10 = 0;
    do {
      while (local_110 = ppuVar25, (int)ppuVar25 < (int)ppuVar21) {
        if (99 < *(byte *)(*(int *)param_1[0xb] * iVar8 + param_1[4] + (int)ppuVar25)) {
          do {
            local_110 = (undefined **)((int)local_110 + 1);
            if (ppuVar21 == local_110) goto LAB_0012efaa;
          } while (99 < *(byte *)(*(int *)param_1[0xb] * iVar8 + param_1[4] + (int)local_110));
        }
        iVar10 = iVar10 + 1;
        p_Var4 = (_Rb_tree_node_base *)&local_7c4;
        p_Var3 = local_7c0;
        if (local_7c0 == (_Rb_tree_node_base *)0x0) {
LAB_0012f090:
          local_8b0 = &local_110;
          p_Var4 = (_Rb_tree_node_base *)FUN_0012a6a8(local_7c8);
        }
        else {
          do {
            if (*(int *)(p_Var3 + 0x10) < (int)local_110) {
              p_Var14 = *(_Rb_tree_node_base **)(p_Var3 + 0xc);
            }
            else {
              p_Var14 = *(_Rb_tree_node_base **)(p_Var3 + 8);
              p_Var4 = p_Var3;
            }
            p_Var3 = p_Var14;
          } while (p_Var14 != (_Rb_tree_node_base *)0x0);
          if ((p_Var4 == (_Rb_tree_node_base *)&local_7c4) ||
             ((int)local_110 < *(int *)(p_Var4 + 0x10))) goto LAB_0012f090;
        }
        iVar8 = iVar8 + 1;
        *(int *)(p_Var4 + 0x14) = *(int *)(p_Var4 + 0x14) + 1;
        uVar13 = param_1[2];
        if ((int)uVar13 <= iVar8) goto LAB_0012efb0;
      }
LAB_0012efaa:
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)uVar13);
LAB_0012efb0:
    p_Var4 = local_7bc;
    if (iVar10 < 0x15) {
      local_8e0 = 0;
    }
    else {
      if (local_7bc == (_Rb_tree_node_base *)&local_7c4) {
        iVar8 = 0;
      }
      else {
        iVar10 = 0;
        iVar7 = 0;
        iVar9 = *param_2;
        p_Var3 = local_7bc;
        do {
          while (iVar9 <= *(int *)(p_Var3 + 0x10)) {
            if (iVar9 < *(int *)(p_Var3 + 0x10)) {
              iVar10 = iVar10 + *(int *)(p_Var3 + 0x14);
            }
            p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var3);
            if (p_Var3 == (_Rb_tree_node_base *)&local_7c4) goto LAB_0012efee;
          }
          iVar7 = iVar7 + *(int *)(p_Var3 + 0x14);
          p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var3);
        } while (p_Var3 != (_Rb_tree_node_base *)&local_7c4);
LAB_0012efee:
        iVar8 = 0;
        if (iVar10 < iVar7) {
          do {
            if (iVar8 < *(int *)(p_Var4 + 0x14)) {
              if (*(int *)(p_Var4 + 0x10) < iVar9) {
                iVar8 = *(int *)(p_Var4 + 0x14);
                local_8b4 = *(int *)(p_Var4 + 0x10);
              }
            }
            p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var4);
          } while (p_Var4 != (_Rb_tree_node_base *)&local_7c4);
        }
        else {
          do {
            if (iVar8 < *(int *)(p_Var4 + 0x14)) {
              if (iVar9 < *(int *)(p_Var4 + 0x10)) {
                iVar8 = *(int *)(p_Var4 + 0x14);
                local_8b4 = *(int *)(p_Var4 + 0x10);
              }
            }
            p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var4);
          } while (p_Var4 != (_Rb_tree_node_base *)&local_7c4);
        }
      }
      piVar5 = (int *)FUN_0012be8c(auStack_7f8,&local_8b4);
      *piVar5 = iVar8;
      uVar13 = param_1[2];
      puVar20 = local_850 + local_8b4 * 3;
      uVar32 = (int)(puVar20[1] - local_850[local_8b4 * 3]) >> 2;
      if (uVar32 < uVar13) {
        FUN_000520a4(puVar20,uVar13 - uVar32);
        local_8e0 = local_8b4;
      }
      else {
        local_8e0 = local_8b4;
        if (uVar13 < uVar32) {
          puVar20[1] = local_850[local_8b4 * 3] + uVar13 * 4;
        }
      }
    }
  }
  ppuVar25 = (undefined **)0x0;
  FUN_0003226c(local_7c8,local_7c0);
  ppuVar21 = (undefined **)param_1[2];
  uVar13 = param_1[3];
  iVar8 = param_2[1];
  if (5 < iVar8) {
    ppuVar25 = (undefined **)(iVar8 - 5);
  }
  if (iVar8 + 5 < (int)ppuVar21) {
    ppuVar17 = (undefined **)(iVar8 + 6);
  }
  else {
    ppuVar17 = ppuVar21;
  }
  if ((int)uVar13 < 1) {
    local_8d4 = 0;
    local_8b4 = 0;
  }
  else {
    iVar8 = 0;
    iVar10 = 0;
    do {
      while (local_110 = ppuVar25, (int)ppuVar25 < (int)ppuVar17) {
        if (99 < *(byte *)(param_1[4] + iVar8 + *(int *)param_1[0xb] * (int)ppuVar25)) {
          do {
            local_110 = (undefined **)((int)local_110 + 1);
            if (ppuVar17 == local_110) goto LAB_0012f134;
          } while (99 < *(byte *)(param_1[4] + iVar8 + *(int *)param_1[0xb] * (int)local_110));
        }
        p_Var4 = (_Rb_tree_node_base *)&local_7c4;
        p_Var3 = local_7c0;
        if (local_7c0 == (_Rb_tree_node_base *)0x0) {
LAB_0012fce4:
          local_8ac = &local_110;
          p_Var4 = (_Rb_tree_node_base *)FUN_0012a6a8(local_7c8);
        }
        else {
          do {
            if (*(int *)(p_Var3 + 0x10) < (int)local_110) {
              p_Var14 = *(_Rb_tree_node_base **)(p_Var3 + 0xc);
            }
            else {
              p_Var14 = *(_Rb_tree_node_base **)(p_Var3 + 8);
              p_Var4 = p_Var3;
            }
            p_Var3 = p_Var14;
          } while (p_Var14 != (_Rb_tree_node_base *)0x0);
          if ((p_Var4 == (_Rb_tree_node_base *)&local_7c4) ||
             ((int)local_110 < *(int *)(p_Var4 + 0x10))) goto LAB_0012fce4;
        }
        iVar8 = iVar8 + 1;
        iVar10 = iVar10 + 1;
        *(int *)(p_Var4 + 0x14) = *(int *)(p_Var4 + 0x14) + 1;
        uVar13 = param_1[3];
        if ((int)uVar13 <= iVar8) goto LAB_0012f13a;
      }
LAB_0012f134:
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)uVar13);
LAB_0012f13a:
    p_Var4 = local_7bc;
    iVar8 = 0;
    local_8b4 = 0;
    if (iVar10 < 0x15) {
      ppuVar21 = (undefined **)param_1[2];
      local_8d4 = 0;
    }
    else {
      if (local_7bc != (_Rb_tree_node_base *)&local_7c4) {
        iVar10 = 0;
        iVar7 = param_2[1];
        p_Var3 = local_7bc;
        do {
          while (iVar7 <= *(int *)(p_Var3 + 0x10)) {
            if (iVar7 < *(int *)(p_Var3 + 0x10)) {
              iVar8 = iVar8 + *(int *)(p_Var3 + 0x14);
            }
            p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var3);
            iVar9 = iVar8;
            if (p_Var3 == (_Rb_tree_node_base *)&local_7c4) goto LAB_0012fd36;
          }
          iVar10 = iVar10 + *(int *)(p_Var3 + 0x14);
          p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var3);
          iVar9 = iVar8;
        } while (p_Var3 != (_Rb_tree_node_base *)&local_7c4);
LAB_0012fd36:
        iVar8 = 0;
        if (iVar9 < iVar10) {
          do {
            if (iVar8 < *(int *)(p_Var4 + 0x14)) {
              if (*(int *)(p_Var4 + 0x10) < iVar7) {
                iVar8 = *(int *)(p_Var4 + 0x14);
                local_8b4 = *(int *)(p_Var4 + 0x10);
              }
            }
            p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var4);
          } while (p_Var4 != (_Rb_tree_node_base *)&local_7c4);
        }
        else {
          do {
            if (iVar8 < *(int *)(p_Var4 + 0x14)) {
              if (iVar7 < *(int *)(p_Var4 + 0x10)) {
                iVar8 = *(int *)(p_Var4 + 0x14);
                local_8b4 = *(int *)(p_Var4 + 0x10);
              }
            }
            p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var4);
          } while (p_Var4 != (_Rb_tree_node_base *)&local_7c4);
        }
      }
      piVar5 = (int *)FUN_0012be8c(local_7e0,&local_8b4);
      *piVar5 = iVar8;
      local_8d4 = local_8b4;
      uVar13 = param_1[3];
      puVar20 = local_844 + local_8b4 * 3;
      uVar32 = (int)(puVar20[1] - local_844[local_8b4 * 3]) >> 2;
      bVar33 = uVar13 < uVar32;
      if (uVar32 < uVar13) {
        FUN_000520a4(puVar20,uVar13 - uVar32);
        ppuVar21 = (undefined **)param_1[2];
      }
      else {
        if (bVar33) {
          uVar13 = local_844[local_8b4 * 3] + uVar13 * 4;
        }
        ppuVar21 = (undefined **)param_1[2];
        if (bVar33) {
          puVar20[1] = uVar13;
        }
      }
    }
  }
  iVar8 = *param_2;
  if (iVar8 < 7) {
    local_914 = (undefined **)0x0;
  }
  else {
    local_914 = (undefined **)(iVar8 - 6);
  }
  if (local_8e0 != 0) {
    if (local_8e0 < 0xd) {
      local_914 = (undefined **)0x0;
    }
    else {
      local_914 = (undefined **)(local_8e0 - 0xc);
    }
  }
  if (0 < (int)ppuVar21) {
    local_924 = (_Rb_tree_node_base *)0x0;
    do {
      if (local_914 != (undefined **)0x0) {
        iVar10 = (int)local_924 * 4;
        ppuVar21 = local_914;
        iVar8 = (int)local_914 * 0xc;
        do {
          puVar20 = local_850;
          if (*(byte *)(*(int *)param_1[0xb] * (int)local_924 + param_1[4] + (int)ppuVar21) < 100) {
            if (local_7ec != (_Rb_tree_node_base *)&local_7f4) {
              bVar33 = false;
              p_Var4 = local_7ec;
              do {
                if ((uint)((int)ppuVar21 + (0xf - *(int *)(p_Var4 + 0x10))) < 0x1f) {
                  bVar33 = true;
                  iVar7 = puVar20[*(int *)(p_Var4 + 0x10) * 3];
                  if (*(int *)(iVar7 + iVar10) == 0) {
                    bVar33 = true;
                    *(int *)(p_Var4 + 0x14) = *(int *)(p_Var4 + 0x14) + 1;
                    *(undefined4 *)(iVar7 + iVar10) = 1;
                  }
                }
                p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var4);
              } while (p_Var4 != (_Rb_tree_node_base *)&local_7f4);
              if (bVar33) goto LAB_0012f1e4;
            }
            local_10c = 1;
            local_110 = ppuVar21;
            FUN_0012e710(auStack_8a8,auStack_7f8,&local_110);
            uVar13 = param_1[2];
            iVar7 = (int)local_850 + iVar8;
            iVar9 = *(int *)((int)local_850 + iVar8);
            uVar32 = *(int *)(iVar7 + 4) - iVar9 >> 2;
            if (uVar32 < uVar13) {
              FUN_000520a4(iVar7,uVar13 - uVar32);
              iVar9 = *(int *)((int)local_850 + iVar8);
            }
            else if (uVar13 < uVar32) {
              *(uint *)(iVar7 + 4) = iVar9 + uVar13 * 4;
            }
            *(undefined4 *)(iVar9 + iVar10) = 1;
          }
LAB_0012f1e4:
          ppuVar21 = (undefined **)((int)ppuVar21 - 1);
          iVar8 = iVar8 + -0xc;
        } while (ppuVar21 != (undefined **)0x0);
        ppuVar21 = (undefined **)param_1[2];
      }
      local_924 = (_Rb_tree_node_base *)((int)local_924 + 1);
    } while ((int)local_924 < (int)ppuVar21);
    iVar8 = *param_2;
  }
  uVar13 = param_1[3];
  local_914 = (undefined **)(iVar8 + 6);
  if ((int)uVar13 <= (int)local_914) {
    local_914 = (undefined **)(uVar13 - 1);
  }
  if ((local_8e0 != 0) &&
     (local_914 = (undefined **)(local_8e0 + 0xc), (int)uVar13 <= (int)local_914)) {
    local_914 = (undefined **)(uVar13 - 1);
  }
  if (0 < (int)ppuVar21) {
    iVar8 = uVar13 - 1;
    local_924 = (_Rb_tree_node_base *)0x0;
    do {
      if ((int)local_914 < iVar8) {
        iVar7 = (int)local_924 * 4;
        ppuVar21 = local_914;
        iVar10 = (int)local_914 * 0xc;
        do {
          puVar20 = local_850;
          if (*(byte *)(*(int *)param_1[0xb] * (int)local_924 + param_1[4] + (int)ppuVar21) < 100) {
            if (local_7ec == (_Rb_tree_node_base *)&local_7f4) {
LAB_0012fbe8:
              local_10c = 1;
              local_110 = ppuVar21;
              FUN_0012e710(auStack_8a0,auStack_7f8,&local_110);
              uVar13 = param_1[2];
              iVar8 = (int)local_850 + iVar10;
              iVar9 = *(int *)((int)local_850 + iVar10);
              uVar32 = *(int *)(iVar8 + 4) - iVar9 >> 2;
              if (uVar32 < uVar13) {
                FUN_000520a4(iVar8,uVar13 - uVar32);
                iVar9 = *(int *)((int)local_850 + iVar10);
              }
              else if (uVar13 < uVar32) {
                *(uint *)(iVar8 + 4) = iVar9 + uVar13 * 4;
              }
              *(undefined4 *)(iVar9 + iVar7) = 1;
            }
            else {
              bVar33 = false;
              p_Var4 = local_7ec;
              do {
                if ((uint)((int)ppuVar21 + (0xf - *(int *)(p_Var4 + 0x10))) < 0x1f) {
                  bVar33 = true;
                  iVar8 = puVar20[*(int *)(p_Var4 + 0x10) * 3];
                  if (*(int *)(iVar8 + iVar7) == 0) {
                    bVar33 = true;
                    *(int *)(p_Var4 + 0x14) = *(int *)(p_Var4 + 0x14) + 1;
                    *(undefined4 *)(iVar8 + iVar7) = 1;
                  }
                }
                p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var4);
              } while (p_Var4 != (_Rb_tree_node_base *)&local_7f4);
              if (!bVar33) goto LAB_0012fbe8;
            }
            uVar13 = param_1[3];
            iVar8 = uVar13 - 1;
          }
          ppuVar21 = (undefined **)((int)ppuVar21 + 1);
          iVar10 = iVar10 + 0xc;
        } while ((int)ppuVar21 < iVar8);
        ppuVar21 = (undefined **)param_1[2];
      }
      local_924 = (_Rb_tree_node_base *)((int)local_924 + 1);
    } while ((int)local_924 < (int)ppuVar21);
  }
  iVar8 = param_2[1];
  if (iVar8 < 7) {
    local_8e8 = (undefined **)0x0;
  }
  else {
    local_8e8 = (undefined **)(iVar8 - 6);
  }
  if (local_8d4 != 0) {
    if (local_8d4 < 0xd) {
      local_8e8 = (undefined **)0x0;
    }
    else {
      local_8e8 = (undefined **)(local_8d4 - 0xc);
    }
  }
  if ((int)uVar13 < 1) {
    local_924 = local_7d4;
  }
  else {
    local_924 = local_7d4;
    local_914 = (undefined **)0x0;
    do {
      if (local_8e8 != (undefined **)0x0) {
        iVar10 = (int)local_914 * 4;
        ppuVar21 = local_8e8;
        iVar8 = (int)local_8e8 * 0xc;
        do {
          puVar20 = local_844;
          if (*(byte *)(*(int *)param_1[0xb] * (int)ppuVar21 + param_1[4] + (int)local_914) < 100) {
            if (local_924 != (_Rb_tree_node_base *)&local_7dc) {
              bVar33 = false;
              p_Var4 = local_924;
              do {
                if ((uint)((int)ppuVar21 + (0xf - *(int *)(p_Var4 + 0x10))) < 0x1f) {
                  bVar33 = true;
                  iVar7 = puVar20[*(int *)(p_Var4 + 0x10) * 3];
                  if (*(int *)(iVar7 + iVar10) == 0) {
                    bVar33 = true;
                    *(int *)(p_Var4 + 0x14) = *(int *)(p_Var4 + 0x14) + 1;
                    *(undefined4 *)(iVar7 + iVar10) = 1;
                  }
                }
                p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var4);
              } while (p_Var4 != (_Rb_tree_node_base *)&local_7dc);
              if (bVar33) goto LAB_0012f354;
            }
            local_10c = 1;
            local_110 = ppuVar21;
            FUN_0012e710(auStack_898,local_7e0,&local_110);
            uVar13 = param_1[3];
            iVar7 = (int)local_844 + iVar8;
            iVar9 = *(int *)((int)local_844 + iVar8);
            uVar32 = *(int *)(iVar7 + 4) - iVar9 >> 2;
            if (uVar32 < uVar13) {
              FUN_000520a4(iVar7,uVar13 - uVar32);
              iVar9 = *(int *)((int)local_844 + iVar8);
            }
            else if (uVar13 < uVar32) {
              *(uint *)(iVar7 + 4) = iVar9 + uVar13 * 4;
            }
            local_924 = local_7d4;
            *(undefined4 *)(iVar9 + iVar10) = 1;
          }
LAB_0012f354:
          ppuVar21 = (undefined **)((int)ppuVar21 - 1);
          iVar8 = iVar8 + -0xc;
        } while (ppuVar21 != (undefined **)0x0);
        uVar13 = param_1[3];
      }
      local_914 = (undefined **)((int)local_914 + 1);
    } while ((int)local_914 < (int)uVar13);
    ppuVar21 = (undefined **)param_1[2];
    iVar8 = param_2[1];
  }
  local_8e8 = (undefined **)(iVar8 + 6);
  if ((int)ppuVar21 <= (int)local_8e8) {
    local_8e8 = (undefined **)((int)ppuVar21 - 1);
  }
  if ((local_8d4 != 0) &&
     (local_8e8 = (undefined **)(local_8d4 + 0xc), (int)ppuVar21 <= (int)local_8e8)) {
    local_8e8 = (undefined **)((int)ppuVar21 - 1);
  }
  if (0 < (int)uVar13) {
    iVar8 = (int)ppuVar21 - 1;
    local_914 = (undefined **)0x0;
    do {
      if ((int)local_8e8 < iVar8) {
        iVar7 = (int)local_914 * 4;
        ppuVar21 = local_8e8;
        iVar10 = (int)local_8e8 * 0xc;
        do {
          puVar20 = local_844;
          if (*(byte *)(*(int *)param_1[0xb] * (int)ppuVar21 + param_1[4] + (int)local_914) < 100) {
            if (local_924 != (_Rb_tree_node_base *)&local_7dc) {
              bVar33 = false;
              p_Var4 = local_924;
              do {
                if ((uint)((int)ppuVar21 + (0xf - *(int *)(p_Var4 + 0x10))) < 0x1f) {
                  bVar33 = true;
                  iVar8 = puVar20[*(int *)(p_Var4 + 0x10) * 3];
                  if (*(int *)(iVar8 + iVar7) == 0) {
                    bVar33 = true;
                    *(int *)(p_Var4 + 0x14) = *(int *)(p_Var4 + 0x14) + 1;
                    *(undefined4 *)(iVar8 + iVar7) = 1;
                  }
                }
                p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var4);
              } while (p_Var4 != (_Rb_tree_node_base *)&local_7dc);
              if (bVar33) {
                iVar8 = param_1[2] - 1;
                goto LAB_0012f410;
              }
            }
            local_10c = 1;
            local_110 = ppuVar21;
            FUN_0012e710(auStack_890,local_7e0,&local_110);
            uVar13 = param_1[3];
            iVar8 = (int)local_844 + iVar10;
            iVar9 = *(int *)((int)local_844 + iVar10);
            uVar32 = *(int *)(iVar8 + 4) - iVar9 >> 2;
            if (uVar32 < uVar13) {
              FUN_000520a4(iVar8,uVar13 - uVar32);
              iVar9 = *(int *)((int)local_844 + iVar10);
            }
            else if (uVar13 < uVar32) {
              *(uint *)(iVar8 + 4) = iVar9 + uVar13 * 4;
            }
            *(undefined4 *)(iVar9 + iVar7) = 1;
            local_924 = local_7d4;
            iVar8 = param_1[2] - 1;
          }
LAB_0012f410:
          ppuVar21 = (undefined **)((int)ppuVar21 + 1);
          iVar10 = iVar10 + 0xc;
        } while ((int)ppuVar21 < iVar8);
        uVar13 = param_1[3];
      }
      local_914 = (undefined **)((int)local_914 + 1);
    } while ((int)local_914 < (int)uVar13);
  }
  local_8b4 = 0;
  for (p_Var4 = local_7ec; p_Var4 != (_Rb_tree_node_base *)&local_7f4;
      p_Var4 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var4)) {
    if ((*(int *)(p_Var4 + 0x14) < 0x14) && (local_8e0 != *(int *)(p_Var4 + 0x10))) {
      *(undefined4 *)(p_Var4 + 0x14) = 0;
    }
  }
  for (; local_924 != (_Rb_tree_node_base *)&local_7dc;
      local_924 = (_Rb_tree_node_base *)std::_Rb_tree_increment(local_924)) {
    if ((*(int *)(local_924 + 0x14) < 0x14) && (local_8d4 != *(int *)(local_924 + 0x10))) {
      *(undefined4 *)(local_924 + 0x14) = 0;
    }
  }
  local_10c = *(undefined4 *)param_1[10];
  local_110 = (undefined **)((undefined4 *)param_1[10])[1];
  FUN_002a365c(&local_1f0,&local_110,*param_1 & 0xfff);
  local_5a8 = 0x42ff0000;
  local_580 = &local_5a0;
  local_57c = &local_578;
  local_574 = 0;
  local_578 = 0;
  local_59c = 0;
  local_5a0 = 0;
  local_5a4 = 0;
  local_588 = 0;
  local_58c = 0;
  local_590 = 0;
  local_598 = 0;
  local_594 = 0;
  local_584 = 0;
  (**(code **)(*local_1f0 + 0xc))(local_1f0,&local_1f0,&local_5a8,0xffffffff);
  FUN_00050150(auStack_178);
  FUN_00050150(auStack_1b0);
  FUN_00050150(&local_1e8);
  local_570 = *param_1;
  local_828 = -1;
  local_824 = -1;
  local_820 = -1;
  local_81c = -1;
  local_818 = -1;
  local_814 = -1;
  local_810 = -1;
  local_80c = -1;
  local_808 = -1;
  iStack_804 = -1;
  iStack_800 = -1;
  iStack_7fc = -1;
  local_548 = &local_568;
  local_564 = param_1[3];
  local_568 = param_1[2];
  local_56c = param_1[1];
  local_560 = param_1[4];
  local_8b5 = 0;
  local_55c = (int *)param_1[5];
  local_53c = 0;
  local_540 = 0;
  local_558 = param_1[6];
  local_554 = param_1[7];
  local_550 = param_1[8];
  local_54c = param_1[9];
  local_544 = &local_540;
  uVar13 = local_56c;
  if (local_55c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_55c);
      bVar33 = (bool)hasExclusiveAccess(local_55c);
    } while (!bVar33);
    *local_55c = *local_55c + 1;
    DataMemoryBarrier(0x1b);
    uVar13 = param_1[1];
  }
  if ((int)uVar13 < 3) {
    local_540 = *(undefined4 *)param_1[0xb];
    local_53c = ((undefined4 *)param_1[0xb])[1];
  }
  else {
    local_56c = 0;
    FUN_00288510(&local_570,param_1);
  }
  local_110 = (undefined **)*param_2;
  local_10c = param_2[1];
  FUN_0012e908(local_7b0,auStack_7f8);
  FUN_0012e908(auStack_798,local_7e0);
  local_504 = 0;
  local_530 = local_610;
  local_538 = local_618;
  local_524 = local_604;
  local_52c = local_60c;
  local_510 = &local_530;
  local_528 = local_608;
  local_520 = local_600;
  local_51c = local_5fc;
  local_518 = local_5f8;
  local_514 = local_5f4;
  local_534 = local_614;
  local_50c = &local_508;
  local_508 = 0;
  if (local_604 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_604);
      bVar33 = (bool)hasExclusiveAccess(local_604);
    } while (!bVar33);
    *local_604 = *local_604 + 1;
    DataMemoryBarrier(0x1b);
  }
  if (local_614 < 3) {
    local_508 = *local_5ec;
    local_504 = local_5ec[1];
  }
  else {
    local_534 = 0;
    FUN_00288510(&local_538,&local_618);
  }
  local_8e8 = (undefined **)
              FUN_0012bed8(&local_570,&local_110,local_7b0,auStack_798,&local_838,99,&local_538,
                           &local_828,&local_818,&local_8b5,param_4);
  FUN_00050150(&local_538);
  FUN_0003226c(auStack_798,local_790);
  FUN_0003226c(local_7b0,local_7a8);
  FUN_00050150(&local_570);
  if (local_8e8 == (undefined **)0x0) {
    FUN_0024f8a8(auStack_860,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_dynamic_segmentation_factory.cpp"
                 ,0x99b);
    poVar6 = (ostream *)FUN_0024ffcc(auStack_860);
    std::__ostream_insert<char,std::char_traits<char>>(poVar6,"judage_room getRoom_99 failed",0x1d);
    FUN_0024ff84(auStack_860);
    goto LAB_001301f4;
  }
  FUN_0012a850(auStack_500,param_1);
  FUN_0012a8cc(&local_618,auStack_500,&local_838,&local_5a8);
  FUN_00050150(auStack_500);
  iVar9 = local_81c;
  iVar7 = local_820;
  iVar10 = local_824;
  iVar8 = local_828;
  iVar18 = (local_834 - local_838) * (local_82c - local_830);
  local_808 = local_838;
  iStack_804 = local_834;
  iStack_800 = local_830;
  iStack_7fc = local_82c;
  if ((param_4 != 0) && (FUN_0001bcb0(local_780,"final"), local_780[0] != auStack_778)) {
    operator_delete(local_780[0]);
  }
  uVar32 = local_818 - (iVar9 - iVar7);
  uVar13 = (int)uVar32 >> 0x1f;
  if ((int)((uVar32 ^ uVar13) - uVar13) < 7) {
LAB_0012feac:
    uVar32 = local_814 - (iVar9 - iVar7);
    uVar13 = (int)uVar32 >> 0x1f;
    if (6 < (int)((uVar32 ^ uVar13) - uVar13)) {
      if (iVar18 < 8000) {
        bVar12 = (local_8b5 ^ 1) & 1;
      }
      else {
        bVar12 = 0;
      }
      if (bVar12 != 0) {
        FUN_0012e908(auStack_720,auStack_7f8);
        iVar7 = FUN_0012b930(param_1,auStack_720,&local_808,1);
        FUN_0003226c(auStack_720,local_718);
        local_838 = -1;
        local_834 = -1;
        local_830 = -1;
        local_82c = -1;
        if (iVar7 != 0) {
          FUN_0012a850(auStack_420,param_1);
          local_880 = *param_2;
          iStack_87c = param_2[1];
          FUN_0012e908(auStack_708,auStack_7f8);
          FUN_0012e908(auStack_6f0,local_7e0);
          FUN_0012a850(auStack_3e8,&local_618);
          iVar7 = FUN_0012bed8(auStack_420,&local_880,auStack_708,auStack_6f0,&local_838,1,
                               auStack_3e8,&local_828,&local_818,&local_8b5,0);
          FUN_00050150(auStack_3e8);
          FUN_0003226c(auStack_6f0,local_6e8);
          FUN_0003226c(auStack_708,local_700);
          FUN_00050150(auStack_420);
          if (iVar7 != 0) {
            FUN_0012a850(auStack_3b0,param_1);
            FUN_0012a8cc(&local_618,auStack_3b0,&local_838,&local_5a8);
            FUN_00050150(auStack_3b0);
          }
        }
      }
    }
  }
  else {
    if (iVar18 < 8000) {
      bVar12 = (local_8b5 ^ 1) & 1;
    }
    else {
      bVar12 = 0;
    }
    if (bVar12 != 0) {
      FUN_0012e908(auStack_768,auStack_7f8);
      iVar23 = FUN_0012b930(param_1,auStack_768,&local_808,0);
      FUN_0003226c(auStack_768,local_760);
      local_838 = -1;
      local_834 = -1;
      local_830 = -1;
      local_82c = -1;
      if (iVar23 != 0) {
        FUN_0012a850(auStack_4c8,param_1);
        local_888 = *param_2;
        iStack_884 = param_2[1];
        FUN_0012e908(auStack_750,auStack_7f8);
        FUN_0012e908(auStack_738,local_7e0);
        FUN_0012a850(auStack_490,&local_618);
        iVar23 = FUN_0012bed8(auStack_4c8,&local_888,auStack_750,auStack_738,&local_838,0,
                              auStack_490,&local_828,&local_818,&local_8b5,param_4);
        FUN_00050150(auStack_490);
        FUN_0003226c(auStack_738,local_730);
        FUN_0003226c(auStack_750,local_748);
        FUN_00050150(auStack_4c8);
        if (iVar23 != 0) {
          FUN_0012a850(auStack_458,param_1);
          FUN_0012a8cc(&local_618,auStack_458,&local_838,&local_5a8);
          FUN_00050150(auStack_458);
        }
      }
      goto LAB_0012feac;
    }
  }
  if ((param_4 != 0) && (FUN_0001bcb0(local_6d8,"final1"), local_6d8[0] != auStack_6d0)) {
    operator_delete(local_6d8[0]);
  }
  uVar32 = local_810 - (iVar10 - iVar8);
  uVar13 = (int)uVar32 >> 0x1f;
  if ((int)((uVar32 ^ uVar13) - uVar13) < 7) {
LAB_001300c4:
    uVar32 = local_80c - (iVar10 - iVar8);
    uVar13 = (int)uVar32 >> 0x1f;
    if (6 < (int)((uVar32 ^ uVar13) - uVar13)) {
      if (iVar18 < 8000) {
        bVar12 = (local_8b5 ^ 1) & 1;
      }
      else {
        bVar12 = 0;
      }
      if (bVar12 != 0) {
        FUN_0012e908(auStack_678,local_7e0);
        iVar8 = FUN_0012b930(param_1,auStack_678,&local_808,3);
        FUN_0003226c(auStack_678,local_670);
        local_838 = -1;
        local_834 = -1;
        local_830 = -1;
        local_82c = -1;
        if (iVar8 != 0) {
          FUN_0012a850(&local_2d0,param_1);
          local_870 = *param_2;
          iStack_86c = param_2[1];
          FUN_0012e908(auStack_660,auStack_7f8);
          FUN_0012e908(auStack_648,local_7e0);
          FUN_0012a850(&local_298,&local_618);
          iVar8 = FUN_0012bed8(&local_2d0,&local_870,auStack_660,auStack_648,&local_838,3,&local_298
                               ,&local_828,&local_818,&local_8b5,0);
          FUN_00050150(&local_298);
          FUN_0003226c(auStack_648,local_640);
          FUN_0003226c(auStack_660,local_658);
          FUN_00050150(&local_2d0);
          if (iVar8 != 0) {
            FUN_0012a850(auStack_260,param_1);
            FUN_0012a8cc(&local_618,auStack_260,&local_838,&local_5a8);
            FUN_00050150(auStack_260);
          }
        }
      }
    }
  }
  else {
    if (iVar18 < 8000) {
      bVar12 = (local_8b5 ^ 1) & 1;
    }
    else {
      bVar12 = 0;
    }
    if (bVar12 != 0) {
      FUN_0012e908(auStack_6c0,local_7e0);
      iVar7 = FUN_0012b930(param_1,auStack_6c0,&local_808,2);
      FUN_0003226c(auStack_6c0,local_6b8);
      local_838 = -1;
      local_834 = -1;
      local_830 = -1;
      local_82c = -1;
      if (iVar7 != 0) {
        FUN_0012a850(auStack_378,param_1);
        local_878 = *param_2;
        iStack_874 = param_2[1];
        FUN_0012e908(auStack_6a8,auStack_7f8);
        FUN_0012e908(auStack_690,local_7e0);
        FUN_0012a850(auStack_340,&local_618);
        iVar7 = FUN_0012bed8(auStack_378,&local_878,auStack_6a8,auStack_690,&local_838,2,auStack_340
                             ,&local_828,&local_818,&local_8b5,0);
        FUN_00050150(auStack_340);
        FUN_0003226c(auStack_690,local_688);
        FUN_0003226c(auStack_6a8,local_6a0);
        FUN_00050150(auStack_378);
        if (iVar7 != 0) {
          FUN_0012a850(&local_308,param_1);
          FUN_0012a8cc(&local_618,&local_308,&local_838,&local_5a8);
          FUN_00050150(&local_308);
        }
      }
      goto LAB_001300c4;
    }
  }
  if ((param_4 != 0) && (FUN_0001bcb0(local_630,"final2"), local_630[0] != auStack_628)) {
    operator_delete(local_630[0]);
  }
  local_224 = *(undefined4 *)param_1[10];
  local_228 = (undefined *)((undefined4 *)param_1[10])[1];
  FUN_002a365c(&local_110,&local_228,*param_1 & 0xfff);
  local_1c4 = &local_1c0;
  local_1f0 = (int *)0x42ff0000;
  local_1bc = 0;
  local_1c0 = 0;
  local_1e4 = (undefined1 *)0x0;
  local_1e8 = 0;
  local_1ec = (undefined1 *)0x0;
  local_1d0 = 0;
  local_1d4 = (undefined1 *)0x0;
  local_1d8 = 0;
  local_1e0 = 0;
  local_1dc = (undefined1 *)0x0;
  local_1cc = 0;
  local_1c8 = &local_1e8;
  (**(code **)(*local_110 + 0xc))(local_110,&local_110,&local_1f0,0xffffffff);
  FUN_00069330(&local_110);
  if (0 < local_1e8) {
    iVar8 = 0;
    do {
      if (0 < (int)local_1e4) {
        iVar10 = 0;
        do {
          if (*(char *)(*local_57c * iVar8 + local_598 + iVar10) == -1 &&
              *(char *)(*(int *)param_1[0xb] * iVar8 + param_1[4] + iVar10) == -1) {
            *(undefined1 *)(*local_1c4 * iVar8 + local_1e0 + iVar10) = 0xff;
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 < (int)local_1e4);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < local_1e8);
  }
  local_2d0 = (undefined **)0x0;
  local_2cc = 0;
  local_2c8 = (void **)0x0;
  local_298 = (void *)0x0;
  local_294 = 0;
  local_290 = 0;
  FUN_002829f4(auStack_260,&local_1f0);
  local_224 = 0x8004000c;
  local_21c = 0;
  local_218 = 0;
  local_110 = (undefined **)&DAT_004651c8;
  local_228 = &DAT_004651c8;
  local_308 = 0;
  local_304 = 0;
  local_104 = 0;
  local_100 = 0;
  local_10c = -0x7ffcffe4;
  local_108 = &local_298;
  local_220 = &local_2d0;
  FUN_0035aa14(auStack_260,&local_228,&local_110,0,1,&local_308);
  iVar10 = local_2cc - (int)local_2d0;
  iVar8 = (iVar10 >> 2) * -0x55555555;
  if (iVar8 != 0) {
    if (iVar8 < 1) {
      fVar35 = 0.0;
    }
    else {
      iVar8 = 0;
      fVar35 = 0.0;
      do {
        local_108 = (void **)((int)local_2d0 + iVar8);
        local_10c = 0x8003000c;
        local_104 = 0;
        local_100 = 0;
        local_110 = &PTR_DAT_00465190;
        uVar16 = FUN_0035c1c8(&local_110,0);
        iVar8 = iVar8 + 0xc;
        fVar35 = (float)((double)fVar35 + (double)CONCAT44(extraout_s1,uVar16));
      } while (iVar10 != iVar8);
    }
    local_108 = local_2c8;
    local_2c8 = (void **)0x0;
    local_110 = local_2d0;
    local_10c = local_2cc;
    FUN_00051af0(&local_110);
    pvVar1 = local_298;
    local_294 = 0;
    local_290 = 0;
    local_298 = (void *)0x0;
    if (pvVar1 != (void *)0x0) {
      operator_delete(pvVar1);
    }
    if (0 < local_1e8) {
      iVar8 = 0;
      do {
        if (0 < (int)local_1e4) {
          iVar10 = 0;
          do {
            *(undefined1 *)(*local_1c4 * iVar8 + local_1e0 + iVar10) =
                 *(undefined1 *)(*local_57c * iVar8 + local_598 + iVar10);
            iVar10 = iVar10 + 1;
          } while (iVar10 < (int)local_1e4);
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < local_1e8);
    }
    FUN_002829f4(auStack_260,&local_1f0);
    local_110 = (undefined **)&DAT_004651c8;
    local_228 = &DAT_004651c8;
    local_10c = -0x7ffcffe4;
    local_224 = 0x8004000c;
    local_21c = 0;
    local_218 = 0;
    local_308 = 0;
    local_304 = 0;
    local_104 = 0;
    local_100 = 0;
    local_108 = &local_298;
    local_220 = &local_2d0;
    FUN_0035aa14(auStack_260,&local_228,&local_110,0,1);
    iVar8 = (local_2cc - (int)local_2d0 >> 2) * -0x55555555;
    if (iVar8 != 0) {
      puVar24 = local_1e4;
      iVar10 = local_1e8;
      if (iVar8 < 1) {
        puVar22 = (undefined1 *)0xffffffff;
        iVar8 = -1;
      }
      else {
        puVar22 = (undefined1 *)0xffffffff;
        iVar8 = -1;
        ppuVar21 = local_2d0 + 10;
        do {
          piVar5 = (int *)ppuVar21[-10];
          HintPreloadData(ppuVar21);
          iVar7 = (int)ppuVar21[-9] - (int)piVar5 >> 3;
          if (0 < iVar7) {
            if (iVar7 < 5) {
              iVar9 = 0;
            }
            else {
              iVar9 = 0;
              piVar28 = piVar5;
              do {
                iVar29 = piVar28[2];
                iVar23 = *piVar28;
                iVar9 = iVar9 + 4;
                iVar27 = piVar28[4];
                puVar15 = (undefined1 *)piVar28[1];
                HintPreloadData(piVar28 + 0x27);
                iVar18 = iVar23;
                if (iVar23 < iVar29) {
                  iVar18 = iVar29;
                }
                if (iVar29 <= iVar23) {
                  iVar23 = iVar29;
                }
                if (iVar18 < iVar27) {
                  iVar18 = iVar27;
                }
                if (iVar27 <= iVar23) {
                  iVar23 = iVar27;
                }
                puVar26 = (undefined1 *)piVar28[3];
                if (piVar28[3] < (int)puVar15) {
                  puVar26 = puVar15;
                }
                puVar30 = (undefined1 *)piVar28[5];
                iVar27 = piVar28[6];
                if (piVar28[3] <= (int)puVar15) {
                  puVar15 = (undefined1 *)piVar28[3];
                }
                if ((int)puVar26 < (int)puVar30) {
                  puVar26 = puVar30;
                }
                if ((int)puVar30 <= (int)puVar15) {
                  puVar15 = puVar30;
                }
                puVar30 = (undefined1 *)piVar28[7];
                if (iVar18 < iVar27) {
                  iVar18 = iVar27;
                }
                if (iVar27 <= iVar23) {
                  iVar23 = iVar27;
                }
                if (iVar8 < iVar18) {
                  iVar8 = iVar18;
                }
                if (iVar23 <= iVar10) {
                  iVar10 = iVar23;
                }
                if ((int)puVar26 < (int)puVar30) {
                  puVar26 = puVar30;
                }
                if ((int)puVar30 <= (int)puVar15) {
                  puVar15 = puVar30;
                }
                if ((int)puVar22 < (int)puVar26) {
                  puVar22 = puVar26;
                }
                if ((int)puVar15 <= (int)puVar24) {
                  puVar24 = puVar15;
                }
                piVar28 = piVar28 + 8;
              } while ((iVar7 - 5U & 0xfffffffc) + 4 != iVar9);
            }
            piVar5 = piVar5 + iVar9 * 2;
            do {
              iVar18 = *piVar5;
              iVar9 = iVar9 + 1;
              puVar15 = (undefined1 *)piVar5[1];
              piVar5 = piVar5 + 2;
              if (iVar8 < iVar18) {
                iVar8 = iVar18;
              }
              if (iVar18 <= iVar10) {
                iVar10 = iVar18;
              }
              if ((int)puVar22 < (int)puVar15) {
                puVar22 = puVar15;
              }
              if ((int)puVar15 <= (int)puVar24) {
                puVar24 = puVar15;
              }
            } while (iVar9 < iVar7);
          }
          ppuVar21 = ppuVar21 + 3;
        } while ((undefined **)((int)local_2d0 + (local_2cc - (int)local_2d0) + 0x28) != ppuVar21);
      }
      fVar34 = (float)VectorSignedToFloat(((int)puVar22 - (int)puVar24) * (iVar8 - iVar10),
                                          (byte)(in_fpscr >> 0x16) & 3);
      if (0.25 <= fVar35 / fVar34) {
        if (local_298 != (void *)0x0) {
          operator_delete(local_298);
        }
        FUN_00051af0(&local_2d0);
        FUN_00050150(&local_1f0);
        FUN_000ad5cc(&local_228,&local_5a8);
        FUN_0012aa90(param_1,&local_228);
        FUN_00050150(&local_228);
        goto LAB_001301f4;
      }
      FUN_0024f8a8(auStack_868,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_dynamic_segmentation_factory.cpp"
                   ,0x995);
      poVar6 = (ostream *)FUN_0024ffcc(auStack_868);
      std::operator<<(poVar6,"judage_room sumArea/rectArea<0.25 failed");
      FUN_0024ff84(auStack_868);
    }
  }
  if (local_298 != (void *)0x0) {
    operator_delete(local_298);
  }
  local_8e8 = (undefined **)0x0;
  FUN_00051af0(&local_2d0);
  FUN_00050150(&local_1f0);
LAB_001301f4:
  FUN_00050150(&local_5a8);
  FUN_0003226c(local_7c8,local_7c0);
  puVar20 = local_840;
  puVar2 = local_844;
  if (local_844 != local_840) {
    do {
      if ((void *)*puVar2 != (void *)0x0) {
        operator_delete((void *)*puVar2);
      }
      puVar2 = puVar2 + 3;
    } while (puVar20 != puVar2);
    puVar20 = local_844;
  }
  if (puVar20 != (undefined4 *)0x0) {
    operator_delete(puVar20);
  }
  puVar20 = local_84c;
  puVar2 = local_850;
  if (local_850 != local_84c) {
    do {
      if ((void *)*puVar2 != (void *)0x0) {
        operator_delete((void *)*puVar2);
      }
      puVar2 = puVar2 + 3;
    } while (puVar20 != puVar2);
    puVar20 = local_850;
  }
  if (puVar20 != (undefined4 *)0x0) {
    operator_delete(puVar20);
  }
  FUN_0003226c(local_7e0,local_7d8);
  FUN_0003226c(auStack_7f8,local_7f0);
  FUN_00050150(&local_5e0);
  FUN_00050150(&local_618);
  return (int)local_8e8;
}

