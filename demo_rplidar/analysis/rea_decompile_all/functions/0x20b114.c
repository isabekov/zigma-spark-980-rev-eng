// rea decompile_all
// name: FUN_0020b114
// address: 0x20b114
// body: available
// range: 0x20b114-0x20b1c9 inclusive
// range: 0x20b1d8-0x20b1db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x20b1d8 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0020b114(int *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  void *pvVar6;
  undefined4 *puVar7;
  void *pvVar8;
  undefined4 *puVar9;
  void *pvVar10;
  uint uVar11;
  void *pvVar12;
  bool bVar13;
  
  pvVar8 = (void *)*param_1;
  pvVar10 = (void *)param_1[1];
  uVar11 = (int)pvVar10 - (int)pvVar8;
  uVar1 = (int)uVar11 >> 5;
  if (uVar1 == param_1[2] - (int)pvVar8 >> 5) {
    return 0;
  }
  puVar2 = (undefined4 *)0x0;
  pvVar12 = pvVar8;
  if (uVar1 != 0) {
    if (0x7ffffff < uVar1) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    puVar2 = operator_new(uVar11);
    pvVar12 = (void *)*param_1;
  }
  if (pvVar10 == pvVar8) {
    puVar7 = puVar2;
  }
  else {
    pvVar6 = (void *)((int)pvVar8 + 0x20);
    puVar9 = puVar2;
    puVar7 = puVar2;
    while( true ) {
      if (puVar9 != (undefined4 *)0x0) {
        uVar3 = *(undefined4 *)((int)pvVar6 + -0x1c);
        uVar4 = *(undefined4 *)((int)pvVar6 + -0x18);
        uVar5 = *(undefined4 *)((int)pvVar6 + -0x14);
        *puVar7 = *(undefined4 *)((int)pvVar6 + -0x20);
        puVar7[1] = uVar3;
        puVar7[2] = uVar4;
        puVar7[3] = uVar5;
        uVar3 = *(undefined4 *)((int)pvVar6 + -0x1c);
        *puVar7 = *(undefined4 *)((int)pvVar6 + -0x20);
        puVar7[1] = uVar3;
        uVar3 = *(undefined4 *)((int)pvVar6 + -0x14);
        puVar7[2] = *(undefined4 *)((int)pvVar6 + -0x18);
        puVar7[3] = uVar3;
        uVar3 = *(undefined4 *)((int)pvVar6 + -0xc);
        puVar7[4] = *(undefined4 *)((int)pvVar6 + -0x10);
        puVar7[5] = uVar3;
      }
      bVar13 = pvVar10 == pvVar6;
      puVar9 = puVar9 + 8;
      pvVar6 = (void *)((int)pvVar6 + 0x20);
      if (bVar13) break;
      puVar7 = puVar7 + 8;
    }
    puVar7 = (undefined4 *)
             (((int)pvVar10 - ((int)pvVar8 + 0x20) & 0xffffffe0U) + 0x20 + (int)puVar2);
  }
  *param_1 = (int)puVar2;
  param_1[1] = (int)puVar7;
  param_1[2] = uVar11 + (int)puVar2;
  if (pvVar12 != (void *)0x0) {
    operator_delete(pvVar12);
  }
  return 1;
}

