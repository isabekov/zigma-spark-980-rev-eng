// rea decompile_all
// name: FUN_0003acd0
// address: 0x3acd0
// body: available
// range: 0x3acd0-0x3b0d7 inclusive
// range: 0x3b0e8-0x3b0eb inclusive
// range: 0x3b110-0x3b113 inclusive
// range: 0x3b142-0x3b145 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3b0e8 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3b110 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x3b142 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0003acd0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 *param_5,byte param_6)

{
  int iVar1;
  undefined4 uVar2;
  ostream *poVar3;
  undefined4 *puVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 *puVar12;
  int *piVar13;
  undefined4 *puVar14;
  int *piVar15;
  undefined4 *puVar16;
  longlong lVar17;
  longlong lVar18;
  undefined1 *local_32c;
  int *local_328;
  float local_320;
  float local_31c;
  int *local_318;
  int *local_314;
  int *local_310;
  undefined4 *local_30c;
  undefined4 *local_308;
  undefined4 local_304;
  int *local_300;
  int *local_2fc;
  int local_2f8;
  undefined4 local_2f4;
  undefined4 local_2f0;
  undefined4 local_2ec;
  undefined4 local_2e8;
  undefined4 local_2e4;
  undefined4 local_2e0;
  undefined4 local_2dc;
  undefined4 local_2d8;
  undefined4 local_2d4;
  undefined1 auStack_2b0 [4];
  undefined4 local_2ac;
  
  local_2f4 = 0;
  local_2f0 = 0;
  local_2ec = 0;
  local_2e8 = 0;
  local_2e4 = 0;
  local_2e0 = 0;
  local_2dc = 0;
  local_2d8 = 0;
  local_2d4 = 0;
  piVar11 = (int *)(uint)param_6;
  lVar17 = FUN_0004be44();
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048e77c);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  iVar1 = FUN_0003aae4(DAT_0048e8b4,&local_2f4);
  if (iVar1 == 0) {
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e77c);
    FUN_0002aa44(&local_2f4);
    return;
  }
  FUN_00029f7c(&local_2f4,param_3);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e77c);
  uVar2 = FUN_0002a7a8();
  FUN_00055920(uVar2,&local_2f4,param_3,param_4);
  FUN_00029eac();
  iVar1 = FUN_00102f98();
  if (iVar1 == 0) {
    FUN_00029f14();
    iVar1 = FUN_0010551c();
    if (iVar1 == 0) {
      local_2ac = 0;
    }
    else {
      uVar2 = FUN_00029f14();
      FUN_001059e4(uVar2,auStack_2b0);
    }
  }
  else {
    uVar2 = FUN_00029eac();
    FUN_001035f4(uVar2,auStack_2b0);
  }
  if (piVar11 == (int *)0x0) {
    uVar8 = (int)DAT_0048e774 - (int)DAT_0048e770;
    uVar6 = ((int)uVar8 >> 2) * -0x55555555;
    if (uVar6 == 0) {
      local_328 = (int *)0x0;
    }
    else {
      local_318 = piVar11;
      local_314 = piVar11;
      local_310 = piVar11;
      if (0x15555555 < uVar6) {
                    /* WARNING: Subroutine does not return */
        std::__throw_bad_alloc();
      }
      local_328 = operator_new(uVar8);
    }
    piVar11 = DAT_0048e774;
    local_310 = (int *)(uVar8 + (int)local_328);
    local_318 = local_328;
    local_314 = local_328;
    if (DAT_0048e774 != DAT_0048e770) {
      piVar15 = DAT_0048e770;
      piVar13 = local_328;
      while( true ) {
        if (local_328 != (int *)0x0) {
          iVar9 = piVar15[1];
          iVar1 = *piVar15;
          *piVar13 = 0;
          piVar13[1] = 0;
          uVar6 = iVar9 - iVar1;
          piVar13[2] = 0;
          puVar4 = (undefined4 *)0x0;
          if ((int)uVar6 >> 4 != 0) {
            if (0xfffffff < (uint)((int)uVar6 >> 4)) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_alloc();
            }
            puVar4 = operator_new(uVar6);
          }
          *piVar13 = (int)puVar4;
          piVar13[2] = uVar6 + (int)puVar4;
          piVar13[1] = (int)puVar4;
          puVar16 = (undefined4 *)*piVar15;
          puVar14 = (undefined4 *)piVar15[1];
          if (puVar16 != puVar14) {
            puVar10 = puVar16;
            puVar12 = puVar4;
            do {
              if (puVar12 != (undefined4 *)0x0) {
                uVar2 = puVar10[1];
                uVar5 = puVar10[2];
                uVar7 = puVar10[3];
                *puVar12 = *puVar10;
                puVar12[1] = uVar2;
                puVar12[2] = uVar5;
                puVar12[3] = uVar7;
              }
              puVar10 = puVar10 + 4;
              puVar12 = puVar12 + 4;
            } while (puVar14 != puVar10);
            puVar4 = (undefined4 *)
                     ((int)puVar4 + ((int)puVar14 - (int)(puVar16 + 4) & 0xfffffff0U) + 0x10);
          }
          piVar13[1] = (int)puVar4;
        }
        local_328 = local_328 + 3;
        if (piVar11 == piVar15 + 3) break;
        piVar15 = piVar15 + 3;
        piVar13 = piVar13 + 3;
      }
    }
    local_32c = auStack_2b0;
    local_30c = (undefined4 *)0x0;
    local_308 = (undefined4 *)0x0;
    local_304 = 0;
    uVar2 = FUN_0002a7a8();
    FUN_00059cf4(uVar2,&local_2f4,&local_30c,&local_318,param_3,param_4,local_32c,&local_320,0,0,0);
    local_31c = local_320;
    uVar2 = FUN_0002a7a8();
    FUN_00059cf4(uVar2,&local_2f4,param_1,&DAT_0048e770,param_3,param_4,local_32c,&local_31c,1,1,0);
    if (local_320 < local_31c) {
      piVar15 = (int *)*param_1;
      piVar11 = (int *)param_1[1];
      *param_5 = 0;
      if (piVar15 != piVar11) {
        piVar13 = piVar15;
        do {
          if ((void *)*piVar13 != (void *)0x0) {
            operator_delete((void *)*piVar13);
          }
          piVar13 = piVar13 + 3;
        } while (piVar11 != piVar13);
        piVar11 = (int *)*param_1;
      }
      *param_1 = local_30c;
      param_1[1] = local_308;
      local_2f8 = param_1[2];
      param_1[2] = local_304;
      local_30c = (undefined4 *)0x0;
      local_308 = (undefined4 *)0x0;
      local_304 = 0;
      local_300 = piVar11;
      local_2fc = piVar15;
      FUN_00026aac(&local_300);
      piVar15 = DAT_0048e774;
      piVar11 = DAT_0048e770;
      if (DAT_0048e770 != DAT_0048e774) {
        piVar13 = DAT_0048e770;
        do {
          if ((void *)*piVar13 != (void *)0x0) {
            operator_delete((void *)*piVar13);
          }
          piVar13 = piVar13 + 3;
        } while (piVar15 != piVar13);
        DAT_0048e774 = DAT_0048e770;
      }
      local_2fc = piVar11;
      DAT_0048e770 = local_318;
      piVar11 = local_314;
      local_318 = (int *)0x0;
      local_314 = (int *)0x0;
      iVar1 = (int)local_310;
      local_310 = (int *)0x0;
      local_2f8 = DAT_0048e778;
      local_300 = DAT_0048e774;
      DAT_0048e774 = piVar11;
      DAT_0048e778 = iVar1;
      FUN_00026aac(&local_300);
    }
    else {
      *param_5 = 1;
    }
    puVar4 = local_308;
    puVar14 = local_30c;
    if (local_30c != local_308) {
      do {
        if ((void *)*puVar14 != (void *)0x0) {
          operator_delete((void *)*puVar14);
        }
        puVar14 = puVar14 + 3;
      } while (puVar4 != puVar14);
      puVar4 = local_30c;
    }
    if (puVar4 != (undefined4 *)0x0) {
      operator_delete(puVar4);
    }
    piVar11 = local_314;
    piVar15 = local_318;
    if (local_318 != local_314) {
      do {
        if ((void *)*piVar15 != (void *)0x0) {
          operator_delete((void *)*piVar15);
        }
        piVar15 = piVar15 + 3;
      } while (piVar11 != piVar15);
      piVar11 = local_318;
    }
    if (piVar11 != (int *)0x0) {
      operator_delete(piVar11);
    }
  }
  else {
    local_32c = auStack_2b0;
    uVar2 = FUN_0002a7a8();
    FUN_00059cf4(uVar2,&local_2f4,param_1,&DAT_0048e770,param_3,param_4,local_32c,&local_300,0,
                 *param_5,0);
  }
  FUN_0024f8a8(&local_300,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",0xdd9)
  ;
  poVar3 = (ostream *)FUN_0024ffcc(&local_300);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,"get_clean_point[",0x10);
  DAT_0048ea98 = DAT_0048ea98 + 1;
  poVar3 = (ostream *)std::ostream::operator<<(poVar3,DAT_0048ea98);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,"] cpusd time=",0xd);
  lVar18 = FUN_0004be44();
  __aeabi_uldivmod((int)(lVar18 - lVar17),(int)((ulonglong)(lVar18 - lVar17) >> 0x20),1000,0);
  std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar3));
  FUN_0024ff84(&local_300);
  FUN_0002aa44(&local_2f4);
  return;
}

