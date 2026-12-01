// rea decompile_all
// name: FUN_001fce98
// address: 0x1fce98
// body: available
// range: 0x1fce98-0x1fcf13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001fce98(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  ostream *poVar2;
  undefined4 uVar3;
  undefined1 auStack_18 [12];
  
  uVar3 = *param_1;
  iVar1 = FUN_0025a4b0(uVar3,0xffffffff);
  if (iVar1 == 5) {
    FUN_0025a8a4(uVar3,*param_2);
    FUN_0025aae0(uVar3,0xfffffffe);
    iVar1 = FUN_0025a4b0(uVar3,0xffffffff);
    FUN_0025a3d0(uVar3,0xfffffffe);
    return iVar1 != 0;
  }
  FUN_002524a8(auStack_18,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/common/lua_parameter_dictionary.cc"
               ,0x74);
  poVar2 = (ostream *)FUN_0024ffcc(auStack_18);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar2,"Check failed: lua_istable(L, -1) ",0x21);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar2,"Topmost item on Lua stack is not a table!",0x29);
  do {
    FUN_002524ee(auStack_18);
  } while( true );
}

