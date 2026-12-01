// rea decompile_all
// name: FUN_00252502
// address: 0x252502
// body: available
// range: 0x252502-0x25253f inclusive
// range: 0x25254c-0x252553 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00252502(undefined4 *param_1,char *param_2)

{
  ostringstream *poVar1;
  ostream *poVar2;
  
  poVar1 = operator_new(200);
  std::__cxx11::ostringstream::ostringstream(poVar1,0x10);
  *param_1 = poVar1;
  poVar2 = std::operator<<((ostream *)*param_1,param_2);
  std::operator<<(poVar2," (");
  return param_1;
}

