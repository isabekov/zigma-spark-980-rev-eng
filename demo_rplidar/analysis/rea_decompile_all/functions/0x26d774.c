// rea decompile_all
// name: FUN_0026d774
// address: 0x26d774
// body: available
// range: 0x26d774-0x26d7a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x26d796 to 0x26c488 FUN_0026c488 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x26d79c to 0x26c598 FUN_0026c598 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0026d774(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  
  cVar1 = *param_2;
  cVar2 = *param_1;
  if (cVar1 == '.') {
    return 1;
  }
  if (cVar1 == '[') {
    uVar3 = FUN_0026c598(cVar2,param_2,param_3 + -1);
    return uVar3;
  }
  if (cVar1 == '%') {
    uVar3 = FUN_0026c488(cVar2,param_2[1]);
    return uVar3;
  }
  return (uint)(cVar1 == cVar2);
}

