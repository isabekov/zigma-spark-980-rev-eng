// rea decompile_all
// name: FUN_0007a4ec
// address: 0x7a4ec
// body: available
// range: 0x7a4ec-0x7a7e3 inclusive
// range: 0x7a818-0x7a823 inclusive
// range: 0x7a828-0x7a82b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x7a818 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x7a81c to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x7a820 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x7a828 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0007a4ec(int param_1,int *param_2)

{
  float *pfVar1;
  float *pfVar2;
  ostream *poVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  int *piVar11;
  float *pfVar12;
  undefined4 *puVar13;
  uint in_fpscr;
  float fVar14;
  float fVar15;
  float fVar16;
  float local_600;
  float local_5fc;
  float local_5f8;
  float local_5f4;
  undefined4 *local_5f0;
  undefined4 *local_5ec;
  undefined4 *local_5e8;
  void *local_5e4;
  float *local_5e0;
  float *local_5dc;
  float local_5d8 [361];
  
  local_5f0 = (undefined4 *)0x0;
  local_5ec = (undefined4 *)0x0;
  local_5e8 = (undefined4 *)0x0;
  if (param_2[1] == *param_2) {
    FUN_0024f8a8(&local_5e4,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x1b56);
    poVar3 = (ostream *)FUN_0024ffcc(&local_5e4);
    std::operator<<(poVar3,"Cur_pose is empty...");
    FUN_0024ff84(&local_5e4);
    FUN_00069b60(&local_5f0);
    return;
  }
  pfVar12 = local_5d8;
  FUN_0024f8a8(pfVar12,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",
               0x1b59);
  poVar3 = (ostream *)FUN_0024ffcc(pfVar12);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,"cur_pose_size=",0xe);
  std::ostream::_M_insert<unsigned_long>((ulong)poVar3);
  FUN_0024ff84(pfVar12);
  iVar4 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1d28));
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar4);
  }
  iVar4 = 0;
  do {
    puVar7 = local_5ec;
    piVar11 = (int *)(*(int *)(param_1 + 0x1d1c) + iVar4);
    if (local_5ec == local_5e8) {
      FUN_0007133c(&local_5f0,piVar11);
    }
    else {
      puVar10 = (undefined4 *)0x0;
      if (local_5ec != (undefined4 *)0x0) {
        iVar6 = *piVar11;
        iVar8 = piVar11[1];
        *local_5ec = 0;
        local_5ec[1] = 0;
        uVar9 = iVar8 - iVar6;
        local_5ec[2] = 0;
        pvVar5 = (void *)0x0;
        if ((int)uVar9 >> 2 != 0) {
          if (0x3fffffff < (uint)((int)uVar9 >> 2)) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_alloc();
          }
          pvVar5 = operator_new(uVar9);
        }
        *puVar7 = pvVar5;
        puVar7[2] = uVar9 + (int)pvVar5;
        puVar7[1] = pvVar5;
        uVar9 = piVar11[1] - *piVar11;
        if (uVar9 >> 2 != 0) {
          pvVar5 = memmove(pvVar5,(void *)*piVar11,uVar9);
        }
        puVar7[1] = (int)pvVar5 + uVar9;
        puVar10 = local_5ec;
      }
      local_5ec = puVar10 + 3;
    }
    iVar4 = iVar4 + 0xc;
  } while (iVar4 != 0x24);
  FUN_00063384(param_1,&local_5f0,pfVar12);
  iVar4 = 0;
  local_5e4 = (void *)0x0;
  local_5e0 = (float *)0x0;
  local_5dc = (float *)0x0;
  while( true ) {
    pfVar2 = local_5dc;
    pfVar1 = local_5e0;
    fVar16 = *pfVar12;
    pfVar12 = pfVar12 + 1;
    iVar6 = *param_2;
    fVar14 = floorf((*(float *)(iVar6 + 0x20) * 180.0) / 3.1415927);
    fVar15 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
    sincosf(((fVar14 - fVar15) * 3.1415927) / 180.0,&local_5fc,&local_600);
    local_5f4 = *(float *)(iVar6 + 0x1c) + local_5fc * fVar16;
    local_5f8 = *(float *)(iVar6 + 0x18) + local_600 * fVar16;
    if (pfVar1 == pfVar2) {
      FUN_0007a46c(&local_5e4,&local_5f8);
    }
    else {
      if (pfVar1 != (float *)0x0) {
        *pfVar1 = local_5f8;
        pfVar1[1] = local_5f4;
      }
      local_5e0 = pfVar1 + 2;
    }
    if (iVar4 == 0x167) break;
    iVar4 = iVar4 + 1;
  }
  iVar4 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1dc4));
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar4);
  }
  puVar7 = *(undefined4 **)(param_1 + 0x1dbc);
  if (puVar7 == *(undefined4 **)(param_1 + 0x1dc0)) {
    FUN_00071784(param_1 + 0x1db8,&local_5e4);
  }
  else {
    iVar4 = 0;
    if (puVar7 != (undefined4 *)0x0) {
      *puVar7 = 0;
      puVar7[1] = 0;
      uVar9 = (int)local_5e0 - (int)local_5e4;
      puVar7[2] = 0;
      pvVar5 = (void *)0x0;
      if ((int)uVar9 >> 3 != 0) {
        if (0x1fffffff < (uint)((int)uVar9 >> 3)) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        pvVar5 = operator_new(uVar9);
      }
      *puVar7 = pvVar5;
      puVar7[2] = uVar9 + (int)pvVar5;
      puVar7[1] = pvVar5;
      uVar9 = (int)local_5e0 - (int)local_5e4;
      if (uVar9 >> 3 != 0) {
        pvVar5 = memmove(pvVar5,local_5e4,uVar9);
      }
      puVar7[1] = (int)pvVar5 + uVar9;
      iVar4 = *(int *)(param_1 + 0x1dbc);
    }
    *(int *)(param_1 + 0x1dbc) = iVar4 + 0xc;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1dc4));
  puVar10 = *(undefined4 **)(param_1 + 0x1d20);
  puVar13 = *(undefined4 **)(param_1 + 0x1d1c);
  for (puVar7 = puVar13; puVar7 != puVar10; puVar7 = puVar7 + 3) {
    if ((void *)*puVar7 != (void *)0x0) {
      operator_delete((void *)*puVar7);
    }
  }
  *(undefined4 **)(param_1 + 0x1d20) = puVar13;
  if (local_5e4 != (void *)0x0) {
    operator_delete(local_5e4);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1d28));
  puVar7 = local_5ec;
  puVar10 = local_5f0;
  if (local_5f0 != local_5ec) {
    do {
      if ((void *)*puVar10 != (void *)0x0) {
        operator_delete((void *)*puVar10);
      }
      puVar10 = puVar10 + 3;
    } while (puVar7 != puVar10);
    puVar7 = local_5f0;
  }
  if (puVar7 != (undefined4 *)0x0) {
    operator_delete(puVar7);
  }
  return;
}

