// rea decompile_all
// name: FUN_0023f128
// address: 0x23f128
// body: available
// range: 0x23f128-0x23f17f inclusive
// range: 0x23f184-0x23f58f inclusive
// range: 0x23f5d4-0x23fee7 inclusive
// range: 0x23ff20-0x23ff4f inclusive
// range: 0x23ff84-0x24017b inclusive
// range: 0x2401d0-0x2401d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x23f61e to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x23f89a to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x23f8c6 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x23fa00 to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x23fe1e to 0x19278 <EXTERNAL>::std::__throw_logic_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2401d4 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0023f128(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  char ***pppcVar1;
  char *__src;
  undefined1 *__src_00;
  int iVar2;
  ostream *poVar3;
  uint *puVar4;
  ostream *poVar5;
  ostream *poVar6;
  double *pdVar7;
  double *pdVar8;
  _Rb_tree_node_base *p_Var9;
  void *pvVar10;
  int iVar11;
  uint *puVar12;
  _Rb_tree_node_base *p_Var13;
  size_t __n;
  _Rb_tree_node_base *p_Var14;
  char ***pppcVar15;
  double *pdVar16;
  double *pdVar18;
  double *pdVar17;
  _Rb_tree_node_base *p_Var19;
  undefined4 *puVar20;
  _Rb_tree_node_base *p_Var21;
  uint uVar22;
  uint *puVar23;
  int iVar24;
  undefined4 *puVar25;
  undefined4 *puVar26;
  void *pvVar27;
  string *psVar28;
  uint uVar29;
  _Rb_tree_node_base *p_Var30;
  uint **ppuVar31;
  uint ***pppuVar32;
  undefined4 *puVar33;
  uint uVar34;
  code *pcVar35;
  char ***pppcVar36;
  void *pvVar37;
  undefined4 *puVar38;
  int iVar39;
  _Rb_tree_node_base *p_Var40;
  int iVar41;
  uint uVar42;
  int iVar43;
  bool bVar44;
  bool bVar45;
  uint in_fpscr;
  undefined4 uVar46;
  undefined4 uVar47;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  double dVar48;
  double dVar49;
  double dVar50;
  double dVar51;
  double dVar52;
  undefined4 *local_320;
  int local_31c;
  uint *local_318;
  char ***local_308;
  uint local_2c8;
  int iStack_2c4;
  uint local_2c0;
  int iStack_2bc;
  undefined4 local_2b8;
  undefined4 uStack_2b4;
  int local_2b0;
  undefined4 local_2ac;
  uint local_2a8;
  uint **local_2a4;
  uint **local_2a0;
  uint **local_29c;
  uint **local_298;
  undefined1 auStack_294 [8];
  _Rb_tree_node_base a_Stack_28c [8];
  double *local_284;
  double *local_280;
  double *local_27c;
  char ***local_278;
  uint **local_274;
  uint **local_270;
  undefined2 local_26c;
  undefined1 local_26a;
  undefined1 local_269;
  char ***local_260;
  uint **local_25c;
  uint **local_258 [4];
  char ***local_248;
  uint **local_244;
  uint **local_240 [4];
  char ***local_230;
  uint **local_22c;
  uint **local_228 [4];
  char ***local_218;
  uint **local_214;
  uint **local_210 [4];
  char ***local_200;
  uint **local_1fc;
  uint **local_1f8 [4];
  code *local_1e8 [3];
  uint local_1dc [2];
  char *local_1d4;
  uint local_1d0;
  undefined4 local_1cc;
  locale alStack_1c8 [4];
  undefined4 local_1c4;
  undefined1 *local_1c0;
  undefined4 local_1bc;
  undefined1 local_1b8 [16];
  code *local_1a8 [28];
  undefined4 local_138;
  undefined1 local_134;
  undefined1 local_133;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined8 local_120;
  undefined4 local_118;
  uint local_114 [2];
  undefined1 *local_10c;
  uint local_108;
  undefined4 local_104;
  locale alStack_100 [4];
  undefined4 local_fc;
  undefined1 *local_f8;
  undefined4 local_f4;
  undefined1 local_f0 [16];
  code *local_e0 [28];
  undefined4 local_70;
  undefined1 local_6c;
  undefined1 local_6b;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  
  p_Var14 = (_Rb_tree_node_base *)(param_1 + 0x1c);
  p_Var21 = p_Var14;
  if (*(_Rb_tree_node_base **)(param_1 + 0x20) != (_Rb_tree_node_base *)0x0) {
    pvVar27 = (void *)*param_2;
    uVar34 = param_2[1];
    p_Var9 = *(_Rb_tree_node_base **)(param_1 + 0x20);
    do {
      uVar22 = *(uint *)(p_Var9 + 0x14);
      uVar29 = uVar22;
      if (uVar34 <= uVar22) {
        uVar29 = uVar34;
      }
      if ((uVar29 == 0) || (iVar2 = memcmp(*(void **)(p_Var9 + 0x10),pvVar27,uVar29), iVar2 == 0)) {
        iVar2 = uVar22 - uVar34;
      }
      if (iVar2 < 0) {
        p_Var19 = *(_Rb_tree_node_base **)(p_Var9 + 0xc);
      }
      else {
        p_Var19 = *(_Rb_tree_node_base **)(p_Var9 + 8);
        p_Var21 = p_Var9;
      }
      p_Var9 = p_Var19;
    } while (p_Var19 != (_Rb_tree_node_base *)0x0);
    if (p_Var14 != p_Var21) {
      uVar22 = *(uint *)(p_Var21 + 0x14);
      uVar29 = uVar22;
      if (uVar34 <= uVar22) {
        uVar29 = uVar34;
      }
      if ((uVar29 == 0) || (iVar2 = memcmp(pvVar27,*(void **)(p_Var21 + 0x10),uVar29), iVar2 == 0))
      {
        iVar2 = uVar34 - uVar22;
      }
      if (-1 < iVar2) {
        p_Var9 = p_Var21;
        goto LAB_0023f1aa;
      }
      p_Var21 = p_Var14;
    }
  }
  FUN_00201e40(0,&local_2c8);
  iVar2 = iStack_2c4;
  uVar34 = local_2c8;
  p_Var9 = operator_new(0x58);
  p_Var19 = (_Rb_tree_node_base *)*param_2;
  uVar29 = param_2[1];
  p_Var40 = p_Var9 + 0x18;
  *(_Rb_tree_node_base **)(p_Var9 + 0x10) = p_Var40;
  if (p_Var19 != (_Rb_tree_node_base *)-uVar29 && p_Var19 == (_Rb_tree_node_base *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_120 = (double)CONCAT44(local_120._4_4_,uVar29);
  if (uVar29 < 0x10) {
    p_Var13 = p_Var40;
    if (uVar29 == 1) {
      p_Var9[0x18] = *p_Var19;
    }
    else if (uVar29 != 0) {
      goto LAB_0023ff32;
    }
  }
  else {
    p_Var13 = (_Rb_tree_node_base *)
              std::__cxx11::string::_M_create((uint *)(p_Var9 + 0x10),(uint)&local_120);
    *(_Rb_tree_node_base **)(p_Var9 + 0x10) = p_Var13;
    *(code **)(p_Var9 + 0x18) = (code *)local_120;
LAB_0023ff32:
    memcpy(p_Var13,p_Var19,uVar29);
    p_Var13 = *(_Rb_tree_node_base **)(p_Var9 + 0x10);
    uVar29 = (uint)(code *)local_120;
  }
  *(uint *)(p_Var9 + 0x14) = uVar29;
  p_Var13[uVar29] = (_Rb_tree_node_base)0x0;
  *(undefined4 *)(p_Var9 + 0x28) = 0;
  *(undefined4 *)(p_Var9 + 0x30) = 0;
  *(undefined4 *)(p_Var9 + 0x34) = 0;
  *(undefined4 *)(p_Var9 + 0x38) = 0;
  *(undefined4 *)(p_Var9 + 0x3c) = 0;
  *(undefined4 *)(p_Var9 + 0x40) = 0;
  *(undefined4 *)(p_Var9 + 0x44) = 0;
  *(undefined4 *)(p_Var9 + 0x48) = 0;
  *(undefined4 *)(p_Var9 + 0x4c) = 0;
  *(undefined4 *)(p_Var9 + 0x2c) = 8;
  pvVar27 = operator_new(0x20);
  *(void **)(p_Var9 + 0x28) = pvVar27;
  uVar29 = *(int *)(p_Var9 + 0x2c) - 1U >> 1;
  pvVar37 = (void *)((int)pvVar27 + uVar29 * 4);
  pvVar10 = operator_new(0x200);
  *(void **)((int)pvVar27 + uVar29 * 4) = pvVar10;
  *(void **)(p_Var9 + 0x34) = pvVar10;
  p_Var19 = *(_Rb_tree_node_base **)(param_1 + 0x20);
  *(int *)(p_Var9 + 0x38) = (int)pvVar10 + 0x200;
  *(int *)(p_Var9 + 0x48) = (int)pvVar10 + 0x200;
  *(void **)(p_Var9 + 0x44) = pvVar10;
  *(void **)(p_Var9 + 0x30) = pvVar10;
  *(void **)(p_Var9 + 0x40) = pvVar10;
  *(void **)(p_Var9 + 0x3c) = pvVar37;
  *(void **)(p_Var9 + 0x4c) = pvVar37;
  *(uint *)(p_Var9 + 0x50) = uVar34;
  *(int *)(p_Var9 + 0x54) = iVar2;
  if (p_Var19 == (_Rb_tree_node_base *)0x0) {
    p_Var19 = p_Var21;
LAB_002400f8:
    p_Var30 = *(_Rb_tree_node_base **)(param_1 + 0x24);
    if (p_Var30 != p_Var19) {
      p_Var13 = (_Rb_tree_node_base *)std::_Rb_tree_decrement(p_Var19);
      uVar34 = *(uint *)(p_Var9 + 0x14);
      uVar29 = *(uint *)(p_Var13 + 0x14);
      pvVar10 = *(void **)(p_Var13 + 0x10);
      pvVar27 = *(void **)(p_Var9 + 0x10);
      __n = uVar29;
      if (uVar34 <= uVar29) {
        __n = uVar34;
      }
      goto LAB_00240040;
    }
LAB_00240128:
    p_Var13 = (_Rb_tree_node_base *)0x0;
    if (p_Var30 != (_Rb_tree_node_base *)0x0) {
      if (p_Var21 == p_Var30) {
        bVar44 = true;
      }
      else {
        uVar22 = *(uint *)(p_Var9 + 0x14);
        uVar29 = *(uint *)(p_Var30 + 0x14);
        uVar34 = uVar22;
        if (uVar29 <= uVar22) {
          uVar34 = uVar29;
        }
        if ((uVar34 == 0) ||
           (iVar2 = memcmp(*(void **)(p_Var9 + 0x10),*(void **)(p_Var30 + 0x10),uVar34), iVar2 == 0)
           ) {
          iVar2 = uVar22 - uVar29;
        }
        bVar44 = SUB41((uint)iVar2 >> 0x1f,0);
      }
      std::_Rb_tree_insert_and_rebalance(bVar44,p_Var9,p_Var30,p_Var21);
      *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
      goto LAB_0023f1aa;
    }
  }
  else {
    pvVar27 = *(void **)(p_Var9 + 0x10);
    uVar34 = *(uint *)(p_Var9 + 0x14);
    while( true ) {
      uVar29 = *(uint *)(p_Var19 + 0x14);
      pvVar10 = *(void **)(p_Var19 + 0x10);
      __n = uVar29;
      if (uVar34 <= uVar29) {
        __n = uVar34;
      }
      if ((__n == 0) || (iVar2 = memcmp(pvVar27,pvVar10,__n), iVar2 == 0)) {
        iVar2 = uVar34 - uVar29;
      }
      if (iVar2 < 0) {
        p_Var13 = *(_Rb_tree_node_base **)(p_Var19 + 8);
      }
      else {
        p_Var13 = *(_Rb_tree_node_base **)(p_Var19 + 0xc);
      }
      if (p_Var13 == (_Rb_tree_node_base *)0x0) break;
      p_Var19 = p_Var13;
    }
    p_Var13 = p_Var19;
    if (iVar2 < 0) goto LAB_002400f8;
LAB_00240040:
    if ((__n == 0) || (iVar2 = memcmp(pvVar10,pvVar27,__n), iVar2 == 0)) {
      iVar2 = uVar29 - uVar34;
    }
    if (iVar2 < 0) {
      p_Var30 = p_Var19;
      goto LAB_00240128;
    }
  }
  pvVar27 = *(void **)(p_Var9 + 0x28);
  if (pvVar27 != (void *)0x0) {
    puVar20 = *(undefined4 **)(p_Var9 + 0x3c);
    puVar38 = (undefined4 *)(*(int *)(p_Var9 + 0x4c) + 4);
    if (puVar20 < puVar38) {
      puVar33 = (undefined4 *)(*(int *)(p_Var9 + 0x4c) + -0x18);
      puVar26 = puVar20 + 1;
      bVar45 = puVar26 <= puVar33;
      bVar44 = puVar33 == puVar26;
      if (bVar45 && !bVar44) {
        bVar45 = (undefined4 *)0x1a < puVar38;
        bVar44 = puVar38 == (undefined4 *)0x1b;
      }
      if (bVar45 && !bVar44) {
        do {
          puVar25 = puVar20 + 8;
          HintPreloadData(puVar20 + 0xe);
          operator_delete((void *)*puVar20);
          operator_delete((void *)puVar20[1]);
          operator_delete((void *)puVar20[2]);
          operator_delete((void *)puVar20[3]);
          operator_delete((void *)puVar20[4]);
          operator_delete((void *)puVar20[5]);
          operator_delete((void *)puVar20[6]);
          operator_delete((void *)puVar20[7]);
          puVar26 = puVar20 + 9;
          puVar20 = puVar25;
        } while (puVar26 < puVar33);
      }
      for (; operator_delete((void *)*puVar20), puVar26 < puVar38; puVar26 = puVar26 + 1) {
        puVar20 = puVar26;
      }
      pvVar27 = *(void **)(p_Var9 + 0x28);
    }
    operator_delete(pvVar27);
  }
  if (p_Var40 != *(_Rb_tree_node_base **)(p_Var9 + 0x10)) {
    operator_delete(*(_Rb_tree_node_base **)(p_Var9 + 0x10));
  }
  operator_delete(p_Var9);
  p_Var9 = p_Var13;
LAB_0023f1aa:
  local_318 = &local_2c8;
  (**(code **)(*(int *)*param_3 + 8))(&local_2b8);
  local_120 = (double)CONCAT44(uStack_2b4,local_2b8);
  std::chrono::_V2::steady_clock::now();
  puVar20 = *(undefined4 **)(p_Var9 + 0x40);
  if (puVar20 == (undefined4 *)(*(int *)(p_Var9 + 0x48) + -0x10)) {
    FUN_0023f02c(p_Var9 + 0x28,&local_120);
    puVar20 = *(undefined4 **)(p_Var9 + 0x40);
  }
  else {
    if (puVar20 != (undefined4 *)0x0) {
      *puVar20 = (code *)local_120;
      puVar20[1] = local_120._4_4_;
      puVar20[2] = local_118;
      puVar20[3] = local_114[0];
    }
    puVar20 = puVar20 + 4;
    *(undefined4 **)(p_Var9 + 0x40) = puVar20;
  }
  local_31c = *(int *)(p_Var9 + 0x4c);
  local_320 = *(undefined4 **)(p_Var9 + 0x44);
  iVar43 = *(int *)(p_Var9 + 0x38);
  iVar41 = (int)puVar20 - (int)local_320;
  iVar2 = *(int *)(p_Var9 + 0x30);
  iVar39 = local_31c - *(int *)(p_Var9 + 0x3c);
  while (2 < (uint)((iVar41 >> 4) + ((iVar39 >> 2) + -1) * 0x20 + (iVar43 - iVar2 >> 4))) {
    puVar38 = puVar20;
    if (puVar20 == local_320) {
      puVar38 = (undefined4 *)(*(int *)(local_31c + -4) + 0x200);
    }
    uVar34 = *(uint *)(p_Var9 + 0x50);
    iVar11 = *(int *)(p_Var9 + 0x54) * 3 + (uint)CARRY4(uVar34,uVar34) +
             (uint)CARRY4(uVar34 * 2,uVar34);
    iVar24 = (puVar38[-1] - *(int *)(iVar2 + 0xc)) -
             (uint)((uint)puVar38[-2] < *(uint *)(iVar2 + 8));
    iVar11 = iVar11 + (iVar11 * 0x20 | uVar34 * 3 >> 0x1b) + (uint)CARRY4(uVar34 * 3,uVar34 * 0x60)
             + *(int *)(p_Var9 + 0x54) + (uint)CARRY4(uVar34 * 99,uVar34);
    bVar44 = uVar34 * 100 < puVar38[-2] - *(uint *)(iVar2 + 8);
    if ((int)((iVar11 - iVar24) - (uint)bVar44) < 0 ==
        (SBORROW4(iVar11,iVar24) != SBORROW4(iVar11 - iVar24,(uint)bVar44))) break;
    if (iVar2 == iVar43 + -0x10) {
      operator_delete(*(void **)(p_Var9 + 0x34));
      local_31c = *(int *)(p_Var9 + 0x4c);
      local_320 = *(undefined4 **)(p_Var9 + 0x44);
      iVar2 = *(int *)(*(int *)(p_Var9 + 0x3c) + 4);
      iVar41 = *(int *)(p_Var9 + 0x3c) + 4;
      puVar20 = *(undefined4 **)(p_Var9 + 0x40);
      iVar39 = local_31c - iVar41;
      iVar43 = iVar2 + 0x200;
      *(int *)(p_Var9 + 0x3c) = iVar41;
      iVar41 = (int)puVar20 - (int)local_320;
      *(int *)(p_Var9 + 0x34) = iVar2;
      *(int *)(p_Var9 + 0x30) = iVar2;
      *(int *)(p_Var9 + 0x38) = iVar43;
    }
    else {
      iVar2 = iVar2 + 0x10;
      *(int *)(p_Var9 + 0x30) = iVar2;
    }
  }
  std::chrono::_V2::steady_clock::now();
  uVar34 = local_2c0 - *(uint *)(param_1 + 0x10);
  iVar39 = (iStack_2bc - *(int *)(param_1 + 0x14)) - (uint)(local_2c0 < *(uint *)(param_1 + 0x10));
  FUN_00201e40(0,local_318);
  iVar2 = iStack_2c4 * 3 + (uint)CARRY4(local_2c8,local_2c8) + (uint)CARRY4(local_2c8 * 2,local_2c8)
  ;
  iVar2 = (iVar2 * 0x20 | local_2c8 * 3 >> 0x1b) +
          iVar2 + (uint)CARRY4(local_2c8 * 0x60,local_2c8 * 3) +
          iStack_2c4 + (uint)CARRY4(local_2c8 * 99,local_2c8);
  bVar44 = local_2c8 * 100 < uVar34;
  if ((int)((iVar2 - iVar39) - (uint)bVar44) < 0 !=
      (SBORROW4(iVar2,iVar39) != SBORROW4(iVar2 - iVar39,(uint)bVar44))) {
    p_Var21 = *(_Rb_tree_node_base **)(param_1 + 0x24);
    if (p_Var21 != p_Var14) {
      dVar52 = 0.0;
      do {
        FUN_0024f8a8(auStack_294,
                     "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/collated_trajectory_builder.cc"
                     ,0x48);
        poVar3 = (ostream *)FUN_0024ffcc(auStack_294);
        poVar3 = std::__ostream_insert<char,std::char_traits<char>>
                           (poVar3,*(char **)(p_Var21 + 0x10),*(int *)(p_Var21 + 0x14));
        std::__ostream_insert<char,std::char_traits<char>>(poVar3," rate: ",7);
        if ((uint)((*(int *)(p_Var21 + 0x40) - *(int *)(p_Var21 + 0x44) >> 4) +
                   ((*(int *)(p_Var21 + 0x4c) - *(int *)(p_Var21 + 0x3c) >> 2) + -1) * 0x20 +
                  (*(int *)(p_Var21 + 0x38) - *(int *)(p_Var21 + 0x30) >> 4)) < 2) {
          local_278 = (char ***)&local_270;
          local_274 = (uint **)0x7;
          local_26c = 0x776f;
          local_270 = (uint **)0x6e6b6e75;
          local_26a = 0x6e;
          local_269 = 0;
        }
        else {
          std::ios_base::ios_base((ios_base *)local_1a8);
          uVar47 = _log10f;
          pcVar35 = _fill;
          local_134 = 0;
          local_138 = 0;
          local_1a8[0] = pwrite;
          local_133 = 0;
          local_130 = 0;
          local_12c = 0;
          local_128 = 0;
          local_124 = 0;
          local_1e8[0] = _fill;
          iVar2 = *(int *)(_fill + -0xc);
          *(undefined4 *)((int)local_1e8 + iVar2) = _log10f;
          std::ios::init((streambuf *)((int)local_1e8 + iVar2));
          local_1e8[0] = std::ostream::~ostream;
          local_1a8[0] = strtod;
          local_1e8[2] = (code *)0x0;
          local_1dc[0] = 0;
          local_1e8[1] = link;
          local_1dc[1] = 0;
          local_1d4 = (char *)0x0;
          local_1d0 = 0;
          local_1cc = 0;
          std::locale::locale(alStack_1c8);
          local_1bc = 0;
          local_1b8[0] = 0;
          local_1e8[1] = std::filebuf::xsgetn;
          local_1c4 = 0x10;
          local_1c0 = local_1b8;
          std::ios::init((streambuf *)local_1a8);
          puVar12 = *(uint **)(p_Var21 + 0x40);
          puVar23 = *(uint **)(p_Var21 + 0x30);
          iVar2 = *(int *)(local_1e8[0] + -0xc);
          *(undefined4 *)((int)local_1e8 + iVar2 + 4) = 2;
          *(uint *)((int)local_1e8 + iVar2 + 0xc) =
               *(uint *)((int)local_1e8 + iVar2 + 0xc) & 0xfffffefb | 4;
          if (puVar12 == puVar23) {
            dVar50 = dVar52;
          }
          else {
            puVar4 = *(uint **)(p_Var21 + 0x44);
            bVar44 = puVar12 == puVar4;
            iVar2 = (int)puVar12 - (int)puVar4;
            if (bVar44) {
              puVar12 = *(uint **)(*(int *)(p_Var21 + 0x4c) + -4);
            }
            if (bVar44) {
              puVar12 = puVar12 + 0x80;
            }
            dVar50 = (double)VectorUnsignedToFloat
                                       ((iVar2 >> 4) +
                                        ((*(int *)(p_Var21 + 0x4c) - *(int *)(p_Var21 + 0x3c) >> 2)
                                        + -1) * 0x20 +
                                        (*(int *)(p_Var21 + 0x38) - (int)puVar23 >> 4) + -1,
                                        (byte)(in_fpscr >> 0x16) & 3);
            uVar46 = FUN_00201e68(puVar12[-4] - *puVar23,
                                  (puVar12[-3] - puVar23[1]) - (uint)(puVar12[-4] < *puVar23));
            dVar50 = dVar50 / (double)CONCAT44(extraout_s1,uVar46);
          }
          poVar5 = std::ostream::_M_insert<double>(dVar50);
          std::__ostream_insert<char,std::char_traits<char>>(poVar5," Hz ",4);
          local_2ac = 1;
          psVar28 = *(string **)(p_Var21 + 0x30);
          uVar34 = (*(int *)(p_Var21 + 0x40) - *(int *)(p_Var21 + 0x44) >> 4) +
                   ((*(int *)(p_Var21 + 0x4c) - *(int *)(p_Var21 + 0x3c) >> 2) + -1) * 0x20 +
                   (*(int *)(p_Var21 + 0x38) - (int)psVar28 >> 4);
          local_2a8 = uVar34;
          if (uVar34 < 2) {
            local_2b0 = FUN_000321e4(&local_2a8,&local_2ac,"events_.size() > 1");
            if (local_2b0 == 0) {
              uVar34 = (*(int *)(p_Var21 + 0x40) - *(int *)(p_Var21 + 0x44) >> 4) +
                       ((*(int *)(p_Var21 + 0x4c) - *(int *)(p_Var21 + 0x3c) >> 2) + -1) * 0x20 +
                       (*(int *)(p_Var21 + 0x38) - *(int *)(p_Var21 + 0x30) >> 4);
              goto LAB_0023f474;
            }
            p_Var21 = a_Stack_28c;
            FUN_002524ca(p_Var21,
                         "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/common/rate_timer.h"
                         ,0x68);
            FUN_0024ffcc(p_Var21);
            FUN_002524ee(p_Var21);
LAB_0023fd8e:
            dVar50 = dVar52;
          }
          else {
LAB_0023f474:
            uVar34 = uVar34 - 1;
            local_284 = (double *)0x0;
            local_280 = (double *)0x0;
            local_27c = (double *)0x0;
            if (0x1fffffff < uVar34) {
                    /* WARNING: Subroutine does not return */
              std::__throw_length_error("vector::reserve");
            }
            dVar50 = 4294967295.0;
            dVar51 = dVar52;
            if (uVar34 == 0) {
LAB_0023f49c:
              dVar51 = 0.0 / dVar51;
              dVar48 = 0.0;
            }
            else {
              pdVar7 = operator_new(uVar34 * 8);
              if (local_284 != (double *)0x0) {
                operator_delete(local_284);
              }
              local_27c = pdVar7 + uVar34;
              iVar2 = 0;
              uVar29 = 0;
              local_284 = pdVar7;
              local_280 = pdVar7;
              do {
                while( true ) {
                  iVar39 = *(int *)(p_Var21 + 0x30);
                  uVar29 = uVar29 + 1;
                  iVar41 = iVar39 - *(int *)(p_Var21 + 0x34) >> 4;
                  uVar22 = uVar29 + iVar41;
                  if (uVar22 < 0x20) {
                    puVar12 = (uint *)(iVar39 + uVar29 * 0x10);
                  }
                  else {
                    if ((int)uVar22 < 1) {
                      uVar42 = ~(~uVar22 >> 5);
                    }
                    else {
                      uVar42 = (int)uVar22 >> 5;
                    }
                    puVar12 = (uint *)(*(int *)(*(int *)(p_Var21 + 0x3c) + uVar42 * 4) +
                                      (uVar22 + uVar42 * -0x20) * 0x10);
                  }
                  uVar22 = iVar41 + iVar2;
                  if (uVar22 < 0x20) {
                    puVar23 = (uint *)(iVar39 + iVar2 * 0x10);
                  }
                  else {
                    if ((int)uVar22 < 1) {
                      uVar42 = ~(~uVar22 >> 5);
                    }
                    else {
                      uVar42 = (int)uVar22 >> 5;
                    }
                    puVar23 = (uint *)(*(int *)(*(int *)(p_Var21 + 0x3c) + uVar42 * 4) +
                                      (uVar22 + uVar42 * -0x20) * 0x10);
                  }
                  uVar47 = FUN_00201e68(*puVar12 - *puVar23,
                                        (puVar12[1] - puVar23[1]) - (uint)(*puVar12 < *puVar23));
                  local_120 = (double)CONCAT44(extraout_s1_01,uVar47);
                  if (local_280 == local_27c) break;
                  if (local_280 != (double *)0x0) {
                    *local_280 = local_120;
                  }
                  local_280 = local_280 + 1;
                  iVar2 = iVar2 + 1;
                  if (uVar34 == uVar29) goto LAB_0023fba0;
                }
                FUN_001a91d0(&local_284,&local_120);
                iVar2 = iVar2 + 1;
              } while (uVar34 != uVar29);
LAB_0023fba0:
              iVar2 = (int)local_280 - (int)local_284 >> 3;
              dVar51 = (double)VectorUnsignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
              dVar50 = (double)VectorUnsignedToFloat(iVar2 + -1,(byte)(in_fpscr >> 0x16) & 3);
              pcVar35 = _fill;
              uVar47 = _log10f;
              if (local_284 == local_280) goto LAB_0023f49c;
              dVar48 = 0.0;
              pdVar7 = local_284;
              do {
                pdVar18 = pdVar7;
                pdVar7 = pdVar18 + 1;
                dVar48 = dVar48 + *pdVar18;
              } while (pdVar7 != local_280);
              dVar51 = dVar48 / dVar51;
              dVar48 = 0.0;
              pdVar17 = local_284;
              pdVar16 = local_284;
              if (&DAT_00000018 <= pdVar7 && local_284 + 1 < pdVar18 + -2) {
                do {
                  pdVar17 = pdVar16 + 4;
                  pdVar8 = pdVar16 + 5;
                  HintPreloadData(pdVar16 + 0x19);
                  dVar48 = dVar48 + (*pdVar16 - dVar51) * (*pdVar16 - dVar51) +
                           (pdVar16[1] - dVar51) * (pdVar16[1] - dVar51) +
                           (pdVar16[2] - dVar51) * (pdVar16[2] - dVar51) +
                           (pdVar16[3] - dVar51) * (pdVar16[3] - dVar51);
                  pdVar16 = pdVar17;
                } while (pdVar8 < pdVar18 + -2);
              }
              do {
                pdVar18 = pdVar17 + 1;
                dVar48 = dVar48 + (*pdVar17 - dVar51) * (*pdVar17 - dVar51);
                if (pdVar7 == pdVar18) break;
                pdVar17 = pdVar17 + 2;
                dVar49 = *pdVar18 - dVar51;
                dVar48 = dVar48 + dVar49 * dVar49;
              } while (pdVar7 != pdVar17);
            }
            dVar48 = dVar48 / dVar50;
            in_fpscr = in_fpscr & 0xfffffff;
            if (dVar48 < 0.0) {
              sqrt(dVar48);
            }
            std::ios_base::ios_base((ios_base *)local_e0);
            local_6c = 0;
            iVar2 = *(int *)(pcVar35 + -0xc);
            local_e0[0] = pwrite;
            local_70 = 0;
            local_6b = 0;
            local_68 = 0;
            local_64 = 0;
            local_60 = 0;
            local_5c = 0;
            local_120._0_4_ = pcVar35;
            *(undefined4 *)((int)local_114 + iVar2 + -0xc) = uVar47;
            std::ios::init((streambuf *)((int)local_114 + iVar2 + -0xc));
            local_e0[0] = strtod;
            local_120 = 5.189322037766803e-307;
            local_118 = 0;
            local_114[0] = 0;
            local_114[1] = 0;
            local_10c = (undefined1 *)0x0;
            local_108 = 0;
            local_104 = 0;
            std::locale::locale(alStack_100);
            local_fc = 0x10;
            local_f4 = 0;
            local_f0[0] = 0;
            local_120 = (double)CONCAT44(std::filebuf::xsgetn,(code *)local_120);
            local_f8 = local_f0;
            std::ios::init((streambuf *)local_e0);
            iVar2 = *(int *)((int)(code *)local_120 + -0xc);
            *(undefined4 *)((int)local_114 + iVar2 + -8) = 2;
            *(uint *)((int)local_114 + iVar2) =
                 *(uint *)((int)local_114 + iVar2) & 0xfffffefb | 0x100;
            poVar6 = std::ostream::_M_insert<double>(dVar51);
            std::__ostream_insert<char,std::char_traits<char>>(poVar6," s +/- ",7);
            poVar6 = std::ostream::_M_insert<double>(SQRT(dVar48));
            std::__ostream_insert<char,std::char_traits<char>>(poVar6," s",2);
            __src_00 = local_10c;
            local_308 = (char ***)local_258;
            psVar28 = (string *)&local_260;
            local_25c = (uint **)0x0;
            local_258[0] = (uint **)((uint)local_258[0] & 0xffffff00);
            local_260 = local_308;
            if (local_108 == 0) {
              std::__cxx11::string::_M_assign(psVar28);
            }
            else {
              if (local_114[1] < local_108) {
                pppuVar32 = (uint ***)&local_230;
                pppcVar36 = (char ***)local_228;
                local_230 = pppcVar36;
                if (local_10c == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_logic_error("basic_string::_M_construct null not valid");
                }
                ppuVar31 = (uint **)(local_108 - (int)local_10c);
                local_2a4 = ppuVar31;
                if (ppuVar31 < (uint **)0x10) {
                  if (ppuVar31 == (uint **)0x1) {
                    local_228[0] = (uint **)CONCAT31(local_228[0]._1_3_,*local_10c);
                  }
                  else if (ppuVar31 != (uint **)0x0) goto LAB_0023fd02;
                }
                else {
                  local_230 = (char ***)
                              std::__cxx11::string::_M_create((uint *)pppuVar32,(uint)&local_2a4);
                  local_228[0] = local_2a4;
LAB_0023fd02:
                  memcpy(local_230,__src_00,(size_t)ppuVar31);
                }
                ppuVar31 = local_258[0];
                pppcVar15 = local_260;
                local_22c = local_2a4;
                *(undefined1 *)((int)local_230 + (int)local_2a4) = 0;
                if (local_230 == pppcVar36) {
                  std::__cxx11::string::_M_assign(psVar28);
                  pppcVar15 = local_230;
                }
                else {
                  if (local_260 == local_308) {
                    local_260 = local_230;
                    local_25c = local_2a4;
                    local_258[0] = local_228[0];
                  }
                  else {
                    local_260 = local_230;
                    local_25c = local_2a4;
                    local_258[0] = local_228[0];
                    if (pppcVar15 != (char ***)0x0) goto LAB_0023f718;
                  }
                  local_258[0] = local_228[0];
                  local_260 = local_230;
                  local_230 = pppcVar36;
                  pppcVar15 = (char ***)local_228;
                  pppcVar36 = (char ***)local_228;
                  local_25c = local_2a4;
                }
              }
              else {
                pppuVar32 = (uint ***)&local_248;
                pppcVar36 = (char ***)local_240;
                local_248 = pppcVar36;
                if (local_10c == (undefined1 *)0x0 && local_114[1] != 0) {
                    /* WARNING: Subroutine does not return */
                  std::__throw_logic_error("basic_string::_M_construct null not valid");
                }
                ppuVar31 = (uint **)(local_114[1] - (int)local_10c);
                local_2a0 = ppuVar31;
                if (ppuVar31 < (uint **)0x10) {
                  if (ppuVar31 == (uint **)0x1) {
                    local_240[0] = (uint **)CONCAT31(local_240[0]._1_3_,*local_10c);
                  }
                  else if (ppuVar31 != (uint **)0x0) goto LAB_0023fcd8;
                }
                else {
                  local_248 = (char ***)
                              std::__cxx11::string::_M_create((uint *)pppuVar32,(uint)&local_2a0);
                  local_240[0] = local_2a0;
LAB_0023fcd8:
                  memcpy(local_248,__src_00,(size_t)ppuVar31);
                }
                pppcVar1 = local_248;
                ppuVar31 = local_258[0];
                pppcVar15 = local_260;
                local_244 = local_2a0;
                *(undefined1 *)((int)local_248 + (int)local_2a0) = 0;
                if (local_248 == pppcVar36) {
                  std::__cxx11::string::_M_assign(psVar28);
                  pppcVar15 = local_248;
                }
                else if (local_260 == local_308) {
                  local_248 = pppcVar36;
                  pppcVar15 = (char ***)local_240;
                  local_258[0] = local_240[0];
                  local_260 = pppcVar1;
                  local_25c = local_2a0;
                  pppcVar36 = pppcVar15;
                }
                else {
                  local_260 = local_248;
                  local_25c = local_2a0;
                  local_258[0] = local_240[0];
                  if (pppcVar15 == (char ***)0x0) {
                    local_248 = pppcVar36;
                    pppcVar15 = (char ***)local_240;
                    pppcVar36 = pppcVar15;
                  }
                  else {
LAB_0023f718:
                    *pppuVar32 = (uint **)pppcVar15;
                    pppuVar32[2] = ppuVar31;
                  }
                }
              }
              pppuVar32[1] = (uint **)0x0;
              *(undefined1 *)pppcVar15 = 0;
              if ((char ***)*pppuVar32 != pppcVar36) {
                operator_delete(*pppuVar32);
              }
              pcVar35 = _fill;
              uVar47 = _log10f;
            }
            local_e0[0] = strtod;
            local_120 = 5.1946321200341144e-307;
            if (local_f8 != local_f0) {
              operator_delete(local_f8);
            }
            local_120._4_4_ = link;
            std::locale::~locale(alStack_100);
            local_120 = (double)CONCAT44(local_120._4_4_,pcVar35);
            *(undefined4 *)((int)local_114 + *(int *)(pcVar35 + -0xc) + -0xc) = uVar47;
            local_e0[0] = pwrite;
            std::ios_base::~ios_base((ios_base *)local_e0);
            if (local_284 != (double *)0x0) {
              operator_delete(local_284);
            }
            poVar5 = std::__ostream_insert<char,std::char_traits<char>>
                               (poVar5,(char *)local_260,(int)local_25c);
            std::__ostream_insert<char,std::char_traits<char>>(poVar5," (pulsed at ",0xc);
            puVar23 = *(uint **)(p_Var21 + 0x40);
            puVar12 = *(uint **)(p_Var21 + 0x30);
            if (puVar23 == puVar12) goto LAB_0023fd8e;
            if (puVar23 == *(uint **)(p_Var21 + 0x44)) {
              puVar23 = (uint *)(*(int *)(*(int *)(p_Var21 + 0x4c) + -4) + 0x200);
            }
            uVar46 = FUN_00201e68(puVar23[-4] - *puVar12,
                                  (puVar23[-3] - puVar12[1]) - (uint)(puVar23[-4] < *puVar12));
            iVar2 = *(int *)(p_Var21 + 0x40);
            if (iVar2 == *(int *)(p_Var21 + 0x44)) {
              iVar2 = *(int *)(*(int *)(p_Var21 + 0x4c) + -4) + 0x200;
            }
            uVar34 = *(uint *)(*(int *)(p_Var21 + 0x30) + 8);
            dVar50 = (double)__aeabi_l2d(*(uint *)(iVar2 + -8) - uVar34,
                                         (*(int *)(iVar2 + -4) -
                                         *(int *)(*(int *)(p_Var21 + 0x30) + 0xc)) -
                                         (uint)(*(uint *)(iVar2 + -8) < uVar34));
            dVar50 = ((double)CONCAT44(extraout_s1_00,uVar46) / (dVar50 / 1000000000.0)) * 100.0;
          }
          poVar5 = std::ostream::_M_insert<double>(dVar50);
          std::__ostream_insert<char,std::char_traits<char>>(poVar5,"% real time)(c=",0xf);
          poVar5 = std::ostream::_M_insert<unsigned_long>((ulong)poVar5);
          std::__ostream_insert<char,std::char_traits<char>>(poVar5,")",1);
          if (*(char ****)psVar28 != local_308) {
            operator_delete(*(char ****)psVar28);
          }
          __src = local_1d4;
          local_274 = (uint **)0x0;
          local_270 = (uint **)((uint)local_270 & 0xffffff00);
          local_278 = (char ***)&local_270;
          if (local_1d0 == 0) {
            std::__cxx11::string::_M_assign((string *)&local_278);
          }
          else {
            if (local_1dc[1] < local_1d0) {
              pppuVar32 = (uint ***)&local_200;
              pppcVar36 = (char ***)local_1f8;
              local_200 = pppcVar36;
              if (local_1d4 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
                std::__throw_logic_error("basic_string::_M_construct null not valid");
              }
              ppuVar31 = (uint **)(local_1d0 - (int)local_1d4);
              local_29c = ppuVar31;
              if (ppuVar31 < (uint **)0x10) {
                if (ppuVar31 == (uint **)0x1) {
                  local_1f8[0] = (uint **)CONCAT31(local_1f8[0]._1_3_,*local_1d4);
                }
                else if (ppuVar31 != (uint **)0x0) goto LAB_0023fcb4;
              }
              else {
                local_200 = (char ***)
                            std::__cxx11::string::_M_create((uint *)pppuVar32,(uint)&local_29c);
                local_1f8[0] = local_29c;
LAB_0023fcb4:
                memcpy(local_200,__src,(size_t)ppuVar31);
              }
              ppuVar31 = local_270;
              pppcVar15 = local_278;
              local_1fc = local_29c;
              *(undefined1 *)((int)local_200 + (int)local_29c) = 0;
              if (local_200 == pppcVar36) {
                std::__cxx11::string::_M_assign((string *)&local_278);
                pppcVar15 = local_200;
              }
              else {
                if ((uint ***)local_278 == &local_270) {
                  local_278 = local_200;
                  local_274 = local_29c;
                  local_270 = local_1f8[0];
                }
                else {
                  local_278 = local_200;
                  local_274 = local_29c;
                  local_270 = local_1f8[0];
                  if (pppcVar15 != (char ***)0x0) goto LAB_0023f918;
                }
                local_270 = local_1f8[0];
                local_278 = local_200;
                local_200 = pppcVar36;
                pppcVar15 = (char ***)local_1f8;
                pppcVar36 = (char ***)local_1f8;
                local_274 = local_29c;
              }
            }
            else {
              pppuVar32 = (uint ***)&local_218;
              pppcVar36 = (char ***)local_210;
              local_218 = pppcVar36;
              if (local_1dc[1] != 0 && local_1d4 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
                std::__throw_logic_error("basic_string::_M_construct null not valid");
              }
              ppuVar31 = (uint **)(local_1dc[1] - (int)local_1d4);
              local_298 = ppuVar31;
              if (ppuVar31 < (uint **)0x10) {
                if (ppuVar31 == (uint **)0x1) {
                  local_210[0] = (uint **)CONCAT31(local_210[0]._1_3_,*local_1d4);
                }
                else if (ppuVar31 != (uint **)0x0) goto LAB_0023fd28;
              }
              else {
                local_218 = (char ***)
                            std::__cxx11::string::_M_create((uint *)pppuVar32,(uint)&local_298);
                local_210[0] = local_298;
LAB_0023fd28:
                memcpy(local_218,__src,(size_t)ppuVar31);
              }
              pppcVar1 = local_218;
              ppuVar31 = local_270;
              pppcVar15 = local_278;
              local_214 = local_298;
              *(undefined1 *)((int)local_218 + (int)local_298) = 0;
              if (local_218 == pppcVar36) {
                std::__cxx11::string::_M_assign((string *)&local_278);
                pppcVar15 = local_218;
              }
              else if ((uint ***)local_278 == &local_270) {
                local_218 = pppcVar36;
                pppcVar15 = (char ***)local_210;
                local_270 = local_210[0];
                local_278 = pppcVar1;
                local_274 = local_298;
                pppcVar36 = pppcVar15;
              }
              else {
                local_278 = local_218;
                local_274 = local_298;
                local_270 = local_210[0];
                if (pppcVar15 == (char ***)0x0) {
                  local_218 = pppcVar36;
                  pppcVar15 = (char ***)local_210;
                  pppcVar36 = pppcVar15;
                }
                else {
LAB_0023f918:
                  *pppuVar32 = (uint **)pppcVar15;
                  pppuVar32[2] = ppuVar31;
                }
              }
            }
            pppuVar32[1] = (uint **)0x0;
            *(undefined1 *)pppcVar15 = 0;
            if ((char ***)*pppuVar32 != pppcVar36) {
              operator_delete(*pppuVar32);
            }
            pcVar35 = _fill;
            uVar47 = _log10f;
          }
          local_1e8[1] = std::filebuf::xsgetn;
          local_1a8[0] = strtod;
          local_1e8[0] = std::ostream::~ostream;
          if (local_1c0 != local_1b8) {
            operator_delete(local_1c0);
          }
          local_1e8[1] = link;
          std::locale::~locale(alStack_1c8);
          local_1e8[0] = pcVar35;
          *(undefined4 *)((int)local_1e8 + *(int *)(pcVar35 + -0xc)) = uVar47;
          local_1a8[0] = pwrite;
          std::ios_base::~ios_base((ios_base *)local_1a8);
        }
        std::__ostream_insert<char,std::char_traits<char>>(poVar3,(char *)local_278,(int)local_274);
        if ((uint ***)local_278 != &local_270) {
          operator_delete(local_278);
        }
        FUN_0024ff84(auStack_294);
        p_Var21 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var21);
      } while (p_Var21 != p_Var14);
    }
    std::chrono::_V2::steady_clock::now();
    *(uint *)(param_1 + 0x10) = local_2c0;
    *(int *)(param_1 + 0x14) = iStack_2bc;
  }
  (**(code **)(*(int *)*param_3 + 0xc))((int *)*param_3,*(undefined4 *)(param_1 + 0xc));
  return;
}

