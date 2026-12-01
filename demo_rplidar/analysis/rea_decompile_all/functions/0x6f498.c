// rea decompile_all
// name: FUN_0006f498
// address: 0x6f498
// body: available
// range: 0x6f498-0x6f66b inclusive
// range: 0x6f67a-0x6f67d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x6f67a to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0006f498(int param_1)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  ostream *poVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint __n;
  int iVar9;
  int unaff_r9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint in_fpscr;
  float fVar14;
  float fVar15;
  undefined1 auStack_44 [8];
  void *local_3c;
  int local_38;
  int local_34;
  
  FUN_00030b88();
  iVar2 = FUN_000b0bbc();
  if (*(char *)(iVar2 + 2) == '\0') {
    return 1;
  }
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xf18));
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar3);
  }
  iVar3 = *(int *)(param_1 + 0xe54);
  iVar8 = *(int *)(param_1 + 0xe58);
  if ((iVar3 == 0) && (iVar8 == 0)) {
    FUN_0024f8a8(auStack_44,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x3c08);
    poVar4 = (ostream *)FUN_0024ffcc(auStack_44);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar4,"OfflineCheckMapErr, map invalid",0x1f);
    uVar7 = 1;
    FUN_0024ff84(auStack_44);
  }
  else {
    uVar1 = *(undefined8 *)(param_1 + 0xe4c);
    __n = *(int *)(param_1 + 0xe24) - *(int *)(param_1 + 0xe20);
    local_3c = (void *)0x0;
    local_38 = 0;
    if (__n == 0) {
      unaff_r9 = 0;
    }
    local_34 = 0;
    if (__n != 0) {
      local_3c = operator_new(__n);
      unaff_r9 = (int)local_3c + __n;
      local_34 = unaff_r9;
      memset(local_3c,0x80,__n);
    }
    fVar15 = (float)VectorSignedToFloat(iVar8 + -1,(byte)(in_fpscr >> 0x16) & 3);
    fVar14 = (float)VectorSignedToFloat(*(int *)(iVar2 + 0x1c) + -1,(byte)(in_fpscr >> 0x16) & 3);
    iVar9 = (int)((float)uVar1 - 1.0) - (int)(*(float *)(iVar2 + 0x10) - 1.0);
    iVar13 = (int)(fVar15 - (float)((ulonglong)uVar1 >> 0x20)) -
             (int)(fVar14 - *(float *)(iVar2 + 0x14));
    iVar11 = *(int *)(iVar2 + 0x1c) + iVar13;
    if (iVar13 < iVar11) {
      iVar5 = *(int *)(iVar2 + 0x18) + iVar9;
      iVar12 = iVar3 * iVar13;
      iVar10 = 0;
      do {
        if (iVar9 < iVar5) {
          iVar6 = iVar9;
          if (iVar13 < iVar8 && -1 < iVar13) {
            do {
              if (iVar6 < iVar3 && -1 < iVar6) {
                *(undefined1 *)((int)local_3c + iVar6 + iVar12) =
                     *(undefined1 *)(*(int *)(iVar2 + 4) + iVar6 + (iVar10 - iVar9));
              }
              iVar6 = iVar6 + 1;
            } while (iVar6 != iVar5);
          }
          else {
            do {
              if (iVar6 + 1 == iVar5) break;
              iVar6 = iVar6 + 2;
            } while (iVar6 != iVar5);
          }
          iVar10 = iVar10 + (iVar5 - iVar9);
        }
        iVar13 = iVar13 + 1;
        iVar12 = iVar12 + iVar3;
      } while (iVar13 != iVar11);
    }
    local_38 = unaff_r9;
    iVar3 = FUN_0017bce8(iVar3,iVar8,&local_3c,param_1 + 0xe20,0);
    if (iVar3 == 0) {
      uVar7 = 1;
    }
    else if (*(char *)(iVar2 + 1) == '\0') {
      uVar7 = 2;
    }
    else {
      uVar7 = 3;
    }
    if (local_3c != (void *)0x0) {
      operator_delete(local_3c);
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xf18));
  return uVar7;
}

