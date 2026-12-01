// rea decompile_all
// name: FUN_0021988c
// address: 0x21988c
// body: available
// range: 0x21988c-0x2199d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2199d0 to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0021988c(undefined4 *param_1,int *param_2,float *param_3)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  
  *param_1 = 0;
  param_1[1] = 0;
  iVar1 = *param_2;
  iVar4 = param_2[1];
  param_1[2] = 0;
  uVar5 = iVar4 - iVar1;
  if (0xfffffff < (uint)((int)uVar5 >> 4)) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::reserve");
  }
  pfVar2 = (float *)0x0;
  pfVar3 = (float *)0x0;
  if ((int)uVar5 >> 4 != 0) {
    pfVar3 = operator_new(uVar5);
    if ((void *)*param_1 != (void *)0x0) {
      operator_delete((void *)*param_1);
    }
    pfVar2 = (float *)((int)pfVar3 + uVar5);
    *param_1 = pfVar3;
    param_1[2] = pfVar2;
    param_1[1] = pfVar3;
  }
  pfVar6 = (float *)*param_2;
  pfVar7 = (float *)param_2[1];
  if (pfVar6 != pfVar7) {
    while( true ) {
      fVar13 = *pfVar6;
      fVar11 = param_3[5];
      fVar12 = pfVar6[1];
      fVar10 = param_3[4];
      fVar14 = pfVar6[2];
      fVar9 = param_3[6];
      fVar8 = param_3[7];
      fVar15 = fVar12 * fVar10 - fVar13 * fVar11;
      fVar16 = fVar13 * fVar9 - fVar14 * fVar10;
      fVar17 = fVar14 * fVar11 - fVar12 * fVar9;
      fVar15 = fVar15 + fVar15;
      fVar16 = fVar16 + fVar16;
      fVar17 = fVar17 + fVar17;
      local_3c = (fVar9 * fVar17 - fVar10 * fVar15) + fVar12 + fVar16 * fVar8 + param_3[1];
      HintPreloadData(pfVar6 + 0xc);
      local_40 = (fVar11 * fVar15 - fVar9 * fVar16) + fVar13 + fVar17 * fVar8 + *param_3;
      local_38 = (fVar10 * fVar16 - fVar11 * fVar17) + fVar14 + fVar15 * fVar8 + param_3[2];
      local_34 = pfVar6[3];
      if (pfVar3 == pfVar2) {
        FUN_002186d8(param_1,&local_40);
      }
      else {
        if (pfVar3 != (float *)0x0) {
          *pfVar3 = local_40;
          pfVar3[1] = local_3c;
          pfVar3[2] = local_38;
          pfVar3[3] = local_34;
        }
        param_1[1] = pfVar3 + 4;
      }
      if (pfVar7 == pfVar6 + 4) break;
      pfVar3 = (float *)param_1[1];
      pfVar2 = (float *)param_1[2];
      pfVar6 = pfVar6 + 4;
    }
  }
  return param_1;
}

