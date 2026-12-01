// rea decompile_all
// name: FUN_0002b148
// address: 0x2b148
// body: available
// range: 0x2b148-0x2b21b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0002b148(void)

{
  char *pcVar1;
  ostream *poVar2;
  size_t sVar3;
  undefined1 auStack_18 [8];
  
  FUN_0024f8a8(auStack_18,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",0x90f)
  ;
  poVar2 = (ostream *)FUN_0024ffcc(auStack_18);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"version=",8);
  pcVar1 = DAT_00468ae4;
  if (DAT_00468ae4 == (char *)0x0) {
    std::ios::clear(poVar2 + *(int *)(*(int *)poVar2 + -0xc),
                    *(uint *)(poVar2 + *(int *)(*(int *)poVar2 + -0xc) + 0x14) | 1);
  }
  else {
    sVar3 = strlen(DAT_00468ae4);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,pcVar1,sVar3);
  }
  std::__ostream_insert<char,std::char_traits<char>>(poVar2," git=",5);
  pcVar1 = DAT_00468aec;
  if (DAT_00468aec == (char *)0x0) {
    std::ios::clear(poVar2 + *(int *)(*(int *)poVar2 + -0xc),
                    *(uint *)(poVar2 + *(int *)(*(int *)poVar2 + -0xc) + 0x14) | 1);
  }
  else {
    sVar3 = strlen(DAT_00468aec);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,pcVar1,sVar3);
  }
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
  pcVar1 = DAT_00468ae8;
  if (DAT_00468ae8 == (char *)0x0) {
    std::ios::clear(poVar2 + *(int *)(*(int *)poVar2 + -0xc),
                    *(uint *)(poVar2 + *(int *)(*(int *)poVar2 + -0xc) + 0x14) | 1);
    FUN_0024ff84(auStack_18);
    return;
  }
  sVar3 = strlen(DAT_00468ae8);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,pcVar1,sVar3);
  FUN_0024ff84(auStack_18);
  return;
}

