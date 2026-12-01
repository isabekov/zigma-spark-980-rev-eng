// rea decompile_all
// name: FUN_000ada3c
// address: 0xada3c
// body: available
// range: 0xada3c-0xadac3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_000ada3c(int param_1,undefined4 param_2,char *param_3)

{
  ostream *poVar1;
  undefined1 *local_30 [2];
  undefined1 auStack_28 [16];
  
  if (param_3 == (char *)0x0) {
    return 0;
  }
  FUN_0024f8a8(local_30,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
               0x47e);
  poVar1 = (ostream *)FUN_0024ffcc(local_30);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar1,"Relocation::setReEmployMap(),employee=",0x26);
  poVar1 = std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",path=",6);
  std::operator<<(poVar1,param_3);
  FUN_0024ff84(local_30);
  *(undefined4 *)(param_1 + 0xd70) = param_2;
  FUN_000ad0b4(local_30,param_3);
  std::__cxx11::string::operator=((string *)(param_1 + 0xd74),(string *)local_30);
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
  *(undefined1 *)(param_1 + 0xd6c) = 1;
  return 1;
}

