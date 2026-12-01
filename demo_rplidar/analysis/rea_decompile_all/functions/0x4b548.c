// rea decompile_all
// name: FUN_0004b548
// address: 0x4b548
// body: available
// range: 0x4b548-0x4b68b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0004b548(char *param_1)

{
  char *__filename;
  int iVar1;
  ostream *poVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar3;
  undefined1 auStack_108 [8];
  char acStack_100 [64];
  stat local_c0;
  stat local_68;
  
  strncpy(acStack_100,param_1,0x40);
  __filename = dirname(acStack_100);
  printf("IsMountPoint(%s)\n",param_1);
  iVar1 = __xstat(3,param_1,&local_c0);
  if (iVar1 == -1) {
    puts(" fail file stat");
    return 0;
  }
  iVar1 = __xstat(3,__filename,&local_68);
  if (iVar1 == -1) {
    uVar3 = 0;
    puts(" fail parent stat");
  }
  else {
    if ((local_c0.st_mode & 0x4000) == 0) {
      puts(" not directory");
      return 0;
    }
    if ((local_c0.st_dev._4_4_ == local_68.st_dev._4_4_ &&
         (int)local_c0.st_dev == (int)local_68.st_dev) && (local_c0.st_ino != local_68.st_ino)) {
      uVar3 = 0;
      puts(" is not mount point");
    }
    else {
      uVar3 = 1;
      puts(" is mount point");
    }
    FUN_0024f8a8(auStack_108,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/utilities.cc",0x144);
    poVar2 = (ostream *)FUN_0024ffcc(auStack_108);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"IsMountPoint dev=",0x11);
    poVar2 = (ostream *)std::ostream::operator<<(poVar2,(int)local_c0.st_dev);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"/",1);
    poVar2 = (ostream *)std::ostream::operator<<(poVar2,(int)local_68.st_dev);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,", ino=",6);
    poVar2 = std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar2));
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,"/",1);
    std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1_00,poVar2));
    FUN_0024ff84(auStack_108);
    FUN_0024f8a8(auStack_108,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/utilities.cc",0x145);
    poVar2 = (ostream *)FUN_0024ffcc(auStack_108);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2," ret=",5);
    std::ostream::_M_insert<bool>(SUB41(poVar2,0));
    FUN_0024ff84(auStack_108);
  }
  return uVar3;
}

