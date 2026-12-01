// rea decompile_all
// name: FUN_0026758c
// address: 0x26758c
// body: available
// range: 0x26758c-0x2675bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2675b0 to 0x25ecc0 FUN_0025ecc0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x2675bc to 0x25ecc0 FUN_0025ecc0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0026758c(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_2 < 0x101) {
    uVar1 = FUN_0025ecc0(*(undefined4 *)(param_1 + 0x34),&DAT_003edff8,param_2);
    return uVar1;
  }
  if (param_2 < 0x121) {
    uVar1 = FUN_0025ecc0(*(undefined4 *)(param_1 + 0x34),&DAT_003ee000);
    return uVar1;
  }
  return *(undefined4 *)(&DAT_00462b60 + (param_2 + -0x101) * 4);
}

