// rea decompile_all
// name: FUN_00171f4c
// address: 0x171f4c
// body: available
// range: 0x171f4c-0x171fb3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00171f4c(int param_1)

{
  char cVar1;
  ostream *poVar2;
  undefined1 auStack_18 [12];
  
  FUN_0024f8a8(auStack_18,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/multiple_maps.cc"
               ,0x1a);
  poVar2 = (ostream *)FUN_0024ffcc(auStack_18);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"MultipleMap::on_reloaded() begin",0x20)
  ;
  FUN_0024ff84(auStack_18);
  cVar1 = *(char *)(param_1 + 0x50);
  while (cVar1 == '\0') {
    FUN_0004be64(100);
    cVar1 = *(char *)(param_1 + 0x50);
  }
  FUN_0024f8a8(auStack_18,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/multiple_maps.cc"
               ,0x1f);
  poVar2 = (ostream *)FUN_0024ffcc(auStack_18);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"MultipleMap::on_reloaded() end",0x1e);
  FUN_0024ff84(auStack_18);
  return *(undefined1 *)(param_1 + 0x50);
}

