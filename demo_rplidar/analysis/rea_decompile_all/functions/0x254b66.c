// rea decompile_all
// name: FUN_00254b66
// address: 0x254b66
// body: available
// range: 0x254b66-0x254b93 inclusive
// range: 0x254ba0-0x254ba7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00254b66(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  string *psVar1;
  string *this;
  
  psVar1 = (string *)FUN_002547c0(param_3);
  this = (string *)FUN_001d7688(0x18,param_2);
  if (this != (string *)0x0) {
    std::__cxx11::string::string(this,psVar1);
  }
  return;
}

