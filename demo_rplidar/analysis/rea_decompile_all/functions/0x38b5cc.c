// rea decompile_all
// name: FUN_0038b5cc
// address: 0x38b5cc
// body: available
// range: 0x38b5cc-0x38b61b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0038b5cc(undefined4 *param_1)

{
  FUN_0038d4f8();
  *param_1 = &PTR_FUN_0038bc20_1_00466cb4;
  std::__cxx11::string::_M_replace((uint)(param_1 + 10),0,(char *)param_1[0xb],0x413d4c);
  param_1[0x24] = 0;
  param_1[0x20] = 0;
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x23] = 0;
  param_1[0x25] = 0;
  *(undefined1 *)(param_1 + 0x1e) = 1;
  return param_1;
}

