// rea decompile_all
// name: FUN_002226b8
// address: 0x2226b8
// body: available
// range: 0x2226b8-0x222d81 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x222d7e to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002226b8(int param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  int iVar4;
  ostream *poVar5;
  void *pvVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  void *pvVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  bool bVar13;
  bool bVar14;
  double __x;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  undefined8 uVar21;
  double dVar22;
  double dVar23;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined1 local_88 [8];
  double local_80;
  double local_78;
  undefined1 auStack_70 [12];
  
  local_e0 = 0;
  uStack_dc = 0;
  local_a8 = 0;
  uStack_a4 = 0x3ff00000;
  local_d8 = 0;
  uStack_d4 = 0;
  local_c0 = 0;
  uStack_bc = 0;
  local_b8 = 0;
  uStack_b4 = 0;
  local_b0 = 0;
  uStack_ac = 0;
  if (*(char *)(param_1 + 0x480) != '\0') {
    iVar4 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x484));
    if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__throw_system_error(iVar4);
    }
    local_e0 = *(undefined4 *)(param_1 + 0x440);
    uStack_dc = *(undefined4 *)(param_1 + 0x444);
    pvVar6 = *(void **)(param_1 + 0x3c8);
    local_d8 = *(undefined4 *)(param_1 + 0x448);
    uStack_d4 = *(undefined4 *)(param_1 + 0x44c);
    local_c0 = *(undefined4 *)(param_1 + 0x460);
    uStack_bc = *(undefined4 *)(param_1 + 0x464);
    local_b0 = *(undefined4 *)(param_1 + 0x470);
    uStack_ac = *(undefined4 *)(param_1 + 0x474);
    local_b8 = *(undefined4 *)(param_1 + 0x468);
    uStack_b4 = *(undefined4 *)(param_1 + 0x46c);
    local_a8 = *(undefined4 *)(param_1 + 0x478);
    uStack_a4 = *(undefined4 *)(param_1 + 0x47c);
    *(undefined1 *)(param_1 + 0x480) = 0;
    *(undefined4 *)(param_1 + 0x558) = 0;
    *(undefined4 *)(param_1 + 0x55c) = 0;
    *(undefined4 *)(param_1 + 0x3c8) = 0;
    *(undefined4 *)(param_1 + 0x5b4) = *(undefined4 *)(param_1 + 0x5b0);
    if (pvVar6 != (void *)0x0) {
      pvVar10 = *(void **)((int)pvVar6 + 0xf0);
      if (pvVar10 != (void *)0x0) {
        puVar9 = *(undefined4 **)((int)pvVar6 + 0x104);
        puVar11 = (undefined4 *)(*(int *)((int)pvVar6 + 0x114) + 4);
        if (puVar9 < puVar11) {
          puVar12 = (undefined4 *)(*(int *)((int)pvVar6 + 0x114) + -0x18);
          puVar8 = puVar9 + 1;
          if (puVar11 < &DAT_0000001c || puVar12 <= puVar8) goto LAB_0022284e;
          do {
            puVar7 = puVar9 + 8;
            HintPreloadData(puVar9 + 0xe);
            operator_delete((void *)*puVar9);
            operator_delete((void *)puVar9[1]);
            operator_delete((void *)puVar9[2]);
            operator_delete((void *)puVar9[3]);
            operator_delete((void *)puVar9[4]);
            operator_delete((void *)puVar9[5]);
            operator_delete((void *)puVar9[6]);
            operator_delete((void *)puVar9[7]);
            puVar8 = puVar9 + 9;
            puVar9 = puVar7;
          } while (puVar8 < puVar12);
          operator_delete((void *)*puVar7);
          puVar9 = puVar8;
          while (puVar9 < puVar11) {
            puVar8 = puVar9 + 1;
LAB_0022284e:
            operator_delete((void *)*puVar9);
            puVar9 = puVar8;
          }
          pvVar10 = *(void **)((int)pvVar6 + 0xf0);
        }
        operator_delete(pvVar10);
      }
      if (*(void **)((int)pvVar6 + 0x98) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar6 + 0x98));
      }
      if (*(void **)((int)pvVar6 + 0x94) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar6 + 0x94));
      }
      if (*(void **)((int)pvVar6 + 0x90) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar6 + 0x90));
      }
      pvVar10 = *(void **)((int)pvVar6 + 0x68);
      if (pvVar10 != (void *)0x0) {
        puVar9 = *(undefined4 **)((int)pvVar6 + 0x7c);
        puVar11 = (undefined4 *)(*(int *)((int)pvVar6 + 0x8c) + 4);
        if (puVar9 < puVar11) {
          puVar12 = (undefined4 *)(*(int *)((int)pvVar6 + 0x8c) + -0x18);
          puVar8 = puVar9 + 1;
          if (puVar11 < &DAT_0000001c || puVar12 <= puVar8) goto LAB_00222912;
          do {
            puVar7 = puVar9 + 8;
            HintPreloadData(puVar9 + 0xe);
            operator_delete((void *)*puVar9);
            operator_delete((void *)puVar9[1]);
            operator_delete((void *)puVar9[2]);
            operator_delete((void *)puVar9[3]);
            operator_delete((void *)puVar9[4]);
            operator_delete((void *)puVar9[5]);
            operator_delete((void *)puVar9[6]);
            operator_delete((void *)puVar9[7]);
            puVar8 = puVar9 + 9;
            puVar9 = puVar7;
          } while (puVar8 < puVar12);
          operator_delete((void *)*puVar7);
          puVar9 = puVar8;
          while (puVar9 < puVar11) {
            puVar8 = puVar9 + 1;
LAB_00222912:
            operator_delete((void *)*puVar9);
            puVar9 = puVar8;
          }
          pvVar10 = *(void **)((int)pvVar6 + 0x68);
        }
        operator_delete(pvVar10);
      }
      pvVar10 = *(void **)((int)pvVar6 + 8);
      if (pvVar10 != (void *)0x0) {
        puVar9 = *(undefined4 **)((int)pvVar6 + 0x1c);
        puVar11 = (undefined4 *)(*(int *)((int)pvVar6 + 0x2c) + 4);
        if (puVar9 < puVar11) {
          puVar12 = (undefined4 *)(*(int *)((int)pvVar6 + 0x2c) + -0x18);
          puVar8 = puVar9 + 1;
          if (puVar11 < &DAT_0000001c || puVar12 <= puVar8) goto LAB_002229b8;
          do {
            puVar7 = puVar9 + 8;
            HintPreloadData(puVar9 + 0xe);
            operator_delete((void *)*puVar9);
            operator_delete((void *)puVar9[1]);
            operator_delete((void *)puVar9[2]);
            operator_delete((void *)puVar9[3]);
            operator_delete((void *)puVar9[4]);
            operator_delete((void *)puVar9[5]);
            operator_delete((void *)puVar9[6]);
            operator_delete((void *)puVar9[7]);
            puVar8 = puVar9 + 9;
            puVar9 = puVar7;
          } while (puVar8 < puVar12);
          operator_delete((void *)*puVar7);
          puVar9 = puVar8;
          while (puVar9 < puVar11) {
            puVar8 = puVar9 + 1;
LAB_002229b8:
            operator_delete((void *)*puVar9);
            puVar9 = puVar8;
          }
          pvVar10 = *(void **)((int)pvVar6 + 8);
        }
        operator_delete(pvVar10);
      }
      operator_delete(pvVar6);
    }
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x484));
  }
  if (*(int *)(param_1 + 0x3c8) == 0) {
    FUN_0024f8a8(auStack_70,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/local_trajectory_builder_2d.cc"
                 ,0x34e);
    poVar5 = (ostream *)FUN_0024ffcc(auStack_70);
    std::__ostream_insert<char,std::char_traits<char>>(poVar5,"local traj init pose:(",0x16);
    poVar5 = std::ostream::_M_insert<double>((double)CONCAT44(uStack_dc,local_e0));
    std::__ostream_insert<char,std::char_traits<char>>(poVar5,", ",2);
    poVar5 = std::ostream::_M_insert<double>((double)CONCAT44(uStack_d4,local_d8));
    std::__ostream_insert<char,std::char_traits<char>>(poVar5,", ",2);
    dVar15 = (double)CONCAT44(uStack_bc,local_c0);
    dVar1 = (double)CONCAT44(uStack_b4,local_b8);
    dVar2 = (double)CONCAT44(uStack_ac,local_b0);
    dVar3 = (double)CONCAT44(uStack_a4,local_a8);
    dVar19 = dVar1 + dVar1;
    dVar17 = dVar2 + dVar2;
    dVar16 = dVar15 * (dVar15 + dVar15);
    dVar18 = (dVar15 + dVar15) * dVar3;
    dVar23 = dVar15 * dVar19 - dVar17 * dVar3;
    dVar20 = 1.0 - (dVar1 * dVar19 + dVar2 * dVar17);
    dVar22 = dVar19 * dVar3 + dVar15 * dVar17;
    __x = atan2(dVar1 * dVar17 - dVar18,1.0 - (dVar16 + dVar1 * dVar19));
    dVar20 = dVar23 * dVar23 + dVar20 * dVar20;
    if (dVar20 < 0.0) {
      sqrt(dVar20);
    }
    if (__x <= 0.0) {
      atan2(-dVar22,SQRT(dVar20));
    }
    else {
      __x = __x - 3.141592653589793;
      atan2(-dVar22,-SQRT(dVar20));
    }
    sincos(__x,&local_78,&local_80);
    dVar15 = atan2(local_78 * (dVar15 * dVar17 - dVar19 * dVar3) -
                   local_80 * (dVar17 * dVar3 + dVar15 * dVar19),
                   local_80 * (1.0 - (dVar16 + dVar2 * dVar17)) -
                   local_78 * (dVar18 + dVar1 * dVar17));
    poVar5 = std::ostream::_M_insert<double>(-dVar15);
    std::__ostream_insert<char,std::char_traits<char>>(poVar5,")\n",2);
    FUN_0024ff84(auStack_70);
    FUN_00201e40(0xd2f1a9fc,local_88);
    uVar21 = *(undefined8 *)(param_1 + 200);
    pvVar6 = operator_new(0x150);
    FUN_00210980((int)uVar21);
    pvVar10 = *(void **)(param_1 + 0x3c8);
    *(void **)(param_1 + 0x3c8) = pvVar6;
    if (pvVar10 != (void *)0x0) {
      pvVar6 = *(void **)((int)pvVar10 + 0xf0);
      if (pvVar6 != (void *)0x0) {
        puVar9 = *(undefined4 **)((int)pvVar10 + 0x104);
        puVar11 = (undefined4 *)(*(int *)((int)pvVar10 + 0x114) + 4);
        if (puVar9 < puVar11) {
          puVar12 = (undefined4 *)(*(int *)((int)pvVar10 + 0x114) + -0x18);
          puVar8 = puVar9 + 1;
          if (&DAT_0000001c <= puVar11 && puVar9 + 1 < puVar12) {
            do {
              puVar7 = puVar9 + 8;
              HintPreloadData(puVar9 + 0xe);
              operator_delete((void *)*puVar9);
              operator_delete((void *)puVar9[1]);
              operator_delete((void *)puVar9[2]);
              operator_delete((void *)puVar9[3]);
              operator_delete((void *)puVar9[4]);
              operator_delete((void *)puVar9[5]);
              operator_delete((void *)puVar9[6]);
              operator_delete((void *)puVar9[7]);
              puVar8 = puVar9 + 9;
              puVar9 = puVar7;
            } while (puVar8 < puVar12);
          }
          while (puVar12 = puVar8, operator_delete((void *)*puVar9), puVar12 < puVar11) {
            puVar9 = puVar12;
            puVar8 = puVar12 + 1;
          }
          pvVar6 = *(void **)((int)pvVar10 + 0xf0);
        }
        operator_delete(pvVar6);
      }
      if (*(void **)((int)pvVar10 + 0x98) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar10 + 0x98));
      }
      if (*(void **)((int)pvVar10 + 0x94) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar10 + 0x94));
      }
      if (*(void **)((int)pvVar10 + 0x90) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar10 + 0x90));
      }
      pvVar6 = *(void **)((int)pvVar10 + 0x68);
      if (pvVar6 != (void *)0x0) {
        puVar9 = *(undefined4 **)((int)pvVar10 + 0x7c);
        puVar11 = (undefined4 *)(*(int *)((int)pvVar10 + 0x8c) + 4);
        if (puVar9 < puVar11) {
          puVar12 = (undefined4 *)(*(int *)((int)pvVar10 + 0x8c) + -0x18);
          puVar8 = puVar9 + 1;
          if (&DAT_0000001c <= puVar11 && puVar9 + 1 < puVar12) {
            do {
              puVar7 = puVar9 + 8;
              HintPreloadData(puVar9 + 0xe);
              operator_delete((void *)*puVar9);
              operator_delete((void *)puVar9[1]);
              operator_delete((void *)puVar9[2]);
              operator_delete((void *)puVar9[3]);
              operator_delete((void *)puVar9[4]);
              operator_delete((void *)puVar9[5]);
              operator_delete((void *)puVar9[6]);
              operator_delete((void *)puVar9[7]);
              puVar8 = puVar9 + 9;
              puVar9 = puVar7;
            } while (puVar8 < puVar12);
          }
          while (puVar12 = puVar8, operator_delete((void *)*puVar9), puVar12 < puVar11) {
            puVar9 = puVar12;
            puVar8 = puVar12 + 1;
          }
          pvVar6 = *(void **)((int)pvVar10 + 0x68);
        }
        operator_delete(pvVar6);
      }
      pvVar6 = *(void **)((int)pvVar10 + 8);
      if (pvVar6 != (void *)0x0) {
        puVar9 = *(undefined4 **)((int)pvVar10 + 0x1c);
        puVar11 = (undefined4 *)(*(int *)((int)pvVar10 + 0x2c) + 4);
        if (puVar9 < puVar11) {
          puVar12 = (undefined4 *)(*(int *)((int)pvVar10 + 0x2c) + -0x18);
          puVar8 = puVar9 + 1;
          bVar14 = puVar8 <= puVar12;
          bVar13 = puVar12 == puVar8;
          if (bVar14 && !bVar13) {
            bVar14 = (undefined4 *)0x1a < puVar11;
            bVar13 = puVar11 == (undefined4 *)0x1b;
          }
          if (bVar14 && !bVar13) {
            do {
              puVar7 = puVar9 + 8;
              HintPreloadData(puVar9 + 0xe);
              operator_delete((void *)*puVar9);
              operator_delete((void *)puVar9[1]);
              operator_delete((void *)puVar9[2]);
              operator_delete((void *)puVar9[3]);
              operator_delete((void *)puVar9[4]);
              operator_delete((void *)puVar9[5]);
              operator_delete((void *)puVar9[6]);
              operator_delete((void *)puVar9[7]);
              puVar8 = puVar9 + 9;
              puVar9 = puVar7;
            } while (puVar8 < puVar12);
          }
          while (puVar12 = puVar8, operator_delete((void *)*puVar9), puVar12 < puVar11) {
            puVar9 = puVar12;
            puVar8 = puVar12 + 1;
          }
          pvVar6 = *(void **)((int)pvVar10 + 8);
        }
        operator_delete(pvVar6);
      }
      operator_delete(pvVar10);
      pvVar6 = *(void **)(param_1 + 0x3c8);
    }
    FUN_002125d8(pvVar6);
  }
  return;
}

