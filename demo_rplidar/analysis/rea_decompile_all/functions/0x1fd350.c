// rea decompile_all
// name: FUN_001fd350
// address: 0x1fd350
// body: available
// range: 0x1fd350-0x1fd3c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001fd350(undefined4 param_1,int param_2)

{
  ostream *poVar1;
  char *__s;
  size_t sVar2;
  int local_24;
  int local_20 [2];
  undefined1 auStack_18 [8];
  
  local_20[1] = 0;
  if (param_2 != 0) {
    local_20[0] = param_2;
    local_24 = FUN_001fd244(local_20,local_20 + 1,"status == 0");
    if (local_24 != 0) {
      FUN_002524ca(auStack_18,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/common/lua_parameter_dictionary.cc"
                   ,0x53,&local_24);
      poVar1 = (ostream *)FUN_0024ffcc(auStack_18);
      __s = (char *)FUN_0025a6e4(param_1,0xffffffff,0);
      if (__s == (char *)0x0) goto LAB_001fd3b0;
      sVar2 = strlen(__s);
      std::__ostream_insert<char,std::char_traits<char>>(poVar1,__s,sVar2);
      do {
        FUN_002524ee(auStack_18);
LAB_001fd3b0:
        std::ios::clear(poVar1 + *(int *)(*(int *)poVar1 + -0xc),
                        *(uint *)(poVar1 + *(int *)(*(int *)poVar1 + -0xc) + 0x14) | 1);
      } while( true );
    }
  }
  return;
}

