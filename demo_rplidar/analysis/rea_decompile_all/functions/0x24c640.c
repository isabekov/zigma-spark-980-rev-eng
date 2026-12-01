// rea decompile_all
// name: FUN_0024c640
// address: 0x24c640
// body: available
// range: 0x24c640-0x24c6fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x24c6f8 to 0xe5344 FUN_000e5344 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024c640(undefined4 *param_1,uint *param_2,undefined4 *param_3,undefined8 *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 *local_80;
  undefined4 local_7c;
  undefined8 local_78;
  undefined4 local_6c;
  undefined4 local_68;
  uint local_64;
  uint local_60;
  
  puVar4 = &local_88;
  local_60 = param_2[1];
  local_64 = *param_2;
  local_6c = *param_1;
  local_7c = param_1[1];
  uVar3 = param_1[2];
  local_68 = param_1[0x12];
  local_78 = *param_4;
  if (0x1fffffff < local_60) {
                    /* WARNING: Subroutine does not return */
    FUN_000e5344();
  }
  if (local_64 == 0) {
    if (0x20000 < local_60 * 8) {
      local_80 = param_3;
      uVar2 = FUN_000e5378();
      local_88 = *local_80;
      local_84 = 1;
      local_60 = 1;
      local_64 = uVar2;
      FUN_0024c158((int)local_78,uVar3,local_7c,&local_6c,&local_64);
      if (uVar2 == 0) {
        return;
      }
      free(*(void **)(uVar2 - 4));
      return;
    }
    iVar1 = -(local_60 * 8 + 0x18);
    puVar4 = (undefined4 *)((int)&local_88 + iVar1);
    local_64 = (int)&local_78 + iVar1 + 7 & 0xfffffff0;
  }
  *puVar4 = *param_3;
  puVar4[1] = 1;
  local_60 = 1;
  FUN_0024c158(uVar3,local_7c,&local_6c,&local_64);
  return;
}

