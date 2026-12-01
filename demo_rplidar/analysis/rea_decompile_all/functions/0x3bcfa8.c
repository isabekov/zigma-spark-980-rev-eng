// rea decompile_all
// name: FUN_003bcfa8
// address: 0x3bcfa8
// body: available
// range: 0x3bcfa8-0x3bcfc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3bcfbe to 0x3bcbb8 FUN_003bcbb8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003bcfa8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_003bcf18();
  if (iVar1 == 0) {
    free(*(void **)(param_1 + 0x28));
    uVar2 = FUN_003bcbb8(param_1);
    return uVar2;
  }
  return 0xffffffff;
}

