// rea decompile_all
// name: FUN_002020a4
// address: 0x2020a4
// body: available
// range: 0x2020a4-0x2021f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2021ec to 0x18df0 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x2021f0 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002020a4(undefined4 param_1,int param_2,double *param_3,int param_4)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined8 in_d0;
  double dVar11;
  double dVar12;
  double dVar13;
  int local_50;
  uint local_4c;
  
  if ((*(pthread_mutex_t **)(param_2 + 0x7c) != (pthread_mutex_t *)0x0) &&
     (iVar1 = pthread_mutex_lock(*(pthread_mutex_t **)(param_2 + 0x7c)), iVar1 != 0)) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar1);
  }
  dVar12 = *(double *)(param_2 + 0x10);
  dVar11 = *param_3;
  iVar5 = *(int *)(param_2 + 0x34);
  dVar13 = *(double *)(param_2 + 0x20);
  iVar10 = *(int *)(param_2 + 0x30);
  iVar1 = (int)(longlong)((double)(float)in_d0 / dVar12);
  iVar4 = (int)(longlong)((double)(float)((ulonglong)in_d0 >> 0x20) / dVar12);
  lVar2 = lround((*(double *)(param_2 + 0x28) - (double)(float)param_3[1]) / dVar12 - 0.5);
  uVar3 = lround((dVar13 - (double)(float)dVar11) / dVar12 - 0.5);
  if (0 < iVar4) {
    iVar9 = iVar1 + lVar2;
    uVar6 = iVar4 + uVar3;
    do {
      while (iVar1 < 1) {
LAB_00202174:
        uVar3 = uVar3 + 1;
        if (uVar6 == uVar3) goto LAB_0020217e;
      }
      if (iVar5 <= (int)uVar3) {
        lVar7 = lVar2;
        do {
          lVar7 = lVar7 + 1;
        } while (lVar7 != iVar9);
        goto LAB_00202174;
      }
      lVar7 = lVar2;
      do {
        local_50 = lVar7;
        local_4c = uVar3;
        if (-1 < lVar7) {
          if (lVar7 < iVar10) {
            uVar8 = ~uVar3 >> 0x1f;
          }
          else {
            uVar8 = 0;
          }
          if (uVar8 != 0) {
            iVar4 = FUN_002036c4(param_2,&local_50);
            if (*(int *)(param_4 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
              std::__throw_bad_function_call();
            }
            (**(code **)(param_4 + 0xc))(param_4,*(int *)(param_2 + 0x60) + iVar4);
          }
        }
        lVar7 = lVar7 + 1;
      } while (iVar9 != lVar7);
      uVar3 = uVar3 + 1;
    } while (uVar6 != uVar3);
  }
LAB_0020217e:
  if (*(pthread_mutex_t **)(param_2 + 0x7c) != (pthread_mutex_t *)0x0) {
    pthread_mutex_unlock(*(pthread_mutex_t **)(param_2 + 0x7c));
  }
  return;
}

