// rea decompile_all
// name: FUN_001c3f0c
// address: 0x1c3f0c
// body: available
// range: 0x1c3f0c-0x1c3fd7 inclusive
// range: 0x1c3fe4-0x1c3fe7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1c3fe4 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001c3f0c(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  double in_d0;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  int local_24;
  
  puVar7 = *(undefined4 **)(param_1 + 8);
  puVar1 = *(undefined4 **)(param_1 + 4);
  uVar8 = (int)puVar7 - (int)puVar1;
  local_2c = (undefined4 *)0x0;
  local_28 = (undefined4 *)0x0;
  local_24 = 0;
  puVar2 = (undefined4 *)0x0;
  if ((int)uVar8 >> 3 != 0) {
    if (0x1fffffff < (uint)((int)uVar8 >> 3)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    puVar2 = operator_new(uVar8);
    puVar7 = *(undefined4 **)(param_1 + 8);
    puVar1 = *(undefined4 **)(param_1 + 4);
  }
  local_24 = (int)puVar2 + uVar8;
  local_28 = puVar2;
  if (puVar1 != puVar7) {
    puVar4 = puVar2;
    puVar6 = puVar1;
    do {
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = *puVar6;
        puVar4[1] = puVar6[1];
      }
      puVar6 = puVar6 + 2;
      puVar4 = puVar4 + 2;
    } while (puVar6 != puVar7);
    local_28 = (undefined4 *)((int)puVar2 + ((int)puVar6 - (int)(puVar1 + 2) & 0xfffffff8U) + 8);
  }
  local_34 = *param_2;
  local_30 = param_2[1];
  local_2c = puVar2;
  iVar3 = FUN_001a3840(&local_2c,&local_34);
  if (local_2c != (undefined4 *)0x0) {
    operator_delete(local_2c);
  }
  if (iVar3 != 0) {
    return 1;
  }
  puVar2 = *(undefined4 **)(param_1 + 8);
  if (puVar2 == *(undefined4 **)(param_1 + 0xc)) {
    FUN_00054170(param_1 + 4,param_2);
  }
  else {
    if (puVar2 != (undefined4 *)0x0) {
      uVar5 = param_2[1];
      *puVar2 = *param_2;
      puVar2[1] = uVar5;
    }
    *(undefined4 **)(param_1 + 8) = puVar2 + 2;
  }
  *(double *)(param_1 + 0x38) = *(double *)(param_1 + 0x38) + in_d0 * in_d0;
  return 0;
}

