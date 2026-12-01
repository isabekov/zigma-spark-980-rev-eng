// rea decompile_all
// name: FUN_001893f0
// address: 0x1893f0
// body: available
// range: 0x1893f0-0x189507 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x189504 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001893f0(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint in_fpscr;
  float __x;
  float fVar12;
  
  iVar8 = *param_2;
  if ((param_2[1] - iVar8 >> 3) * -0x55555555 != 0) {
    iVar9 = 0;
    uVar10 = 0;
    do {
      iVar8 = iVar8 + iVar9;
      puVar2 = *(undefined4 **)(iVar8 + 8);
      puVar6 = *(undefined4 **)(iVar8 + 0xc);
      uVar4 = (int)puVar6 - (int)puVar2 >> 3;
      if (uVar4 == 0) {
        puVar1 = (undefined4 *)0x0;
      }
      else {
        if (0x1fffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
          std::__throw_bad_alloc();
        }
        puVar1 = operator_new((int)puVar6 - (int)puVar2);
        puVar2 = *(undefined4 **)(iVar8 + 8);
        puVar6 = *(undefined4 **)(iVar8 + 0xc);
      }
      if (puVar6 == puVar2) {
        iVar7 = -1;
LAB_00189470:
        fVar12 = 0.0;
        puVar2 = puVar1 + 0x11;
        iVar11 = 0;
        do {
          iVar11 = iVar11 + 1;
          HintPreloadData(puVar2);
          __x = (float)VectorSignedToFloat((puVar2[-0xf] - puVar2[-0x11]) *
                                           (puVar2[-0xf] - puVar2[-0x11]) +
                                           (puVar2[-0xe] - puVar2[-0x10]) *
                                           (puVar2[-0xe] - puVar2[-0x10]),
                                           (byte)(in_fpscr >> 0x16) & 3);
          in_fpscr = in_fpscr & 0xfffffff;
          if (__x < 0.0) {
            sqrtf(__x);
          }
          fVar12 = fVar12 + SQRT(__x);
          puVar2 = puVar2 + 2;
        } while (iVar11 != iVar7);
      }
      else {
        puVar3 = puVar1;
        puVar5 = puVar2;
        do {
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = *puVar5;
            puVar3[1] = puVar5[1];
          }
          puVar5 = puVar5 + 2;
          puVar3 = puVar3 + 2;
        } while (puVar5 != puVar6);
        iVar7 = ((int)(((int)puVar5 - (int)(puVar2 + 2) & 0xfffffff8U) + 8) >> 3) + -1;
        if (iVar7 != 0) goto LAB_00189470;
        fVar12 = 0.0;
      }
      *(float *)(iVar8 + 0x14) = fVar12;
      if (puVar1 != (undefined4 *)0x0) {
        operator_delete(puVar1);
      }
      iVar8 = *param_2;
      uVar10 = uVar10 + 1;
      iVar9 = iVar9 + 0x18;
    } while (uVar10 < (uint)((param_2[1] - iVar8 >> 3) * -0x55555555));
  }
  return;
}

