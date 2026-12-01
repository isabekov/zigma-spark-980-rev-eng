// rea decompile_all
// name: FUN_0019551c
// address: 0x19551c
// body: available
// range: 0x19551c-0x19559d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0019551c(void)

{
  ostream *poVar1;
  int iVar2;
  undefined1 auStack_18 [12];
  
  FUN_0024f8a8(auStack_18,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/zlog.cc",0x386
              );
  poVar1 = (ostream *)FUN_0024ffcc(auStack_18);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"zlog: pingpong flush",0x14);
  FUN_0024ff84(auStack_18);
  iVar2 = 0;
  if (DAT_004cfd35 != '\0') {
    iVar2 = FUN_00194b18(1);
    if (iVar2 != 0) {
      FUN_0024f8a8(auStack_18,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/zlog.cc",
                   0x38b);
      poVar1 = (ostream *)FUN_0024ffcc(auStack_18);
      std::__ostream_insert<char,std::char_traits<char>>(poVar1,"zlog: pingpong flush end",0x18);
      FUN_0024ff84(auStack_18);
      return 0;
    }
    iVar2 = (int)DAT_004cfd35;
  }
  printf("zlog: flush fail, pingpong=%d, next_dir=%s\n",iVar2,DAT_004cfdc8);
  return 0xffffffff;
}

