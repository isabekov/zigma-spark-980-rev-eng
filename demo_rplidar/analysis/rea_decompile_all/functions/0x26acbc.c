// rea decompile_all
// name: FUN_0026acbc
// address: 0x26acbc
// body: available
// range: 0x26acbc-0x26ad01 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x26acfe to 0x26506c FUN_0026506c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0026acbc(undefined4 param_1,char *param_2,char *param_3)

{
  undefined4 *puVar1;
  FILE *pFVar2;
  int *piVar3;
  char *pcVar4;
  
  puVar1 = (undefined4 *)FUN_0026a3cc();
  *puVar1 = 0;
  puVar1[1] = &LAB_0026a3a0_1;
  pFVar2 = fopen64(param_2,param_3);
  *puVar1 = pFVar2;
  if (pFVar2 == (FILE *)0x0) {
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    FUN_0026506c(param_1,"cannot open file \'%s\' (%s)",param_2,pcVar4);
    return;
  }
  return;
}

