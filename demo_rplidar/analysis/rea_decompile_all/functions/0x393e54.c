// rea decompile_all
// name: FUN_00393e54
// address: 0x393e54
// body: available
// range: 0x393e54-0x393e8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00393e54(int param_1,char *param_2)

{
  FILE *param0;
  
  if ((param_1 != 0) && (*(code **)(param_1 + 0x194) != (code *)0x0)) {
    (**(code **)(param_1 + 0x194))();
  }
  param0 = stderr;
  if (param_2 == (char *)0x0) goto LAB_00393e8a;
  do {
    fprintf(param0,"libpng error: %s",param_2);
    fputc(10,stderr);
    param0 = (FILE *)FUN_00393e3c(param_1,1);
LAB_00393e8a:
    param_2 = "undefined";
  } while( true );
}

