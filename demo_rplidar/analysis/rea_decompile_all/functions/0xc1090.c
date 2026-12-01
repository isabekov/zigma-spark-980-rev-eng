// rea decompile_all
// name: FUN_000c1090
// address: 0xc1090
// body: available
// range: 0xc1090-0xc1137 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xc1134 to 0x18dd8 <EXTERNAL>::std::__throw_bad_alloc (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000c10ee) */
/* WARNING: Removing unreachable block (ram,0x000c10fa) */
/* WARNING: Removing unreachable block (ram,0x000c1134) */

void FUN_000c1090(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 local_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  puVar2 = *(undefined1 **)(param_4 + 0xe68);
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_38[0] = 0;
  local_34 = 0xffffffff;
  local_30 = param_1;
  local_2c = param_2;
  local_28 = param_3;
  if (puVar2 == *(undefined1 **)(param_4 + 0xe6c)) {
    FUN_000c0eb0(param_4 + 0xe64,local_38);
  }
  else {
    iVar3 = 0;
    if (puVar2 != (undefined1 *)0x0) {
      *puVar2 = 0;
      *(undefined4 *)(puVar2 + 0x1c) = 0;
      *(undefined4 *)(puVar2 + 0x18) = 0;
      *(undefined4 *)(puVar2 + 0x14) = 0;
      *(undefined4 *)(puVar2 + 4) = 0xffffffff;
      *(undefined4 *)(puVar2 + 8) = param_1;
      *(undefined4 *)(puVar2 + 0xc) = param_2;
      *(undefined4 *)(puVar2 + 0x10) = param_3;
      *(undefined4 *)(puVar2 + 0x14) = 0;
      *(undefined4 *)(puVar2 + 0x18) = 0;
      *(undefined4 *)(puVar2 + 0x1c) = 0;
      uVar1 = FUN_000c0c5c(0,0);
      *(undefined4 *)(puVar2 + 0x18) = uVar1;
      iVar3 = *(int *)(param_4 + 0xe68);
    }
    *(int *)(param_4 + 0xe68) = iVar3 + 0x20;
  }
  FUN_000b3d40(&local_24);
  return;
}

