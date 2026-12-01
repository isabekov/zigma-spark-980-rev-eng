// rea decompile_all
// name: FUN_00064e54
// address: 0x64e54
// body: available
// range: 0x64e54-0x64eb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00064e54(undefined4 param_1,char *param_2)

{
  ostream *poVar1;
  size_t sVar2;
  undefined1 auStack_18 [8];
  
  FUN_0024f8a8(auStack_18,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"
               ,0x338c);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_18);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"(es):",5);
  if (param_2 == (char *)0x0) {
    std::ios::clear(poVar1 + *(int *)(*(int *)poVar1 + -0xc),
                    *(uint *)(poVar1 + *(int *)(*(int *)poVar1 + -0xc) + 0x14) | 1);
    FUN_0024ff84(auStack_18);
    return 0;
  }
  sVar2 = strlen(param_2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,param_2,sVar2);
  FUN_0024ff84(auStack_18);
  return 0;
}

