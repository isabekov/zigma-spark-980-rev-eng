// rea decompile_all
// name: FUN_001fd1cc
// address: 0x1fd1cc
// body: available
// range: 0x1fd1cc-0x1fd235 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001fd1cc(undefined4 *param_1)

{
  int iVar1;
  ostream *poVar2;
  undefined1 auStack_18 [12];
  
  iVar1 = FUN_0025a4b0(*param_1,0xffffffff);
  if (iVar1 == 1) {
    iVar1 = FUN_0025a6c4(*param_1,0xffffffff);
    FUN_0025a3d0(*param_1,0xfffffffe);
    return iVar1 != 0;
  }
  FUN_002524a8(auStack_18,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/common/lua_parameter_dictionary.cc"
               ,0x115);
  poVar2 = (ostream *)FUN_0024ffcc(auStack_18);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar2,"Check failed: lua_isboolean(L_, -1) ",0x24);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar2,"Top of stack is not a boolean value.",0x24);
  do {
    FUN_002524ee(auStack_18);
  } while( true );
}

