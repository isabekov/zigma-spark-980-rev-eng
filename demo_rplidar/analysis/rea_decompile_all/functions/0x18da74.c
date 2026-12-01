// rea decompile_all
// name: FUN_0018da74
// address: 0x18da74
// body: available
// range: 0x18da74-0x18db5d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0018da74(char *param_1,undefined4 param_2,undefined4 param_3)

{
  ostream *poVar1;
  size_t sVar2;
  int iVar3;
  char *pcVar4;
  undefined1 auStack_20 [8];
  
  if (DAT_004cf8dc == (code *)0x0) {
    iVar3 = dlopen("./libulog.so",2);
    if (iVar3 == 0) {
      pcVar4 = (char *)dlerror();
      printf("dlopen: %s\n",pcVar4);
      return 0xffffffff;
    }
    DAT_004cf8dc = (code *)dlsym(iVar3,"ulog_write_hoslam");
    if (DAT_004cf8dc == (code *)0x0) {
      pcVar4 = (char *)dlerror();
      printf("dlsym: %s\n",pcVar4);
      return 0xffffffff;
    }
  }
  FUN_0024f8a8(auStack_20,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/ulog.cc",0x31)
  ;
  poVar1 = (ostream *)FUN_0024ffcc(auStack_20);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"ulog(",5);
  if (param_1 == (char *)0x0) {
    std::ios::clear(poVar1 + *(int *)(*(int *)poVar1 + -0xc),
                    *(uint *)(poVar1 + *(int *)(*(int *)poVar1 + -0xc) + 0x14) | 1);
  }
  else {
    sVar2 = strlen(param_1);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,param_1,sVar2);
  }
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,",len=",5);
  poVar1 = std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,")",1);
  FUN_0024ff84(auStack_20);
  iVar3 = (*DAT_004cf8dc)(param_1,param_2,param_3);
  if (iVar3 != 0) {
    puts("log_write failed");
    param_3 = 0xffffffff;
  }
  return param_3;
}

