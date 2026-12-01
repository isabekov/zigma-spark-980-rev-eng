// rea decompile_all
// name: FUN_002532e0
// address: 0x2532e0
// body: available
// range: 0x2532e0-0x253319 inclusive
// range: 0x253326-0x25332d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


streambuf * FUN_002532e0(streambuf *param_1,char *param_2)

{
  std::streambuf::streambuf(param_1);
  *(undefined ***)param_1 = &PTR_FUN_0025512c_1_004650c4;
  std::streambuf::setp((char *)param_1,param_2);
  return param_1;
}

