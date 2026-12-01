// rea decompile_all
// name: FUN_00200320
// address: 0x200320
// body: available
// range: 0x1fd158-0x1fd1bd inclusive
// range: 0x200320-0x200347 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00200320(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  ostream *poVar2;
  undefined4 uVar3;
  undefined1 auStack_18 [8];
  
  FUN_001fffdc();
  uVar3 = *param_1;
  FUN_0025a8a4(uVar3,*param_2);
  FUN_0025aae0(uVar3,0xfffffffe);
  iVar1 = FUN_0025a50c(*param_1,0xffffffff);
  if (iVar1 != 0) {
    uVar3 = FUN_0025a690(*param_1,0xffffffff,0);
    FUN_0025a3d0(*param_1,0xfffffffe);
    return uVar3;
  }
  FUN_002524a8(auStack_18,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/common/lua_parameter_dictionary.cc"
               ,0x108);
  poVar2 = (ostream *)FUN_0024ffcc(auStack_18);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar2,"Check failed: lua_isnumber(L_, -1) ",0x23);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar2,"Top of stack is not a number value.",0x23);
  do {
    FUN_002524ee(auStack_18);
  } while( true );
}

