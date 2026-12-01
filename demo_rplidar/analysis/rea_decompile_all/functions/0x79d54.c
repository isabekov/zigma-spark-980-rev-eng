// rea decompile_all
// name: FUN_00079d54
// address: 0x79d54
// body: available
// range: 0x79d54-0x79dd1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00079d54(int param_1,undefined4 param_2)

{
  ostream *poVar1;
  undefined1 auStack_18 [8];
  
  *(undefined4 *)(param_1 + 0xfa8) = param_2;
  *(undefined4 *)(param_1 + 0xfac) = param_2;
  FUN_0024f8a8(auStack_18,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"
               ,0x384f);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_18);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"GetCleanPoint START... ",0x17);
  std::ostream::operator<<(poVar1,*(int *)(param_1 + 0xfa8));
  FUN_0024ff84(auStack_18);
  if (*(int *)(param_1 + 0xfa8) != 0) {
    *(undefined1 *)(param_1 + 0xea8) = 0;
    FUN_000796cc(param_1);
  }
  FUN_0024f8a8(auStack_18,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"
               ,0x3854);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_18);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"GetCleanPoint END...",0x14);
  FUN_0024ff84(auStack_18);
  return 0;
}

