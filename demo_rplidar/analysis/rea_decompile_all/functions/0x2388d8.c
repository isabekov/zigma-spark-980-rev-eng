// rea decompile_all
// name: FUN_002388d8
// address: 0x2388d8
// body: available
// range: 0x2388d8-0x2389ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2389ec to 0x18fac <EXTERNAL>::std::__throw_length_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002388d8(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *local_2c;
  
  if (0x15555555 < param_2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("vector::reserve");
  }
  puVar6 = (undefined4 *)*param_1;
  if (param_2 <= (uint)((param_1[2] - (int)puVar6 >> 2) * -0x55555555)) {
    return;
  }
  puVar8 = (undefined4 *)param_1[1];
  if (param_2 == 0) {
    param_2 = 0;
    local_2c = (undefined4 *)0x0;
    puVar4 = puVar6;
    puVar5 = puVar8;
  }
  else {
    param_2 = param_2 * 0xc;
    local_2c = operator_new(param_2);
    puVar4 = (undefined4 *)*param_1;
    puVar5 = (undefined4 *)param_1[1];
  }
  if (puVar6 != puVar8) {
    puVar3 = puVar6 + 3;
    uVar9 = (int)puVar8 - (int)puVar3;
    puVar2 = local_2c;
    puVar1 = local_2c;
    do {
      if (puVar2 != (undefined4 *)0x0) {
        puVar1[1] = 0;
        puVar1[2] = 0;
        *puVar1 = 0;
        *puVar1 = puVar3[-3];
        puVar3[-3] = 0;
        uVar7 = puVar1[1];
        puVar1[1] = puVar3[-2];
        puVar3[-2] = uVar7;
        uVar7 = puVar1[2];
        puVar1[2] = puVar3[-1];
        puVar3[-1] = uVar7;
      }
      puVar2 = puVar2 + 3;
      puVar3 = puVar3 + 3;
      puVar1 = puVar1 + 3;
    } while (puVar2 != local_2c + (((uVar9 >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * 3);
  }
  if (puVar4 != puVar5) {
    do {
      if ((void *)*puVar4 != (void *)0x0) {
        operator_delete((void *)*puVar4);
      }
      puVar4 = puVar4 + 3;
    } while (puVar4 != puVar5);
    puVar5 = (undefined4 *)*param_1;
  }
  if (puVar5 != (undefined4 *)0x0) {
    operator_delete(puVar5);
  }
  *param_1 = local_2c;
  param_1[1] = (int)local_2c + ((int)puVar8 - (int)puVar6);
  param_1[2] = param_2 + (int)local_2c;
  return;
}

