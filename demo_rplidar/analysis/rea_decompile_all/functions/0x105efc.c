// rea decompile_all
// name: FUN_00105efc
// address: 0x105efc
// body: available
// range: 0x105efc-0x1060e7 inclusive
// range: 0x1060fe-0x106109 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1060fe to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x106106 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001060ce) */
/* WARNING: Removing unreachable block (ram,0x001060da) */

undefined4 FUN_00105efc(int param_1,float *param_2)

{
  bool bVar1;
  int iVar2;
  void *__dest;
  int iVar3;
  ostream *poVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  void *__src;
  uint __n;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 auStack_38 [12];
  
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x39c));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  iVar2 = *(int *)(param_1 + 0x48);
  if (*(int *)(param_1 + 0x44) == iVar2) {
    uVar8 = 1;
  }
  else {
    __src = (void *)(*(int *)(param_1 + 0x44) + 4);
    do {
      HintPreloadData((int)__src + 0x204);
      __n = *(int *)((int)__src + -4) * 8;
      uVar7 = (int)__n >> 3;
      if (__n != 0) {
        if (0x1fffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        __dest = operator_new(__n);
        if (uVar7 != 0) {
          memmove(__dest,__src,__n);
          bVar1 = false;
          iVar5 = (uVar7 - 1) * 8;
          fVar10 = param_2[1];
          iVar3 = (int)__dest + 0x34;
          iVar6 = 0;
          fVar9 = *(float *)((int)__dest + iVar5 + 4);
          while( true ) {
            fVar11 = *(float *)(iVar3 + -0x30);
            HintPreloadData(iVar3);
            if ((((fVar11 <= fVar10) && (fVar10 < fVar9)) ||
                ((fVar9 <= fVar10 && (fVar10 < fVar11)))) &&
               (*param_2 <
                ((*(float *)((int)__dest + iVar5) - *(float *)(iVar3 + -0x34)) * (fVar10 - fVar11))
                / (fVar9 - fVar11) + *(float *)(iVar3 + -0x34))) {
              bVar1 = (bool)(bVar1 ^ 1);
            }
            iVar3 = iVar3 + 8;
            if ((int)uVar7 <= iVar6 + 1) break;
            iVar5 = iVar6 << 3;
            iVar6 = iVar6 + 1;
            fVar9 = fVar11;
          }
          if (bVar1) {
            if (__dest != (void *)0x0) {
              operator_delete(__dest);
            }
            uVar8 = 0;
            goto LAB_001060ac;
          }
          if (__dest == (void *)0x0) goto joined_r0x00106024;
        }
        operator_delete(__dest);
      }
joined_r0x00106024:
      iVar6 = (int)__src + 0x100;
      __src = (void *)((int)__src + 0x104);
    } while (iVar2 != iVar6);
    fVar9 = (float)FUN_000a2ae0();
    fVar10 = (fVar9 / 2000.0) * 3.1415927 * (fVar9 / 2000.0) * 0.5;
    fVar9 = (float)FUN_00105bcc(param_1,param_2);
    FUN_0024f8a8(auStack_38,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                 ,0x1e55);
    poVar4 = (ostream *)FUN_0024ffcc(auStack_38);
    std::__ostream_insert<char,std::char_traits<char>>(poVar4,"uncleaned=",10);
    poVar4 = std::ostream::_M_insert<double>((double)fVar9);
    std::__ostream_insert<char,std::char_traits<char>>(poVar4,"/",1);
    std::ostream::_M_insert<double>((double)fVar10);
    FUN_0024ff84(auStack_38);
    if (fVar10 <= fVar9) {
      uVar8 = 1;
    }
    else {
      uVar8 = 0;
    }
  }
LAB_001060ac:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x39c));
  return uVar8;
}

