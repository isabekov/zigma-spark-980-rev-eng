// rea decompile_all
// name: FUN_0019a98c
// address: 0x19a98c
// body: available
// range: 0x19a98c-0x19aacd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x19aaca to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0019a98c(float param_1,float param_2,undefined4 *param_3)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  
  if (param_3[1] == 0) {
    uVar3 = 0;
    if ((void *)param_3[3] != (void *)0x0) {
      operator_delete__((void *)param_3[3]);
      uVar3 = param_3[1] * param_3[2];
      if (0x1ffffffe < uVar3) {
                    /* WARNING: Subroutine does not return */
        __cxa_throw_bad_array_new_length();
      }
    }
    pvVar1 = operator_new__(uVar3 << 2);
    param_3[3] = pvVar1;
  }
  *param_3 = 1;
  if (param_3[2] != 0) {
    iVar6 = param_3[3];
    fVar9 = 0.0;
    uVar3 = 0;
    do {
      uVar7 = uVar3 + 1;
      fVar8 = (float)VectorUnsignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
      fVar8 = (fVar8 - param_2) * (1.0 / param_1);
      fVar8 = expf(fVar8 * -0.5 * fVar8);
      pfVar4 = (float *)(iVar6 + uVar3 * 4);
      iVar6 = param_3[3];
      uVar2 = param_3[2];
      *pfVar4 = fVar8;
      fVar9 = fVar9 + *(float *)(uVar3 * 4 + iVar6);
      uVar3 = uVar7;
    } while (uVar7 < uVar2);
    if ((0.0 <= fVar9) && (uVar2 != 0)) {
      if (uVar2 < 9) {
        uVar3 = 0;
      }
      else {
        uVar7 = 0;
        uVar3 = (uVar2 - 9 & 0xfffffff8) + 8;
        iVar5 = iVar6 + 0x30;
        do {
          uVar7 = uVar7 + 8;
          HintPreloadData(iVar5);
          *(float *)(iVar5 + -0x30) = *(float *)(iVar5 + -0x30) / fVar9;
          *(float *)(iVar5 + -0x2c) = *(float *)(iVar5 + -0x2c) / fVar9;
          *(float *)(iVar5 + -0x28) = *(float *)(iVar5 + -0x28) / fVar9;
          *(float *)(iVar5 + -0x24) = *(float *)(iVar5 + -0x24) / fVar9;
          *(float *)(iVar5 + -0x20) = *(float *)(iVar5 + -0x20) / fVar9;
          *(float *)(iVar5 + -0x1c) = *(float *)(iVar5 + -0x1c) / fVar9;
          *(float *)(iVar5 + -0x18) = *(float *)(iVar5 + -0x18) / fVar9;
          *(float *)(iVar5 + -0x14) = *(float *)(iVar5 + -0x14) / fVar9;
          iVar5 = iVar5 + 0x20;
        } while (uVar7 != uVar3);
      }
      pfVar4 = (float *)(iVar6 + uVar3 * 4);
      do {
        uVar3 = uVar3 + 1;
        *pfVar4 = *pfVar4 / fVar9;
        pfVar4 = pfVar4 + 1;
      } while (uVar3 < uVar2);
    }
  }
  return;
}

