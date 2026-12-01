// rea decompile_all
// name: FUN_001c3d88
// address: 0x1c3d88
// body: available
// range: 0x1c3d88-0x1c3e1d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1c3e1a to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001c3d88(int param_1,undefined4 param_2)

{
  void *__src;
  undefined4 uVar1;
  int iVar2;
  uint __n;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 local_24 [2];
  void *local_1c;
  void *local_18;
  int local_14;
  
  __src = *(void **)(param_1 + 0x10);
  local_1c = (void *)0x0;
  uVar4 = *(int *)(param_1 + 0x14) - (int)__src;
  local_18 = (void *)0x0;
  local_14 = 0;
  local_24[0] = param_2;
  if ((int)uVar4 >> 2 == 0) {
    iVar2 = 0;
    local_18 = (void *)0x0;
    __n = uVar4;
  }
  else {
    if (0x3fffffff < (uint)((int)uVar4 >> 2)) {
                    /* WARNING: Subroutine does not return */
      std::__throw_bad_alloc();
    }
    local_18 = operator_new(uVar4);
    __src = *(void **)(param_1 + 0x10);
    __n = *(int *)(param_1 + 0x14) - (int)__src;
    iVar2 = (int)__n >> 2;
  }
  local_14 = uVar4 + (int)local_18;
  local_1c = local_18;
  if (iVar2 != 0) {
    local_18 = memmove(local_18,__src,__n);
  }
  local_18 = (void *)((int)local_18 + __n);
  iVar2 = FUN_001a3438(&local_1c,local_24[0]);
  if (local_1c != (void *)0x0) {
    operator_delete(local_1c);
  }
  uVar1 = 1;
  if (iVar2 == 0) {
    puVar3 = *(undefined4 **)(param_1 + 0x14);
    if (puVar3 != *(undefined4 **)(param_1 + 0x18)) {
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = local_24[0];
      }
      *(undefined4 **)(param_1 + 0x14) = puVar3 + 1;
      return 0;
    }
    FUN_0004f1b8(param_1 + 0x10,local_24);
    uVar1 = 0;
  }
  return uVar1;
}

