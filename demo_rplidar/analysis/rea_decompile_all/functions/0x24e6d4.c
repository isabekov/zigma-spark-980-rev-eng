// rea decompile_all
// name: FUN_0024e6d4
// address: 0x24e6d4
// body: available
// range: 0x24e6d4-0x24e7b3 inclusive
// range: 0x24e7ec-0x24e7f3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0024e6d4(undefined4 *param_1,undefined4 param_2,char *param_3)

{
  char *pcVar1;
  allocator aaStack_18 [4];
  allocator aaStack_14 [4];
  
  FUN_00254000(param_1);
  *param_1 = &PTR_FUN_0024e7fc_1_00462810;
  FUN_00253058(param_1 + 1);
  *(bool *)(param_1 + 10) = param_3 != (char *)0x0;
  if (param_3 == (char *)0x0) {
    param_3 = "";
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)(param_1 + 0xb),param_3,aaStack_18);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  pcVar1 = (char *)FUN_00255e08();
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)(param_1 + 0x11),pcVar1,aaStack_14);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  std::__cxx11::string::string((string *)(param_1 + 0x17));
  param_1[0x1d] = 0;
  param_1[0x1e] = param_2;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0x1f;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  return param_1;
}

