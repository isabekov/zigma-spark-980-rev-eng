// rea decompile_all
// name: FUN_00096498
// address: 0x96498
// body: available
// range: 0x96498-0x96837 inclusive
// range: 0x96860-0x96bc3 inclusive
// range: 0x96bd0-0x96bd3 inclusive
// range: 0x96bdc-0x96be3 inclusive
// range: 0x96c04-0x96c07 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x96bc0 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x96bd0 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x96bdc to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x96be0 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x96c04 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x00096ade */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4
FUN_00096498(undefined4 param_1,int param_2,float *param_3,float *param_4,float *param_5,
            byte param_6)

{
  float fVar1;
  float fVar2;
  double *pdVar3;
  int iVar4;
  ostream *poVar5;
  void *__dest;
  double *pdVar6;
  undefined4 uVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  int *piVar15;
  bool bVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  float fVar24;
  double dVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  double local_1b0 [17];
  float *local_128;
  float *local_124;
  float *local_120;
  uint local_11c;
  double *local_118;
  uint local_114;
  pthread_mutex_t *local_110;
  undefined4 *local_10c;
  undefined4 *local_108;
  undefined4 *local_104;
  pthread_mutex_t *local_100;
  code *local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  undefined1 auStack_e4 [8];
  undefined1 auStack_dc [8];
  undefined1 auStack_d4 [8];
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined4 *local_b4;
  undefined4 *local_b0;
  int local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  double local_98;
  timespec local_90;
  double local_88;
  double local_80;
  double local_78;
  double local_70;
  double local_68;
  double local_60;
  double local_58;
  double local_50;
  
  local_f0 = 0.0;
  local_118 = local_1b0;
  local_ec = 0.0;
  local_e8 = 0.0;
  local_11c = (uint)param_6;
  *(undefined1 *)(param_2 + 0x1cf4) = 1;
  local_cc = 0;
  local_c8 = 0;
  local_c4 = 0;
  local_128 = param_5;
  local_124 = param_4;
  local_120 = param_3;
  uVar26 = FUN_0004be44();
  local_100 = (pthread_mutex_t *)(param_2 + 0x1cdc);
  local_108 = (undefined4 *)0xaaaaaaab;
  local_114 = 50000000;
  local_fc = __pthread_key_create;
  do {
    if (local_fc != (code *)0x0) {
      iVar4 = pthread_mutex_lock(local_100);
      if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
        std::__throw_system_error(iVar4);
      }
      local_104 = (undefined4 *)(param_2 + 0x1cd0);
      iVar4 = (int)local_108 * (*(int *)(param_2 + 0x1cd4) - *(int *)(param_2 + 0x1cd0) >> 2);
      if (iVar4 < 3) {
LAB_00096548:
        pthread_mutex_unlock(local_100);
        if (iVar4 < 3) goto LAB_00096716;
      }
      else {
        local_110 = (pthread_mutex_t *)(param_2 + 0x1d04);
        iVar12 = pthread_mutex_lock(local_110);
        if (iVar12 != 0) {
                    /* WARNING: Subroutine does not return */
          std::__throw_system_error(iVar12);
        }
LAB_000967b2:
        puVar11 = *(undefined4 **)(param_2 + 0x1cf8);
        puVar13 = *(undefined4 **)(param_2 + 0x1cfc);
        local_10c = puVar11;
        if (puVar13 != puVar11) {
          do {
            if ((void *)*puVar11 != (void *)0x0) {
              operator_delete((void *)*puVar11);
            }
            puVar11 = puVar11 + 3;
          } while (puVar13 != puVar11);
          puVar11 = *(undefined4 **)(param_2 + 0x1cf8);
        }
        *(undefined4 *)(param_2 + 0x1cf8) = *local_104;
        *local_104 = puVar11;
        *(undefined4 *)(param_2 + 0x1cfc) = *(undefined4 *)(param_2 + 0x1cd4);
        *(undefined4 *)(param_2 + 0x1cd4) = local_10c;
        uVar7 = *(undefined4 *)(param_2 + 0x1d00);
        *(undefined4 *)(param_2 + 0x1d00) = *(undefined4 *)(param_2 + 0x1cd8);
        *(undefined4 *)(param_2 + 0x1cd8) = uVar7;
        if (local_fc != (code *)0x0) {
          pthread_mutex_unlock(local_110);
        }
        *(undefined1 *)(param_2 + 0x1cf4) = 0;
        if (local_fc != (code *)0x0) goto LAB_00096548;
      }
      *(undefined1 *)(param_2 + 0x1da8) = 0;
      FUN_0007a4ec(param_2,param_2 + 0x1e0c);
      FUN_00095cd4(param_2,param_2 + 0x1e0c);
      FUN_001e809c(&local_c0);
      FUN_0024f8a8(auStack_dc,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",12000)
      ;
      poVar5 = (ostream *)FUN_0024ffcc(auStack_dc);
      std::__ostream_insert<char,std::char_traits<char>>(poVar5,"pose_cur:(",10);
      poVar5 = std::ostream::_M_insert<double>((double)local_c0);
      std::__ostream_insert<char,std::char_traits<char>>(poVar5,", ",2);
      poVar5 = std::ostream::_M_insert<double>((double)local_bc);
      std::__ostream_insert<char,std::char_traits<char>>(poVar5,", ",2);
      poVar5 = std::ostream::_M_insert<double>((double)local_b8);
      std::__ostream_insert<char,std::char_traits<char>>(poVar5,")",1);
      FUN_0024ff84(auStack_dc);
      if (local_11c == 0) {
        fVar24 = local_b8;
        fVar1 = local_bc;
        fVar2 = local_c0;
      }
      else {
        fVar24 = 0.0;
        fVar1 = fVar24;
        fVar2 = fVar24;
      }
      piVar8 = *(int **)(param_2 + 0x1dac);
      piVar15 = *(int **)(param_2 + 0x1db0);
      local_100 = (pthread_mutex_t *)(param_2 + 0x1dac);
      uVar10 = (int)piVar15 - (int)piVar8;
      local_b4 = (undefined4 *)0x0;
      local_b0 = (undefined4 *)0x0;
      local_ac = 0;
      uVar9 = ((int)uVar10 >> 2) * -0x55555555;
      if (uVar9 == 0) {
        local_104 = (undefined4 *)0x0;
      }
      else {
        if (0x15555555 < uVar9) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        local_104 = operator_new(uVar10);
        piVar8 = *(int **)(param_2 + 0x1dac);
        piVar15 = *(int **)(param_2 + 0x1db0);
      }
      local_ac = uVar10 + (int)local_104;
      puVar11 = local_104;
      local_b4 = local_104;
      if (piVar8 != piVar15) {
        puVar13 = local_104 + 3;
        local_108 = puVar13;
        local_b0 = local_104;
        while( true ) {
          if (puVar11 != (undefined4 *)0x0) {
            iVar4 = *piVar8;
            iVar12 = piVar8[1];
            puVar13[-3] = 0;
            puVar13[-2] = 0;
            uVar9 = iVar12 - iVar4;
            puVar13[-1] = 0;
            __dest = (void *)0x0;
            if ((int)uVar9 >> 2 != 0) {
              if (0x3fffffff < (uint)((int)uVar9 >> 2)) {
                    /* WARNING: Subroutine does not return */
                std::__throw_bad_alloc();
              }
              __dest = operator_new(uVar9);
            }
            puVar13[-3] = __dest;
            puVar13[-1] = uVar9 + (int)__dest;
            puVar13[-2] = __dest;
            uVar9 = piVar8[1] - *piVar8;
            if (uVar9 >> 2 != 0) {
              __dest = memmove(__dest,(void *)*piVar8,uVar9);
            }
            puVar13[-2] = (int)__dest + uVar9;
          }
          puVar11 = puVar11 + 3;
          puVar13 = puVar13 + 3;
          if (piVar15 == piVar8 + 3) break;
          piVar8 = piVar8 + 3;
        }
      }
      local_b0 = puVar11;
      FUN_000997dc(&local_a8,&local_b4);
      local_90.tv_sec = *(__time_t *)(param_2 + 0x1dac);
      *(undefined4 *)(param_2 + 0x1dac) = local_a8;
      local_90.tv_nsec = *(long *)(param_2 + 0x1db0);
      *(undefined4 *)(param_2 + 0x1db0) = local_a4;
      uVar7 = *(undefined4 *)(param_2 + 0x1db4);
      *(undefined4 *)(param_2 + 0x1db4) = local_a0;
      local_88 = (double)CONCAT44(local_88._4_4_,uVar7);
      local_a8 = 0;
      local_a4 = 0;
      local_a0 = 0;
      FUN_00069b60(&local_90);
      FUN_00069b60(&local_a8);
      FUN_00069b60(&local_b4);
      iVar4 = FUN_00099e00(param_1,local_100,&local_f0,&local_ec,&local_e8);
      if (local_11c == 0) {
        sincosf(local_e8 - fVar24,&local_f4,&local_f8);
        local_f0 = fVar2 * local_f8 - fVar1 * local_f4;
        local_ec = fVar2 * local_f4 + fVar1 * local_f8;
      }
      FUN_0024f8a8(auStack_d4,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x2ef2
                  );
      poVar5 = (ostream *)FUN_0024ffcc(auStack_d4);
      std::__ostream_insert<char,std::char_traits<char>>(poVar5,"pose_x/y/theta=(",0x10);
      poVar5 = std::ostream::_M_insert<double>((double)local_f0);
      std::__ostream_insert<char,std::char_traits<char>>(poVar5,", ",2);
      poVar5 = std::ostream::_M_insert<double>((double)local_ec);
      std::__ostream_insert<char,std::char_traits<char>>(poVar5,", ",2);
      poVar5 = std::ostream::_M_insert<double>((double)local_e8);
      std::__ostream_insert<char,std::char_traits<char>>(poVar5,")",1);
      FUN_0024ff84(auStack_d4);
      pdVar3 = local_118;
      if (iVar4 == 0) {
        uVar7 = 0xffffffff;
      }
      else {
        if (((local_f0 != 0.0) || (local_ec != 0.0)) || (local_e8 != 0.0)) {
          dVar22 = (double)local_f0;
          dVar20 = (double)local_ec;
          dVar17 = (double)local_e8;
          pdVar6 = local_118 + 4;
          local_90.tv_sec = 0;
          local_90.tv_nsec = 0;
          local_88 = 0.0;
          *(undefined4 *)(local_118 + 2) = 0;
          *(undefined4 *)((int)pdVar3 + 0x14) = 0;
          *pdVar3 = dVar22;
          pdVar3[1] = dVar20;
          local_80 = 1.0;
          local_78 = dVar17;
          FUN_000357c8(pdVar6,&local_90);
          uVar7 = FUN_000acbdc();
          pdVar3 = local_118;
          FUN_00036d10(local_118 + 8,local_118,uVar7);
          dVar17 = pdVar3[0xc];
          dVar18 = pdVar3[0xd];
          dVar23 = pdVar3[0xe];
          dVar19 = pdVar3[0xf];
          dVar22 = dVar18 + dVar18;
          dVar21 = dVar23 + dVar23;
          dVar25 = dVar17 * (dVar17 + dVar17);
          local_68 = (dVar17 + dVar17) * dVar19;
          local_90 = (timespec)(1.0 - (dVar18 * dVar22 + dVar23 * dVar21));
          local_50 = 1.0 - (dVar25 + dVar18 * dVar22);
          dVar20 = dVar18 * dVar21 - local_68;
          local_70 = 1.0 - (dVar25 + dVar23 * dVar21);
          local_68 = local_68 + dVar18 * dVar21;
          local_78 = dVar17 * dVar22 - dVar21 * dVar19;
          local_88 = dVar21 * dVar19 + dVar17 * dVar22;
          local_60 = dVar22 * dVar19 + dVar17 * dVar21;
          local_80 = dVar17 * dVar21 - dVar22 * dVar19;
          local_118 = pdVar3;
          local_58 = dVar20;
          FUN_0006aaa0(&local_a8,&local_90,0,1);
          FUN_00048f94((float)local_118[8],(int)((ulonglong)dVar20 >> 0x20),(float)local_98);
          FUN_000d5d6c();
          FUN_00029f14();
          FUN_001087ec();
          uVar7 = FUN_00029eac();
          FUN_00109384(uVar7,1);
          uVar7 = FUN_000298bc();
          FUN_0009bd90(uVar7,6);
          FUN_0002a2a8();
          FUN_000a2ffc();
        }
        FUN_000963ac(local_f0,local_ec,local_e8,param_2,local_100);
        uVar7 = 0;
      }
      puVar13 = *(undefined4 **)(param_2 + 0x1dac);
      puVar11 = *(undefined4 **)(param_2 + 0x1db0);
      if (puVar13 != puVar11) {
        puVar14 = puVar13;
        do {
          if ((void *)*puVar14 != (void *)0x0) {
            operator_delete((void *)*puVar14);
          }
          puVar14 = puVar14 + 3;
        } while (puVar11 != puVar14);
        *(undefined4 **)(param_2 + 0x1db0) = puVar13;
      }
      if (local_fc == (code *)0x0) {
        if (*(int *)(param_2 + 0x1e10) != *(int *)(param_2 + 0x1e0c)) {
          *(int *)(param_2 + 0x1e10) = *(int *)(param_2 + 0x1e0c);
        }
      }
      else {
        iVar4 = pthread_mutex_lock((pthread_mutex_t *)(param_2 + 0x1ddc));
        if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
          std::__throw_system_error(iVar4);
        }
        if (*(int *)(param_2 + 0x1e0c) != *(int *)(param_2 + 0x1e10)) {
          *(int *)(param_2 + 0x1e10) = *(int *)(param_2 + 0x1e0c);
        }
        pthread_mutex_unlock((pthread_mutex_t *)(param_2 + 0x1ddc));
      }
      *local_120 = local_f0;
      *local_124 = local_ec;
      *local_128 = local_e8;
      goto LAB_0009677c;
    }
    local_104 = (undefined4 *)(param_2 + 0x1cd0);
    iVar4 = (int)local_108 * (*(int *)(param_2 + 0x1cd4) - *(int *)(param_2 + 0x1cd0) >> 2);
    if (2 < iVar4) {
      local_110 = (pthread_mutex_t *)(param_2 + 0x1d04);
      goto LAB_000967b2;
    }
LAB_00096716:
    local_90 = (timespec)((ulonglong)local_114 << 0x20);
    do {
      iVar4 = nanosleep(&local_90,&local_90);
      if (iVar4 != -1) break;
      piVar8 = __errno_location();
    } while (*piVar8 == 4);
    uVar27 = FUN_0004be44();
    uVar9 = (int)((ulonglong)uVar27 >> 0x20) - (int)((ulonglong)uVar26 >> 0x20);
    uVar10 = (uint)((uint)uVar27 < (uint)uVar26);
    bVar16 = uVar9 == uVar10;
    if (uVar9 == uVar10) {
      bVar16 = (uint)uVar27 - (uint)uVar26 < 0x2dc6c1;
    }
  } while (bVar16);
  FUN_0024f8a8(auStack_e4,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"
               ,0x2ed3);
  poVar5 = (ostream *)FUN_0024ffcc(auStack_e4);
  std::operator<<(poVar5,"Wait_ranges for parallel_cal_line is timeout");
  uVar7 = 0xffffffff;
  FUN_0024ff84(auStack_e4);
LAB_0009677c:
  FUN_00069b60(&local_cc);
  return uVar7;
}

