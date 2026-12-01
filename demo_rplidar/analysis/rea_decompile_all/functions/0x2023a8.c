// rea decompile_all
// name: FUN_002023a8
// address: 0x2023a8
// body: available
// range: 0x2023a8-0x202561 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x20255e to 0x18df0 <EXTERNAL>::std::__throw_bad_function_call (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002023a8(float param_1,int param_2,int *param_3,int param_4,int param_5,double *param_6,
                int param_7)

{
  undefined1 *puVar1;
  uint uVar2;
  long lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  double *pdVar12;
  double dVar13;
  float fVar15;
  double dVar14;
  double dVar16;
  double dVar17;
  double dVar18;
  double __x;
  double local_290 [2];
  double local_280;
  double local_278;
  undefined4 local_270;
  undefined4 uStack_26c;
  undefined4 local_268;
  undefined4 uStack_264;
  undefined1 *local_254;
  double *local_250;
  undefined1 *local_24c;
  double *local_248;
  int local_244;
  int *local_240;
  int local_23c;
  double local_238;
  double local_230;
  undefined1 local_221;
  undefined1 local_220 [444];
  
  local_24c = local_220;
  local_240 = param_3;
  local_23c = param_5;
  memcpy(local_24c,&DAT_00470fac,0x1b8);
  fVar15 = *(float *)(param_2 + 4);
  local_250 = &local_280;
  local_244 = 10;
  local_254 = &local_221;
  iVar9 = 0;
  sincos(param_6[2],&local_230,&local_238);
  local_270 = *(undefined4 *)param_6;
  uStack_26c = *(undefined4 *)((int)param_6 + 4);
  local_268 = *(undefined4 *)(param_6 + 1);
  uStack_264 = *(undefined4 *)((int)param_6 + 0xc);
  dVar18 = (double)(fVar15 / param_1);
  dVar14 = dVar18 * 10.0 * 0.5;
  dVar13 = dVar18 * 11.0 * 0.5;
  dVar17 = -dVar18 * local_238;
  dVar16 = dVar14 * local_238 + dVar13 * local_230 + param_6[1];
  dVar13 = dVar14 * -local_230 + dVar13 * local_238 + *param_6;
  local_278 = dVar16;
  local_280 = dVar13;
  pdVar12 = local_290;
  do {
    puVar1 = local_254;
    iVar11 = iVar9 + 0xb;
    local_248 = pdVar12;
    uVar4 = *(undefined4 *)((int)local_250 + 4);
    uVar5 = *(undefined4 *)(local_250 + 1);
    uVar6 = *(undefined4 *)((int)local_250 + 0xc);
    piVar10 = (int *)(local_24c + iVar9 * 4 + -4);
    *(undefined4 *)pdVar12 = *(undefined4 *)local_250;
    *(undefined4 *)((int)pdVar12 + 4) = uVar4;
    *(undefined4 *)(pdVar12 + 1) = uVar5;
    *(undefined4 *)((int)pdVar12 + 0xc) = uVar6;
    __x = *pdVar12;
    dVar14 = pdVar12[1];
    do {
      piVar10 = piVar10 + 1;
      if (*piVar10 != 0) {
        uVar2 = lround(__x);
        lVar3 = lround(dVar14);
        uVar7 = ~uVar2 >> 0x1f;
        if (param_4 <= (int)uVar2) {
          uVar7 = 0;
        }
        if (lVar3 < 0) {
          uVar7 = 0;
        }
        if (local_23c <= lVar3) {
          uVar7 = 0;
        }
        if (uVar7 != 0) {
          iVar8 = *(int *)(param_7 + 8);
          *puVar1 = *(undefined1 *)(param_4 * lVar3 + *local_240 + uVar2);
          if (iVar8 == 0) {
                    /* WARNING: Subroutine does not return */
            std::__throw_bad_function_call();
          }
          iVar8 = (**(code **)(param_7 + 0xc))(param_7,puVar1);
          if (iVar8 != 0) {
            return iVar8;
          }
        }
      }
      iVar9 = iVar9 + 1;
      __x = __x + dVar17 + -local_230 * 0.0;
      dVar14 = dVar14 + local_238 * 0.0 + -dVar18 * local_230;
    } while (iVar9 != iVar11);
    dVar13 = dVar13 + local_238 * 0.0 + dVar18 * local_230;
    dVar16 = dVar16 + dVar17 + local_230 * 0.0;
    iVar11 = local_244 + -1;
    local_244 = iVar11;
    local_248[2] = dVar13;
    local_248[3] = dVar16;
    pdVar12 = local_248;
    if (iVar11 == 0) {
      return 0;
    }
  } while( true );
}

