// rea decompile_all
// name: FUN_0026ac68
// address: 0x26ac68
// body: available
// range: 0x26ac68-0x26acb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x26acb0 to 0x2651bc FUN_002651bc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0026ac68(undefined4 param_1)

{
  FILE *__stream;
  int iVar1;
  size_t __n;
  
  __stream = (FILE *)FUN_0026a2b0();
  iVar1 = FUN_00265c40(param_1,2,0,&DAT_00462e24);
  __n = FUN_00265d58(param_1,3,0x1000,0);
  iVar1 = setvbuf(__stream,(char *)0x0,*(int *)(&DAT_003ee73c + iVar1 * 4),__n);
  FUN_002651bc(param_1,iVar1 == 0,0);
  return;
}

