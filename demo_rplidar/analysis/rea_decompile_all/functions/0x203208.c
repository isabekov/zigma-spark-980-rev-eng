// rea decompile_all
// name: FUN_00203208
// address: 0x203208
// body: available
// range: 0x203208-0x20345d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x203456 to 0x18df0 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x20345a to 0x191a0 <EXTERNAL>::std::__throw_system_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00203208(int param_1,int param_2,double *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  bool bVar7;
  undefined4 uVar8;
  undefined4 extraout_s1;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  float fVar14;
  double dVar13;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double local_280;
  double local_278;
  double local_270;
  double local_268;
  double local_260;
  double local_258;
  double *local_248;
  undefined **local_244;
  double *local_240;
  undefined1 *local_23c;
  int local_238;
  int local_234;
  int local_230;
  int local_22c;
  double local_228;
  double local_220;
  long local_218;
  long local_214;
  undefined1 local_210 [444];
  
  local_244 = &__DT_PLTGOT;
  local_23c = local_210;
  local_234 = param_2;
  memcpy(local_23c,&DAT_00470fac,0x1b8);
  if ((*(pthread_mutex_t **)(param_2 + 0x7c) != (pthread_mutex_t *)0x0) &&
     (iVar2 = pthread_mutex_lock(*(pthread_mutex_t **)(param_2 + 0x7c)), iVar2 != 0)) {
                    /* WARNING: Subroutine does not return */
    std::__throw_system_error(iVar2);
  }
  dVar18 = *param_3;
  dVar19 = param_3[1];
  dVar15 = *(double *)(local_234 + 0x10);
  dVar16 = *(double *)(local_234 + 0x28);
  local_22c = *(int *)(local_234 + 0x30);
  iVar2 = 0;
  dVar17 = *(double *)(local_234 + 0x20);
  local_230 = 10;
  local_238 = *(int *)(local_234 + 0x34);
  uVar8 = FUN_00036c3c(param_3 + 4);
  local_248 = &local_220;
  sincos((double)CONCAT44(extraout_s1,uVar8),local_248,&local_228);
  fVar14 = *(float *)(param_1 + 4);
  local_240 = &local_280;
  dVar11 = *local_248;
  dVar13 = (double)(fVar14 * 11.0 * 0.5);
  dVar10 = -dVar11;
  dVar12 = (double)-fVar14;
  dVar9 = (double)(fVar14 * 10.0 * 0.5);
  local_280 = dVar13 * dVar10 + dVar9 * local_228 + dVar18;
  local_278 = dVar13 * local_228 + dVar9 * dVar11 + dVar19;
  local_268 = dVar12 * local_228 + dVar11 * 0.0;
  local_260 = dVar12 * local_228 + dVar10 * 0.0;
  local_270 = local_228 * 0.0 + dVar12 * dVar10;
  local_258 = local_228 * 0.0 + dVar12 * dVar11;
  do {
    dVar9 = *local_240;
    dVar10 = local_240[1];
    piVar6 = (int *)(local_23c + iVar2 * 4 + -4);
    iVar1 = iVar2;
    do {
      while (iVar5 = iVar1, piVar6 = piVar6 + 1, *piVar6 == 0) {
LAB_002033d6:
        dVar10 = dVar10 + local_258;
        dVar9 = dVar9 + local_260;
        iVar1 = iVar5 + 1;
        if (iVar5 + 1 == iVar2 + 0xb) goto LAB_002033dc;
      }
      lVar3 = lround((dVar16 - (double)(float)dVar10) / dVar15 - 0.5);
      local_214 = lround((dVar17 - (double)(float)dVar9) / dVar15 - 0.5);
      iVar1 = local_234;
      local_218 = lVar3;
      if (-1 < lVar3) {
        bVar7 = local_214 == 0;
        if (-1 < local_214) {
          bVar7 = local_22c == lVar3;
        }
        if ((!bVar7 && (-1 < local_214 && lVar3 <= local_22c)) && (local_214 < local_238)) {
          iVar4 = FUN_002036c4(local_234,&local_218);
          if (*(int *)(param_4 + 8) == 0) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_function_call();
          }
          (**(code **)(param_4 + 0xc))(param_4,*(int *)(iVar1 + 0x60) + iVar4);
          goto LAB_002033d6;
        }
      }
      iVar1 = iVar5 + 1;
    } while (iVar5 + 1 != iVar2 + 0xb);
LAB_002033dc:
    iVar2 = iVar5 + 1;
    local_280 = local_280 + local_270;
    local_278 = local_278 + local_268;
    local_230 = local_230 + -1;
    if (local_230 == 0) {
      if ((*(pthread_mutex_t **)(local_234 + 0x7c) != (pthread_mutex_t *)0x0) &&
         (local_244[0x3bb] != (undefined *)0x0)) {
        pthread_mutex_unlock(*(pthread_mutex_t **)(local_234 + 0x7c));
      }
      return;
    }
  } while( true );
}

