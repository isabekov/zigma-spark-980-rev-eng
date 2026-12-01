// rea decompile_all
// name: FUN_00171a28
// address: 0x171a28
// body: available
// range: 0x171a28-0x171cc1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00171a28(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int *__s;
  ostream *poVar2;
  undefined4 extraout_r1;
  void *__src;
  int iVar3;
  code *pcVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint __n;
  undefined4 uVar8;
  undefined4 local_150;
  undefined4 uStack_14c;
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
  
  FUN_0004be44();
  uVar6 = param_1[10] - param_1[9] & 0xfffffff0;
  if (*param_1 < 1) {
    __n = 0x118;
  }
  else {
    __n = uVar6 + 300;
  }
  __s = operator_new__(__n);
  memset(__s,0,__n);
  iVar5 = *param_1;
  iVar3 = param_1[3];
  __s[3] = 0;
  *__s = iVar5;
  __s[1] = __n;
  __s[4] = iVar3;
  __s[0x45] = 0;
  std::chrono::_V2::system_clock::now();
  iVar3 = __aeabi_ldivmod(local_150,uStack_14c,1000000000,0);
  iVar5 = *param_1;
  __s[2] = iVar3;
  if (0 < iVar5) {
    FUN_0004c444(__s + 0x46,uVar6 + 0x10);
    __src = (void *)param_1[9];
    iVar3 = param_1[10];
    iVar7 = param_1[7];
    __s[0x47] = param_1[5];
    uVar6 = iVar3 - (int)__src;
    iVar5 = param_1[6];
    iVar3 = param_1[8];
    __s[0x49] = iVar7;
    __s[0x48] = iVar5;
    __s[0x4a] = iVar3;
    if (uVar6 >> 4 != 0) {
      memcpy(__s + 0x4b,__src,uVar6);
    }
  }
  iVar3 = FUN_0004c568(__s,__n);
  __s[0x45] = iVar3;
  std::ios_base::ios_base((ios_base *)local_b0);
  uVar1 = _cfsetispeed;
  pcVar4 = __stringstream;
  local_3c = 0;
  local_40 = 0;
  local_b0[0] = pwrite;
  local_3b = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  iVar3 = *(int *)(__stringstream + -0xc);
  local_13c = pcVar4;
  *(undefined4 *)((int)&local_13c + iVar3) = _cfsetispeed;
  std::ios::init((streambuf *)((int)&local_13c + iVar3));
  local_b0[0] = std::streambuf::setp;
  local_13c = fprintf;
  std::filebuf::filebuf((filebuf *)local_138);
  std::ios::init((streambuf *)local_b0);
  iVar3 = std::filebuf::open((filebuf *)local_138,*param_2,0x14);
  if (iVar3 == 0) {
    std::ios::clear((char *)((int)&local_13c + *(int *)(local_13c + -0xc)),
                    *(uint *)((int)auStack_128 + *(int *)(local_13c + -0xc)) | 4);
  }
  else {
    std::ios::clear((char *)((int)&local_13c + *(int *)(local_13c + -0xc)),0);
  }
  if (local_9c == 0) {
    std::ostream::write((char *)&local_13c,(int)__s);
    iVar3 = std::filebuf::close();
    if (iVar3 == 0) {
      std::ios::clear((char *)((int)&local_13c + *(int *)(local_13c + -0xc)),
                      *(uint *)((int)auStack_128 + *(int *)(local_13c + -0xc)) | 4);
    }
    uVar8 = 1;
  }
  else {
    uVar8 = 0;
  }
  operator_delete__(__s);
  FUN_0004be44();
  FUN_0024f8a8(auStack_144,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/maps_file.cc",
               0xb4);
  poVar2 = (ostream *)FUN_0024ffcc(auStack_144);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"MapsFile::write(),file=",0x17);
  poVar2 = std::__ostream_insert<char,std::char_traits<char>>(poVar2,(char *)*param_2,param_2[1]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",version=",9);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,*param_1);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",m_uniqueID=",0xc);
  poVar2 = std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",bret=",6);
  poVar2 = std::ostream::_M_insert<bool>(SUB41(poVar2,0));
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",t=",3);
  std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar2));
  FUN_0024ff84(auStack_144);
  local_13c = fprintf;
  local_b0[0] = std::streambuf::setp;
  local_138[0] = std::ios_base::Init::Init;
  std::filebuf::close();
  std::__basic_file<char>::~__basic_file(a_Stack_100);
  local_138[0] = link;
  std::locale::~locale(alStack_11c);
  local_13c = pcVar4;
  *(undefined4 *)((int)&local_13c + *(int *)(pcVar4 + -0xc)) = uVar1;
  local_b0[0] = pwrite;
  std::ios_base::~ios_base((ios_base *)local_b0);
  return uVar8;
}

