// rea decompile_all
// name: FUN_002196b0
// address: 0x2196b0
// body: available
// range: 0x2196b0-0x2197fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2197f8 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_002196b0(undefined4 *param_1,int *param_2,float *param_3)

{
  uint uVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float local_2c;
  float local_28;
  float local_24;
  
  *param_1 = 0;
  param_1[1] = 0;
  iVar5 = param_2[1];
  iVar3 = *param_2;
  param_1[2] = 0;
  uVar6 = iVar5 - iVar3;
  uVar1 = ((int)uVar6 >> 2) * -0x55555555;
  if (0x15555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::reserve");
  }
  pfVar2 = (float *)0x0;
  pfVar4 = (float *)0x0;
  if (uVar1 != 0) {
    pfVar4 = operator_new(uVar6);
    if ((void *)*param_1 != (void *)0x0) {
      operator_delete((void *)*param_1);
    }
    pfVar2 = (float *)((int)pfVar4 + uVar6);
    *param_1 = pfVar4;
    param_1[2] = pfVar2;
    param_1[1] = pfVar4;
  }
  pfVar8 = (float *)param_2[1];
  if ((float *)*param_2 != pfVar8) {
    pfVar7 = (float *)*param_2;
    while( true ) {
      fVar14 = *pfVar7;
      fVar12 = param_3[5];
      fVar13 = pfVar7[1];
      fVar11 = param_3[4];
      fVar15 = pfVar7[2];
      fVar10 = param_3[6];
      fVar9 = param_3[7];
      fVar16 = fVar13 * fVar11 - fVar12 * fVar14;
      fVar17 = fVar10 * fVar14 - fVar15 * fVar11;
      fVar18 = fVar12 * fVar15 - fVar10 * fVar13;
      fVar16 = fVar16 + fVar16;
      fVar17 = fVar17 + fVar17;
      fVar18 = fVar18 + fVar18;
      local_28 = (fVar10 * fVar18 - fVar11 * fVar16) + fVar13 + fVar17 * fVar9 + param_3[1];
      local_2c = (fVar12 * fVar16 - fVar10 * fVar17) + fVar14 + fVar18 * fVar9 + *param_3;
      local_24 = (fVar11 * fVar17 - fVar12 * fVar18) + fVar15 + fVar16 * fVar9 + param_3[2];
      if (pfVar4 == pfVar2) {
        FUN_000e7948(param_1,&local_2c);
      }
      else {
        if (pfVar4 != (float *)0x0) {
          *pfVar4 = local_2c;
          pfVar4[1] = local_28;
          pfVar4[2] = local_24;
          *pfVar4 = local_2c;
          pfVar4[1] = local_28;
          pfVar4[2] = local_24;
        }
        param_1[1] = pfVar4 + 3;
      }
      if (pfVar8 == pfVar7 + 3) break;
      pfVar4 = (float *)param_1[1];
      pfVar2 = (float *)param_1[2];
      pfVar7 = pfVar7 + 3;
    }
  }
  return param_1;
}

