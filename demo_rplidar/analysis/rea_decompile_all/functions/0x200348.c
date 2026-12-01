// rea decompile_all
// name: FUN_00200348
// address: 0x200348
// body: available
// range: 0x200348-0x2003a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00200348(void)

{
  int iVar1;
  ostream *poVar2;
  int local_24;
  int local_20 [2];
  undefined1 auStack_18 [12];
  
  iVar1 = FUN_00200320();
  local_20[1] = 0;
  if (iVar1 < 0) {
    local_20[0] = iVar1;
    local_24 = FUN_001fd244(local_20,local_20 + 1,"temp >= 0");
    if (local_24 != 0) {
      FUN_002524ca(auStack_18,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/common/lua_parameter_dictionary.cc"
                   ,0x1a5,&local_24);
      poVar2 = (ostream *)FUN_0024ffcc(auStack_18);
      poVar2 = (ostream *)std::ostream::operator<<(poVar2,iVar1);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2," is negative.",0xd);
      do {
        FUN_002524ee(auStack_18);
      } while( true );
    }
  }
  return iVar1;
}

