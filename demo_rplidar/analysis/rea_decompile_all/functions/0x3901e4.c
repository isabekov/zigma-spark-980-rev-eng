// rea decompile_all
// name: FUN_003901e4
// address: 0x3901e4
// body: available
// range: 0x3901e4-0x390221 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x39021a to 0x394f0c FUN_00394f0c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003901e4(int param_1,undefined4 *param_2)

{
  void *__s;
  
  if (param_2 == (undefined4 *)0x0 || param_1 == 0) {
    return;
  }
  __s = (void *)*param_2;
  if (__s == (void *)0x0) {
    return;
  }
  *param_2 = 0;
  FUN_0038fe70(param_1,__s,0x7fff,0xffffffff);
  memset(__s,0,0x10c);
  FUN_00394f0c(param_1,__s);
  return;
}

