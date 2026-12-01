// rea decompile_all
// name: FUN_000626e4
// address: 0x626e4
// body: available
// range: 0x626e4-0x6279d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000626e4(undefined4 param_1,char *param_2)

{
  ostream *poVar1;
  size_t sVar2;
  undefined1 auStack_ac [8];
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined1 auStack_98 [128];
  
  if (DAT_00468b50 != -1) {
    memset(&local_a4,0,0x8c);
    local_a4 = 0x17;
    local_a0 = 0x84;
    local_9c = param_1;
    FUN_0024f8a8(auStack_ac,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x4d5);
    poVar1 = (ostream *)FUN_0024ffcc(auStack_ac);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar1,"hoslam send current map msg id=",0x1f);
    std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
    FUN_0024ff84(auStack_ac);
    if (param_2 != (char *)0x0) {
      FUN_0024f8a8(auStack_ac,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x4d7)
      ;
      poVar1 = (ostream *)FUN_0024ffcc(auStack_ac);
      std::__ostream_insert<char,std::char_traits<char>>
                (poVar1,"hoslam send current map msg path=",0x21);
      sVar2 = strlen(param_2);
      std::__ostream_insert<char,std::char_traits<char>>(poVar1,param_2,sVar2);
      FUN_0024ff84(auStack_ac);
      sVar2 = strlen(param_2);
      memcpy(auStack_98,param_2,sVar2);
    }
    msgsnd(DAT_00468b50,&local_a4,0x8c,0x800);
  }
  return;
}

