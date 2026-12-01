// rea decompile_all
// name: FUN_003bddcc
// address: 0x3bddcc
// body: available
// range: 0x18f50-0x18f51 inclusive
// range: 0x3bddcc-0x3bde01 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_003bddcc(int param_1)

{
  __locale_t __l;
  char *pcVar1;
  
  __l = newlocale(0x21,"",(__locale_t)0x0);
  if (__l == (__locale_t)0x0) {
    pcVar1 = strerror(param_1);
    return pcVar1;
  }
  pcVar1 = strerror_l(param_1,__l);
  freelocale(__l);
  return pcVar1;
}

