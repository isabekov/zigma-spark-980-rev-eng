// rea decompile_all
// name: FUN_00062840
// address: 0x62840
// body: available
// range: 0x62840-0x628bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00062840(undefined4 param_1,undefined4 param_2)

{
  ostream *poVar1;
  undefined1 auStack_38 [8];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  if (DAT_00468b50 != -1) {
    local_30 = 10;
    local_2c = 8;
    local_28 = param_1;
    local_24 = param_2;
    FUN_0024f8a8(auStack_38,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x4fe);
    poVar1 = (ostream *)FUN_0024ffcc(auStack_38);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar1,"send_vw_set_result_info, vwType=",0x20);
    poVar1 = std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,",result=",8);
    std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
    FUN_0024ff84(auStack_38);
    msgsnd(DAT_00468b50,&local_30,0x10,0x800);
  }
  return;
}

