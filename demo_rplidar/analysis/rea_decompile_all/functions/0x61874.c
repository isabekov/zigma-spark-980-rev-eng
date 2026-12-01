// rea decompile_all
// name: FUN_00061874
// address: 0x61874
// body: available
// range: 0x61874-0x618db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00061874(void)

{
  ostream *this;
  undefined1 auStack_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  
  if (DAT_00468b50 == -1) {
    return;
  }
  local_1c = 0xb;
  local_18 = 4;
  local_14 = FUN_001c8358();
  FUN_0024f8a8(auStack_24,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"
               ,0x341);
  this = (ostream *)FUN_0024ffcc(auStack_24);
  std::__ostream_insert<char,std::char_traits<char>>(this,"hoslam sleep l:",0xf);
  std::ostream::operator<<(this,local_14);
  FUN_0024ff84(auStack_24);
  msgsnd(DAT_00468b50,&local_1c,0xc,0x800);
  return;
}

