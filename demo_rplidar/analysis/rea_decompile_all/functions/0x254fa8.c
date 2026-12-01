// rea decompile_all
// name: FUN_00254fa8
// address: 0x254fa8
// body: available
// range: 0x254fa8-0x254ffd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


string * FUN_00254fa8(int param_1,int param_2,string *param_3)

{
  string *psVar1;
  string *local_1c;
  int local_14;
  int local_c;
  
  local_1c = param_3;
  local_14 = param_1;
  for (local_c = (param_2 - param_1 >> 3) * -0x55555555; 0 < local_c; local_c = local_c + -1) {
    psVar1 = (string *)FUN_001e952a(local_14);
    std::__cxx11::string::operator=(local_1c,psVar1);
    local_14 = local_14 + 0x18;
    local_1c = local_1c + 0x18;
  }
  return local_1c;
}

