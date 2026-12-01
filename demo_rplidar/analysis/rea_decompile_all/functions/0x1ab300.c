// rea decompile_all
// name: FUN_001ab300
// address: 0x1ab300
// body: available
// range: 0x1ab300-0x1ab39b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1ab398 to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_001ab300(uint *param_1,uint param_2,uint *param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  bool bVar7;
  bool bVar8;
  
  uVar3 = param_2;
  if (param_2 < 5) {
    uVar3 = 5;
  }
  *param_1 = param_2;
  param_1[1] = uVar3;
  if (param_2 < 6) {
    puVar1 = param_1 + 2;
    param_1[7] = (uint)puVar1;
  }
  else {
    if (0x1ffffffe < param_2) {
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    puVar1 = operator_new__(param_2 << 2);
    param_2 = *param_1;
    param_1[7] = (uint)puVar1;
  }
  puVar5 = puVar1 + param_2;
  uVar3 = *param_3;
  if (puVar5 != puVar1) {
    puVar6 = puVar5 + -7;
    puVar2 = puVar1 + 1;
    bVar8 = puVar2 <= puVar6;
    bVar7 = puVar6 == puVar2;
    if (bVar8 && !bVar7) {
      bVar8 = (uint *)0x1a < puVar5;
      bVar7 = puVar5 == (uint *)0x1b;
    }
    if (!bVar8 || bVar7) goto LAB_001ab382;
    do {
      puVar4 = puVar1 + 8;
      puVar2 = puVar1 + 9;
      HintPreloadData(puVar1 + 0x32);
      *puVar1 = uVar3;
      puVar1[1] = uVar3;
      puVar1[2] = uVar3;
      puVar1[3] = uVar3;
      puVar1[4] = uVar3;
      puVar1[5] = uVar3;
      puVar1[6] = uVar3;
      puVar1[7] = uVar3;
      puVar1 = puVar4;
    } while (puVar2 < puVar6);
    *puVar4 = uVar3;
    puVar1 = puVar2;
    while (puVar5 != puVar1) {
      puVar2 = puVar1 + 1;
LAB_001ab382:
      *puVar1 = uVar3;
      puVar1 = puVar2;
    }
  }
  return param_1;
}

