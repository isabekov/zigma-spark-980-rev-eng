// rea decompile_all
// name: FUN_000cc350
// address: 0xcc350
// body: available
// range: 0xcc350-0xcc3ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000cc350(void)

{
  ostream *poVar1;
  int iVar2;
  undefined1 auStack_2c [8];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  
  local_24 = 0;
  local_20 = 0;
  local_1c = 0x3f19999a;
  local_18 = 0x3f19999a;
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0047e434 << 0x1f)) &&
     (iVar2 = __cxa_guard_acquire(&DAT_0047e434), iVar2 != 0)) {
    FUN_00074498(&DAT_0047e440);
    __cxa_guard_release(&DAT_0047e434);
    __aeabi_atexit(&DAT_0047e440,FUN_00070d0c + 1,&DAT_004687e8);
  }
  FUN_00062f60(0,&DAT_0047e440,local_24,local_20,local_1c,local_18,uStack_14,0,0,0);
  FUN_0024f8a8(auStack_2c,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/local_planning/dwa_planning.cpp"
               ,0x679);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_2c);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"Clean data",10);
  FUN_0024ff84(auStack_2c);
  return;
}

