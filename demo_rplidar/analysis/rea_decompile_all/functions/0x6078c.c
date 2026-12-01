// rea decompile_all
// name: FUN_0006078c
// address: 0x6078c
// body: available
// range: 0x6078c-0x60c0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0006078c(int *param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  ostream *poVar2;
  void *__dest;
  size_t sVar3;
  size_t __n;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;
  code *pcStack_ca88;
  code *local_ca84 [4];
  uint auStack_ca74 [3];
  locale alStack_ca68 [28];
  __basic_file<char> a_Stack_ca4c [80];
  undefined **local_c9fc [5];
  int local_c9e8;
  locale alStack_c9e0 [28];
  __basic_file<char> a_Stack_c9c4 [56];
  int local_c98c;
  undefined1 local_c988;
  undefined1 local_c987;
  int local_c984;
  int local_c980;
  int local_c97c;
  int local_c978;
  undefined1 *local_c974;
  undefined1 auStack_c96c [33812];
  undefined **ppuStack_4558;
  locale alStack_453c [28];
  __basic_file<char> a_Stack_4520 [80];
  undefined1 *puStack_44d0;
  undefined1 auStack_44c8 [17432];
  code *apcStack_b0 [5];
  int iStack_9c;
  
  memset(param_1,0,0x8c);
  *param_1 = 1;
  param_1[1] = (param_1[0x45] - param_1[0x44]) + param_1[0x57] + 0x111 +
               (param_1[0x4b] - param_1[0x4a]) + (param_1[0x48] - param_1[0x47]) +
               (param_1[0x4e] - param_1[0x4d]) + (param_1[0x54] - param_1[0x53]) +
               (param_1[0x51] - param_1[0x50] >> 2) * -0x66666664;
  FUN_0024f8a8(&pcStack_ca88,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.h",0x13c);
  poVar2 = (ostream *)FUN_0024ffcc(&pcStack_ca88);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"map extra write,",0x10);
  poVar2 = std::__ostream_insert<char,std::char_traits<char>>(poVar2,(char *)*param_2,param_2[1]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",info...",8);
  FUN_0024ff84(&pcStack_ca88);
  FUN_000604e4(param_1);
  __dest = operator_new__(param_1[1]);
  memcpy(__dest,param_1,0x8c);
  memcpy((void *)((int)__dest + 0x8c),param_1 + 0x24,0x80);
  sVar3 = param_1[0x45] - param_1[0x44];
  iVar5 = sVar3 + 0x10c;
  memcpy((void *)((int)__dest + 0x10c),(void *)param_1[0x44],sVar3);
  sVar3 = param_1[0x48] - param_1[0x47];
  iVar6 = iVar5 + sVar3;
  memcpy((void *)((int)__dest + iVar5),(void *)param_1[0x47],sVar3);
  sVar3 = param_1[0x4b] - param_1[0x4a];
  iVar5 = iVar6 + sVar3;
  memcpy((void *)((int)__dest + iVar6),(void *)param_1[0x4a],sVar3);
  sVar3 = param_1[0x4e] - param_1[0x4d];
  iVar6 = iVar5 + sVar3;
  memcpy((void *)((int)__dest + iVar5),(void *)param_1[0x4d],sVar3);
  sVar3 = param_1[0x51] - param_1[0x50];
  iVar5 = iVar6 + sVar3;
  memcpy((void *)((int)__dest + iVar6),(void *)param_1[0x50],sVar3);
  sVar3 = param_1[0x54] - param_1[0x53];
  memcpy((void *)((int)__dest + iVar5),(void *)param_1[0x53],sVar3);
  if (0 < *param_1) {
    __n = param_1[0x57];
    iVar5 = iVar5 + sVar3;
    iVar6 = iVar5 + 4;
    iVar7 = __n + 1;
    FUN_0004c444((int)__dest + iVar5,iVar7);
    if (1 < iVar7) {
      memcpy((void *)((int)__dest + iVar6),(void *)param_1[0x56],__n);
    }
    *(undefined1 *)((int)__dest + iVar6 + iVar7 + -1) = 0;
  }
  iVar5 = FUN_0004c460(__dest,param_1[1]);
  param_1[2] = iVar5;
  *(int *)((int)__dest + 8) = iVar5;
  if (param_3 == 0) {
    std::ios_base::ios_base((ios_base *)local_c9fc);
    uVar1 = _cfsetispeed;
    pcVar8 = __stringstream;
    local_c988 = 0;
    local_c9fc[0] = (undefined **)pwrite;
    local_c987 = 0;
    iVar5 = *(int *)(__stringstream + -0xc);
    pcStack_ca88 = pcVar8;
    local_c98c = param_3;
    local_c984 = param_3;
    local_c980 = param_3;
    local_c97c = param_3;
    local_c978 = param_3;
    *(undefined4 *)((int)&pcStack_ca88 + iVar5) = _cfsetispeed;
    std::ios::init((streambuf *)((int)&pcStack_ca88 + iVar5));
    pcStack_ca88 = fprintf;
    local_c9fc[0] = (undefined **)std::streambuf::setp;
    std::filebuf::filebuf((filebuf *)local_ca84);
    std::ios::init((streambuf *)local_c9fc);
    iVar5 = std::filebuf::open(local_ca84,*param_2,0x14);
    if (iVar5 == 0) {
      std::ios::clear((char *)((int)&pcStack_ca88 + *(int *)(pcStack_ca88 + -0xc)),
                      *(uint *)((int)auStack_ca74 + *(int *)(pcStack_ca88 + -0xc)) | 4);
    }
    else {
      std::ios::clear((char *)((int)&pcStack_ca88 + *(int *)(pcStack_ca88 + -0xc)),0);
    }
    if (local_c9e8 == 0) {
      std::ostream::write((char *)&pcStack_ca88,(int)__dest);
      iVar5 = std::filebuf::close();
      if (iVar5 == 0) {
        std::ios::clear((char *)((int)&pcStack_ca88 + *(int *)(pcStack_ca88 + -0xc)),
                        *(uint *)((int)auStack_ca74 + *(int *)(pcStack_ca88 + -0xc)) | 4);
      }
      uVar4 = 0;
    }
    else {
      uVar4 = 0xffffffff;
    }
    pcStack_ca88 = fprintf;
    local_c9fc[0] = (undefined **)std::streambuf::setp;
    local_ca84[0] = std::ios_base::Init::Init;
    std::filebuf::close();
    std::__basic_file<char>::~__basic_file(a_Stack_ca4c);
    local_ca84[0] = link;
    std::locale::~locale(alStack_ca68);
    pcStack_ca88 = pcVar8;
    *(undefined4 *)((int)&pcStack_ca88 + *(int *)(pcVar8 + -0xc)) = uVar1;
    local_c9fc[0] = (undefined **)pwrite;
    std::ios_base::~ios_base((ios_base *)local_c9fc);
  }
  else {
    FUN_0018fff0(&pcStack_ca88,param_2,0x14);
    if (iStack_9c == 0) {
      std::ostream::write((char *)&pcStack_ca88,(int)__dest);
      FUN_00190648(&pcStack_ca88);
      uVar4 = 0;
    }
    else {
      uVar4 = 0xffffffff;
    }
    pcStack_ca88 = (code *)&DAT_0045f424;
    apcStack_b0[0] = (code *)&DAT_0045f438;
    ppuStack_4558 = &PTR_LAB_00027be4_1_00463b60;
    if (puStack_44d0 != auStack_44c8) {
      operator_delete(puStack_44d0);
    }
    ppuStack_4558 = (undefined **)std::ios_base::Init::Init;
    std::filebuf::close();
    std::__basic_file<char>::~__basic_file(a_Stack_4520);
    ppuStack_4558 = (undefined **)link;
    std::locale::~locale(alStack_453c);
    pcStack_ca88 = (code *)&DAT_0045f3dc;
    apcStack_b0[0] = (code *)&DAT_0045f3f0;
    local_c9fc[0] = &PTR_LAB_00027b88_1_00463b20;
    if (local_c974 != auStack_c96c) {
      operator_delete(local_c974);
    }
    local_c9fc[0] = (undefined **)std::ios_base::Init::Init;
    std::filebuf::close();
    std::__basic_file<char>::~__basic_file(a_Stack_c9c4);
    local_c9fc[0] = (undefined **)link;
    std::locale::~locale(alStack_c9e0);
    local_ca84[0] = std::ios_base::Init::Init;
    pcStack_ca88 = (code *)&DAT_00463bcc;
    apcStack_b0[0] = (code *)&DAT_00463be0;
    std::filebuf::close();
    std::__basic_file<char>::~__basic_file(a_Stack_ca4c);
    local_ca84[0] = link;
    std::locale::~locale(alStack_ca68);
    pcStack_ca88 = (code *)&DAT_00463ba4;
    apcStack_b0[0] = pwrite;
    std::ios_base::~ios_base((ios_base *)apcStack_b0);
  }
  operator_delete__(__dest);
  return uVar4;
}

