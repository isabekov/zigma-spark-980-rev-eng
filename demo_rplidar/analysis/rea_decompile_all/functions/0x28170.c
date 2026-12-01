// rea decompile_all
// name: FUN_00028170
// address: 0x28170
// body: available
// range: 0x28170-0x28299 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00028170(undefined4 *param_1)

{
  *param_1 = &DAT_0045f424;
  param_1[0x3276] = &DAT_0045f438;
  param_1[0x214c] = &PTR_LAB_00027be4_1_00463b60;
  if ((undefined4 *)param_1[0x216e] != param_1 + 0x2170) {
    operator_delete((undefined4 *)param_1[0x216e]);
  }
  param_1[0x214c] = std::ios_base::Init::Init;
  std::filebuf::close();
  std::__basic_file<char>::~__basic_file((__basic_file<char> *)(param_1 + 0x215a));
  param_1[0x214c] = link;
  std::locale::~locale((locale *)(param_1 + 0x2153));
  *param_1 = &DAT_0045f3dc;
  param_1[0x3276] = &DAT_0045f3f0;
  param_1[0x23] = &PTR_LAB_00027b88_1_00463b20;
  if ((undefined4 *)param_1[0x45] != param_1 + 0x47) {
    operator_delete((undefined4 *)param_1[0x45]);
  }
  param_1[0x23] = std::ios_base::Init::Init;
  std::filebuf::close();
  std::__basic_file<char>::~__basic_file((__basic_file<char> *)(param_1 + 0x31));
  param_1[0x23] = link;
  std::locale::~locale((locale *)(param_1 + 0x2a));
  *param_1 = &DAT_00463bcc;
  param_1[0x3276] = &DAT_00463be0;
  param_1[1] = std::ios_base::Init::Init;
  std::filebuf::close();
  std::__basic_file<char>::~__basic_file((__basic_file<char> *)(param_1 + 0xf));
  param_1[1] = link;
  std::locale::~locale((locale *)(param_1 + 8));
  *param_1 = &DAT_00463ba4;
  param_1[0x3276] = pwrite;
  std::ios_base::~ios_base((ios_base *)(param_1 + 0x3276));
  operator_delete(param_1,0xca60);
  return param_1;
}

