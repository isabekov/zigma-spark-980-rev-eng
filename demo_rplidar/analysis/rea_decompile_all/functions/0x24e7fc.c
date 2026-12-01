// rea decompile_all
// name: FUN_0024e7fc
// address: 0x24e7fc
// body: available
// range: 0x24e7fc-0x24e87b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0024e7fc(undefined4 *param_1)

{
  undefined1 auStack_c [4];
  
  *param_1 = &PTR_FUN_0024e7fc_1_00462810;
  FUN_002531b4(auStack_c,param_1 + 1);
  if (param_1[0x1d] != 0) {
    fclose((FILE *)param_1[0x1d]);
    param_1[0x1d] = 0;
  }
  FUN_002531d8(auStack_c);
  std::__cxx11::string::~string((string *)(param_1 + 0x17));
  std::__cxx11::string::~string((string *)(param_1 + 0x11));
  std::__cxx11::string::~string((string *)(param_1 + 0xb));
  FUN_0025309a(param_1 + 1);
  FUN_0024e4a4(param_1);
  return param_1;
}

