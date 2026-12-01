// rea decompile_all
// name: FUN_002669e8
// address: 0x2669e8
// body: available
// range: 0x2669e8-0x266a1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x266a1a to 0x26654c FUN_0026654c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002669e8(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_3 < 0x40000) {
    uVar1 = FUN_0026654c(param_1,param_2 << 6 | 1U | param_3 << 0xe);
    return uVar1;
  }
  uVar1 = FUN_0026654c(param_1,param_2 << 6 | 2);
  FUN_0026654c(param_1,param_3 << 6 | 0x2e);
  return uVar1;
}

