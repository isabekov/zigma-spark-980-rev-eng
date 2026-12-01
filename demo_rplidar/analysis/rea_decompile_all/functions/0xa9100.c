// rea decompile_all
// name: FUN_000a9100
// address: 0xa9100
// body: available
// range: 0xa9100-0xa9265 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xa9262 to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000a924e) */
/* WARNING: Removing unreachable block (ram,0x000a925e) */

undefined4 FUN_000a9100(float param_1,float param_2,float param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f6bc);
  iVar1 = DAT_0048f6f8;
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  uVar7 = 0;
  if (DAT_0048f6f4 != DAT_0048f6f8) {
    iVar2 = DAT_0048f6f4;
    do {
      piVar4 = *(int **)(iVar2 + 0x18);
      piVar8 = *(int **)(iVar2 + 0x1c);
      HintPreloadData(iVar2 + 0x60);
      HintPreloadData(iVar2 + 100);
      if (piVar8 != piVar4) {
        do {
          if (*(int *)(param_4 + 8) != 0) {
            iVar3 = param_4 + 4;
            iVar5 = *(int *)(param_4 + 8);
            do {
              if (*(int *)(iVar5 + 0x10) < *piVar4) {
                iVar6 = *(int *)(iVar5 + 0xc);
              }
              else {
                iVar6 = *(int *)(iVar5 + 8);
                iVar3 = iVar5;
              }
              iVar5 = iVar6;
            } while (iVar6 != 0);
            if ((iVar3 != param_4 + 4) && (*(int *)(iVar3 + 0x10) <= *piVar4)) {
              fVar12 = *(float *)(iVar3 + 0x14);
              fVar11 = *(float *)(iVar3 + 0x18);
              fVar10 = (param_3 - *(float *)(iVar3 + 0x1c)) + 3.1415927;
              if (6.2831855 < fVar10) {
                fVar9 = floorf(fVar10 / 6.2831855);
                fVar10 = fVar10 - fVar9 * 6.2831855;
              }
              else if (fVar10 < 0.0) {
                fVar9 = floorf(-fVar10 / 6.2831855);
                fVar10 = fVar10 + (fVar9 + 1.0) * 6.2831855;
              }
              fVar11 = fVar11 - param_2;
              fVar12 = fVar12 - param_1;
              fVar11 = fVar11 * fVar11 + fVar12 * fVar12;
              if (fVar11 < 0.0) {
                sqrtf(fVar11);
              }
              if ((ABS(fVar10 - 3.1415927) < 0.7853982) && (SQRT(fVar11) < 0.15)) {
                uVar7 = 1;
                goto LAB_000a922a;
              }
            }
          }
          piVar4 = piVar4 + 1;
        } while (piVar8 != piVar4);
      }
      iVar2 = iVar2 + 0x24;
    } while (iVar2 != iVar1);
    uVar7 = 0;
  }
LAB_000a922a:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f6bc);
  return uVar7;
}

