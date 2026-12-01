// rea decompile_all
// name: FUN_002534d8
// address: 0x2534d8
// body: available
// range: 0x2534d8-0x253529 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ostream * FUN_002534d8(ostream *param_1)

{
  *(undefined **)param_1 = &DAT_00465068;
  *(undefined **)(param_1 + 0x2c) = &DAT_0046507c;
  FUN_0025512c(param_1 + 4);
  std::ostream::~ostream(param_1);
  std::ios::~ios((ios *)(param_1 + 0x2c));
  return param_1;
}

