// rea decompile_all
// name: FUN_00062038
// address: 0x62038
// body: available
// range: 0x62038-0x6212d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00062038(int param_1,undefined4 param_2,undefined4 *param_3)

{
  size_t __n;
  ostream *poVar1;
  char *__s;
  undefined1 auStack_78 [8];
  undefined4 local_70;
  undefined4 local_6c;
  int local_68;
  undefined4 local_64;
  undefined1 auStack_60 [68];
  
  __s = (char *)*param_3;
  __n = strlen(__s);
  memset(&local_70,0,0x50);
  local_70 = 0x47;
  local_6c = 0x48;
  local_68 = param_1;
  local_64 = param_2;
  if (__n - 1 < 0x3f) {
    memcpy(auStack_60,__s,__n);
    msgsnd(DAT_00468b50,&local_70,0x50,0x800);
    FUN_0024f8a8(auStack_78,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp",0x444);
    poVar1 = (ostream *)FUN_0024ffcc(auStack_78);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,"send_map_name_to_wifi,(",0x17);
    poVar1 = (ostream *)std::ostream::operator<<(poVar1,param_1);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,",",1);
    poVar1 = std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,",",1);
    poVar1 = std::__ostream_insert<char,std::char_traits<char>>(poVar1,(char *)*param_3,param_3[1]);
    std::__ostream_insert<char,std::char_traits<char>>(poVar1,")",1);
    FUN_0024ff84(auStack_78);
    return;
  }
  FUN_0024f8a8(auStack_78,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"
               ,0x43f);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_78);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"error map name length,",0x16);
  std::ostream::operator<<(poVar1,__n);
  FUN_0024ff84(auStack_78);
  return;
}

