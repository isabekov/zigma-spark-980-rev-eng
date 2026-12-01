// rea decompile_all
// name: FUN_0004bfec
// address: 0x4bfec
// body: available
// range: 0x4bfec-0x4c271 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0004bfec(undefined4 *param_1,char *param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  ostream *poVar3;
  size_t sVar4;
  char *__s;
  code *pcVar5;
  int iVar6;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  bool bVar7;
  bool bVar8;
  undefined4 local_16c;
  undefined1 auStack_154 [8];
  undefined1 auStack_14c [8];
  undefined1 auStack_144 [8];
  code *local_13c;
  code *local_138 [4];
  uint auStack_128 [3];
  locale alStack_11c [28];
  __basic_file<char> a_Stack_100 [80];
  code *local_b0 [5];
  int local_9c;
  undefined4 local_40;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  std::ios_base::ios_base((ios_base *)local_b0);
  uVar2 = _cfsetispeed;
  pcVar5 = __stringstream;
  local_3c = 0;
  local_40 = 0;
  local_b0[0] = pwrite;
  local_3b = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  iVar6 = *(int *)(__stringstream + -0xc);
  local_13c = pcVar5;
  *(undefined4 *)((int)&local_13c + iVar6) = _cfsetispeed;
  std::ios::init((streambuf *)((int)&local_13c + iVar6));
  local_13c = fprintf;
  local_b0[0] = std::streambuf::setp;
  std::filebuf::filebuf((filebuf *)local_138);
  std::ios::init((streambuf *)local_b0);
  iVar6 = std::filebuf::open((filebuf *)local_138,*param_1,0x10);
  if (iVar6 == 0) {
    std::ios::clear((char *)((int)&local_13c + *(int *)(local_13c + -0xc)),
                    *(uint *)((int)auStack_128 + *(int *)(local_13c + -0xc)) | 4);
    local_16c = extraout_r3_00;
  }
  else {
    std::ios::clear((char *)((int)&local_13c + *(int *)(local_13c + -0xc)),0);
    local_16c = extraout_r3;
  }
  bVar7 = param_2 == (char *)0x0;
  iVar6 = 0;
  if (!bVar7) {
    iVar6 = param_3;
  }
  bVar1 = iVar6 < 0;
  bVar8 = param_3 == 0;
  if ((bVar7 || bVar8) || bVar1) {
    local_16c = 1;
  }
  if ((!bVar7 && !bVar8) && !bVar1) {
    local_16c = 0;
  }
  if ((bVar7 || bVar8) || bVar1) {
    FUN_0024f8a8(auStack_154,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/utilities.cc",0x2d4);
    poVar3 = (ostream *)FUN_0024ffcc(auStack_154);
    std::__ostream_insert<char,std::char_traits<char>>(poVar3,"write ",6);
    poVar3 = (ostream *)std::ostream::operator<<(poVar3,param_3);
    std::__ostream_insert<char,std::char_traits<char>>(poVar3," fail, parameter unformat",0x19);
    FUN_0024ff84(auStack_154);
    local_16c = 0;
  }
  else if (local_9c == 0) {
    std::ostream::write((char *)&local_13c,(int)param_2);
    if (local_9c << 0x1f < 0) {
      FUN_0024f8a8(auStack_14c,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/utilities.cc",0x2db);
      poVar3 = (ostream *)FUN_0024ffcc(auStack_14c);
      std::__ostream_insert<char,std::char_traits<char>>(poVar3,"write ",6);
      poVar3 = std::__ostream_insert<char,std::char_traits<char>>
                         (poVar3,(char *)*param_1,param_1[1]);
      std::__ostream_insert<char,std::char_traits<char>>(poVar3," ",1);
      sVar4 = strlen(param_2);
      std::__ostream_insert<char,std::char_traits<char>>(poVar3,param_2,sVar4);
      std::__ostream_insert<char,std::char_traits<char>>(poVar3," fail",5);
      FUN_0024ff84(auStack_14c);
      printf("write %s %s fail\n",(char *)*param_1,param_2);
    }
    else {
      local_16c = 1;
    }
    iVar6 = std::filebuf::close();
    if (iVar6 == 0) {
      std::ios::clear((char *)((int)&local_13c + *(int *)(local_13c + -0xc)),
                      *(uint *)((int)auStack_128 + *(int *)(local_13c + -0xc)) | 4);
    }
  }
  else {
    FUN_0024f8a8(auStack_144,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/utilities.cc",0x2e4);
    poVar3 = (ostream *)FUN_0024ffcc(auStack_144);
    std::__ostream_insert<char,std::char_traits<char>>(poVar3,"open ",5);
    __s = (char *)*param_1;
    if (__s == (char *)0x0) {
      std::ios::clear(poVar3 + *(int *)(*(int *)poVar3 + -0xc),
                      *(uint *)(poVar3 + *(int *)(*(int *)poVar3 + -0xc) + 0x14) | 1);
    }
    else {
      sVar4 = strlen(__s);
      std::__ostream_insert<char,std::char_traits<char>>(poVar3,__s,sVar4);
    }
    std::__ostream_insert<char,std::char_traits<char>>(poVar3," fail",5);
    FUN_0024ff84(auStack_144);
    printf("open %s fail\n",(char *)*param_1);
  }
  local_13c = fprintf;
  local_b0[0] = std::streambuf::setp;
  local_138[0] = std::ios_base::Init::Init;
  std::filebuf::close();
  std::__basic_file<char>::~__basic_file(a_Stack_100);
  local_138[0] = link;
  std::locale::~locale(alStack_11c);
  local_13c = pcVar5;
  *(undefined4 *)((int)&local_13c + *(int *)(pcVar5 + -0xc)) = uVar2;
  local_b0[0] = pwrite;
  std::ios_base::~ios_base((ios_base *)local_b0);
  return local_16c;
}

