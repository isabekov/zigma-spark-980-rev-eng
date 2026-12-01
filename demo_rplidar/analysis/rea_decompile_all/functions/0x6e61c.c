// rea decompile_all
// name: FUN_0006e61c
// address: 0x6e61c
// body: available
// range: 0x6e61c-0x6e6ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0006e61c(void)

{
  ostream *poVar1;
  size_t __size;
  void *__src;
  undefined4 uVar2;
  undefined4 *__msgp;
  int iVar3;
  undefined1 auStack_20 [8];
  
  FUN_0024f8a8(auStack_20,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"
               ,0x2de);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_20);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"send_backup_vw_to_wifi_app",0x1a);
  FUN_0024ff84(auStack_20);
  FUN_00030b88();
  __size = FUN_000af0f0();
  __src = malloc(__size);
  uVar2 = FUN_00030b88();
  FUN_000af134(uVar2,__src);
  iVar3 = DAT_00468b50;
  if (DAT_00468b50 != -1) {
    __msgp = malloc(__size + 8);
    memcpy(__msgp + 2,__src,__size);
    *__msgp = 0x11;
    __msgp[1] = __size;
    iVar3 = msgsnd(iVar3,__msgp,__size + 8,0x800);
    free(__msgp);
  }
  free(__src);
  return iVar3;
}

