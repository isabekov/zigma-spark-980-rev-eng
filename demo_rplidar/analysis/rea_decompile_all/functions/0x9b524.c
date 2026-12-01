// rea decompile_all
// name: FUN_0009b524
// address: 0x9b524
// body: available
// range: 0x9b524-0x9b5c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0009b524(char *param_1)

{
  char cVar1;
  int iVar2;
  ostream *poVar3;
  undefined4 extraout_r1;
  longlong lVar4;
  longlong lVar5;
  undefined1 auStack_20 [12];
  
  while (iVar2 = FUN_00048ebc(1), iVar2 != 0) {
    FUN_0004be64(0x32);
  }
  FUN_0024f8a8(auStack_20,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/state_control.cc",0xb9);
  poVar3 = (ostream *)FUN_0024ffcc(auStack_20);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,"wait save map ok",0x10);
  FUN_0024ff84(auStack_20);
  *param_1 = '\0';
  FUN_00048dfc();
  lVar4 = FUN_0004be44();
  cVar1 = *param_1;
  while (cVar1 == '\0') {
    FUN_0004be64(0x32);
    cVar1 = *param_1;
  }
  FUN_0024f8a8(auStack_20,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/state_control.cc",0xc0);
  poVar3 = (ostream *)FUN_0024ffcc(auStack_20);
  std::__ostream_insert<char,std::char_traits<char>>(poVar3,"reset time=",0xb);
  lVar5 = FUN_0004be44();
  __aeabi_uldivmod((int)(lVar5 - lVar4),(int)((ulonglong)(lVar5 - lVar4) >> 0x20),1000,0);
  std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar3));
  FUN_0024ff84(auStack_20);
  return;
}

