// rea decompile_all
// name: FUN_0016ef88
// address: 0x16ef88
// body: available
// range: 0x16ef88-0x16faf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0016ef88(int param_1,undefined4 *param_2,uint param_3)

{
  byte bVar1;
  ostream *poVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  size_t __n;
  void *__dest;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  char *__s;
  int iVar14;
  int iVar15;
  code *pcVar16;
  undefined4 uVar17;
  uint local_cb70;
  uint local_cb60;
  undefined4 uStack_cb30;
  undefined4 uStack_cb2c;
  undefined4 uStack_cb24;
  int local_cb20;
  uint local_cb1c;
  undefined4 local_cb18;
  undefined4 local_cb14;
  undefined4 local_cb10;
  undefined4 local_cb0c;
  undefined4 local_cb08;
  undefined4 local_cb04;
  undefined4 local_cb00;
  undefined4 local_cafc;
  undefined4 uStack_caf8;
  undefined4 uStack_caf4;
  undefined4 uStack_caf0;
  undefined4 local_caec;
  undefined4 uStack_cae8;
  undefined4 uStack_cae4;
  undefined4 uStack_cae0;
  undefined1 auStack_cadc [80];
  undefined4 local_ca8c;
  code *pcStack_ca88;
  code *local_ca84 [4];
  uint auStack_ca74 [3];
  locale alStack_ca68 [28];
  __basic_file<char> a_Stack_ca4c [80];
  undefined **local_c9fc [5];
  int local_c9e8;
  locale alStack_c9e0 [28];
  __basic_file<char> a_Stack_c9c4 [56];
  uint local_c98c;
  undefined1 local_c988;
  undefined1 local_c987;
  uint local_c984;
  uint local_c980;
  uint local_c97c;
  uint local_c978;
  undefined1 *local_c974;
  undefined1 auStack_c96c [33812];
  undefined **ppuStack_4558;
  locale alStack_453c [28];
  __basic_file<char> a_Stack_4520 [80];
  undefined1 *puStack_44d0;
  undefined1 auStack_44c8 [17432];
  code *apcStack_b0 [5];
  int iStack_9c;
  
  FUN_0024f8a8(&pcStack_ca88,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/map_file.cc",0x43
              );
  poVar2 = (ostream *)FUN_0024ffcc(&pcStack_ca88);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"MapFileOutput::write(), file=",0x1d);
  poVar2 = std::__ostream_insert<char,std::char_traits<char>>(poVar2,(char *)*param_2,param_2[1]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",mapIsValid=",0xc);
  poVar2 = std::ostream::_M_insert<bool>(SUB41(poVar2,0));
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",mapID=",7);
  std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
  FUN_0024ff84(&pcStack_ca88);
  bVar1 = *(byte *)(param_1 + 0x160);
  if (bVar1 == 0) {
    return 0;
  }
  iVar11 = param_1 + 0xb0;
  iVar3 = FUN_00205c1c(param_1 + 0x10);
  iVar4 = FUN_000a4e74(iVar11);
  iVar5 = FUN_000a4f64(iVar11);
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_00481718 << 0x1f)) &&
     (iVar6 = __cxa_guard_acquire(&DAT_00481718), iVar6 != 0)) {
    FUN_00108914(&DAT_00481720);
    __cxa_guard_release(&DAT_00481718);
    __aeabi_atexit(&DAT_00481720,&LAB_00108af8_1,&DAT_004687e8);
  }
  iVar12 = param_1 + 0xf4;
  iVar6 = FUN_00104478(&DAT_00481720,iVar12);
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_00481718 << 0x1f)) &&
     (iVar7 = __cxa_guard_acquire(&DAT_00481718), iVar7 != 0)) {
    FUN_00108914(&DAT_00481720);
    __cxa_guard_release(&DAT_00481718);
    __aeabi_atexit(&DAT_00481720,&LAB_00108af8_1,&DAT_004687e8);
  }
  iVar7 = FUN_00104490(&DAT_00481720,iVar12);
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_00481718 << 0x1f)) &&
     (iVar8 = __cxa_guard_acquire(&DAT_00481718), iVar8 != 0)) {
    FUN_00108914(&DAT_00481720);
    __cxa_guard_release(&DAT_00481718);
    __aeabi_atexit(&DAT_00481720,&LAB_00108af8_1,&DAT_004687e8);
  }
  iVar8 = FUN_001044a8(&DAT_00481720,iVar12);
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_00481718 << 0x1f)) &&
     (iVar9 = __cxa_guard_acquire(&DAT_00481718), iVar9 != 0)) {
    FUN_00108914(&DAT_00481720);
    __cxa_guard_release(&DAT_00481718);
    __aeabi_atexit(&DAT_00481720,&LAB_00108af8_1,&DAT_004687e8);
  }
  iVar9 = FUN_0010446c(&DAT_00481720,iVar12);
  local_cb20 = *(int *)(param_1 + 4);
  local_cb70 = iVar4 + iVar3 + 0xb8;
  if (((((1 < local_cb20) && (local_cb70 = local_cb70 + 4 + iVar6, local_cb20 != 2)) &&
       (local_cb70 = local_cb70 + 4 + iVar7, local_cb20 != 3)) &&
      ((local_cb70 = local_cb70 + 4 + iVar8, local_cb20 != 4 &&
       (local_cb70 = local_cb70 + iVar5 + 4, local_cb20 != 5)))) &&
     (local_cb70 = local_cb70 + 4 + iVar9, local_cb20 != 6)) {
    local_cb70 = local_cb70 + 0x1818;
  }
  memset(&uStack_cb24,0,0x9c);
  uStack_cb24 = 0x6f6c6572;
  local_cb1c = local_cb70;
  std::chrono::_V2::system_clock::now();
  local_cb18 = __aeabi_ldivmod(uStack_cb30,uStack_cb2c,1000000000,0);
  local_cafc = *(undefined4 *)(param_1 + 0x124);
  uStack_caf8 = *(undefined4 *)(param_1 + 0x128);
  uStack_caf4 = *(undefined4 *)(param_1 + 300);
  uStack_caf0 = *(undefined4 *)(param_1 + 0x130);
  local_cb14 = *(undefined4 *)(param_1 + 0x15c);
  __s = *(char **)(param_1 + 0x144);
  local_caec = *(undefined4 *)(param_1 + 0x134);
  uStack_cae8 = *(undefined4 *)(param_1 + 0x138);
  uStack_cae4 = *(undefined4 *)(param_1 + 0x13c);
  uStack_cae0 = *(undefined4 *)(param_1 + 0x140);
  local_cb10 = *(undefined4 *)(param_1 + 0xc);
  local_cb0c = *(undefined4 *)(param_1 + 0x114);
  local_cb08 = *(undefined4 *)(param_1 + 0x118);
  local_cb04 = *(undefined4 *)(param_1 + 0x11c);
  local_cb00 = *(undefined4 *)(param_1 + 0x120);
  if ((*__s != '\0') && (__n = strlen(__s), __n + 1 < 0x41)) {
    memcpy(auStack_cadc,__s,__n);
  }
  local_ca8c = 0;
  __dest = operator_new__(local_cb70);
  memcpy(__dest,&uStack_cb24,0x9c);
  if (*(int *)(param_1 + 4) < 2) {
    iVar14 = 0xb4;
    iVar4 = 0xb0;
    iVar15 = 0xa0;
    iVar10 = 0x9c;
  }
  else {
    iVar15 = iVar4 + 0xa4;
    FUN_0004c444((int)__dest + 0x9c,iVar4);
    FUN_000a4c9c(iVar11,(int)__dest + 0xa0);
    iVar14 = iVar4 + 0xb8;
    iVar10 = iVar4 + 0xa0;
    iVar4 = iVar4 + 0xb4;
  }
  FUN_0004c444(iVar10 + (int)__dest,0x10);
  *(undefined4 *)((int)__dest + iVar15) = *(undefined4 *)(param_1 + 0xa0);
  uVar17 = *(undefined4 *)(param_1 + 0xa8);
  iVar10 = iVar3 + iVar14;
  uVar13 = *(undefined4 *)(param_1 + 0xac);
  *(undefined4 *)((int)__dest + iVar15 + 4) = *(undefined4 *)(param_1 + 0xa4);
  *(undefined4 *)((int)__dest + iVar15 + 8) = uVar17;
  *(undefined4 *)((int)__dest + iVar15 + 0xc) = uVar13;
  FUN_0004c444((int)__dest + iVar4,iVar3);
  thunk_FUN_00205d40(param_1 + 0x10,(int)__dest + iVar14,iVar3);
  iVar3 = *(int *)(param_1 + 4);
  if (1 < iVar3) {
    FUN_0004c444((int)__dest + iVar10,iVar6);
    iVar3 = iVar10 + 4;
    DataMemoryBarrier(0x1b);
    if ((-1 < (int)((uint)DAT_00481718 << 0x1f)) &&
       (iVar4 = __cxa_guard_acquire(&DAT_00481718), iVar4 != 0)) {
      FUN_00108914(&DAT_00481720);
      __cxa_guard_release(&DAT_00481718);
      __aeabi_atexit(&DAT_00481720,&LAB_00108af8_1,&DAT_004687e8);
    }
    iVar10 = iVar6 + iVar3;
    FUN_001044fc(&DAT_00481720,(int)__dest + iVar3,iVar12);
    iVar3 = *(int *)(param_1 + 4);
    if (2 < iVar3) {
      FUN_0004c444((int)__dest + iVar10,iVar7);
      iVar3 = iVar10 + 4;
      DataMemoryBarrier(0x1b);
      if ((-1 < (int)((uint)DAT_00481718 << 0x1f)) &&
         (iVar4 = __cxa_guard_acquire(&DAT_00481718), iVar4 != 0)) {
        FUN_00108914(&DAT_00481720);
        __cxa_guard_release(&DAT_00481718);
        __aeabi_atexit(&DAT_00481720,&LAB_00108af8_1,&DAT_004687e8);
      }
      iVar10 = iVar7 + iVar3;
      FUN_00104580(&DAT_00481720,(int)__dest + iVar3,iVar12);
      iVar3 = *(int *)(param_1 + 4);
      if (3 < iVar3) {
        FUN_0004c444((int)__dest + iVar10,iVar8);
        iVar3 = iVar10 + 4;
        DataMemoryBarrier(0x1b);
        if ((-1 < (int)((uint)DAT_00481718 << 0x1f)) &&
           (iVar4 = __cxa_guard_acquire(&DAT_00481718), iVar4 != 0)) {
          FUN_00108914(&DAT_00481720);
          __cxa_guard_release(&DAT_00481718);
          __aeabi_atexit(&DAT_00481720,&LAB_00108af8_1,&DAT_004687e8);
        }
        iVar10 = iVar8 + iVar3;
        FUN_00104624(&DAT_00481720,(int)__dest + iVar3,iVar12);
        iVar3 = *(int *)(param_1 + 4);
        if (5 < iVar3) {
          FUN_0004c444((int)__dest + iVar10,iVar9);
          iVar3 = iVar10 + 4;
          DataMemoryBarrier(0x1b);
          if ((-1 < (int)((uint)DAT_00481718 << 0x1f)) &&
             (iVar4 = __cxa_guard_acquire(&DAT_00481718), iVar4 != 0)) {
            FUN_00108914(&DAT_00481720);
            __cxa_guard_release(&DAT_00481718);
            __aeabi_atexit(&DAT_00481720,&LAB_00108af8_1,&DAT_004687e8);
          }
          iVar10 = iVar9 + iVar3;
          FUN_001044c0(&DAT_00481720,(int)__dest + iVar3,iVar12);
          iVar3 = *(int *)(param_1 + 4);
        }
      }
    }
  }
  if (4 < iVar3) {
    FUN_0004c444((int)__dest + iVar10,iVar5);
    FUN_000a4d88(iVar11,(int)__dest + iVar10 + 4);
    iVar3 = *(int *)(param_1 + 4);
    iVar5 = iVar5 + iVar10 + 4;
    if (6 < iVar3) {
      FUN_0004c444((int)__dest + iVar5,0x1814);
      memcpy((void *)((int)__dest + iVar5 + 4),(void *)(param_1 + 0x168),0x1814);
      iVar3 = *(int *)(param_1 + 4);
    }
  }
  if (iVar3 < 2) {
    uVar13 = FUN_0004c568(__dest,local_cb70);
  }
  else {
    uVar13 = FUN_0004c460();
  }
  *(undefined4 *)((int)__dest + 0x98) = uVar13;
  if (param_3 == 0) {
    std::ios_base::ios_base((ios_base *)local_c9fc);
    uVar13 = _cfsetispeed;
    pcVar16 = __stringstream;
    local_c988 = 0;
    local_c9fc[0] = (undefined **)pwrite;
    iVar3 = *(int *)(__stringstream + -0xc);
    pcStack_ca88 = pcVar16;
    local_c98c = param_3;
    local_c987 = local_c988;
    local_c984 = param_3;
    local_c980 = param_3;
    local_c97c = param_3;
    local_c978 = param_3;
    *(undefined4 *)((int)&pcStack_ca88 + iVar3) = _cfsetispeed;
    std::ios::init((streambuf *)((int)&pcStack_ca88 + iVar3));
    pcStack_ca88 = fprintf;
    local_c9fc[0] = (undefined **)std::streambuf::setp;
    std::filebuf::filebuf((filebuf *)local_ca84);
    std::ios::init((streambuf *)local_c9fc);
    iVar3 = std::filebuf::open(local_ca84,*param_2,0x14);
    if (iVar3 == 0) {
      std::ios::clear((char *)((int)&pcStack_ca88 + *(int *)(pcStack_ca88 + -0xc)),
                      *(uint *)((int)auStack_ca74 + *(int *)(pcStack_ca88 + -0xc)) | 4);
    }
    else {
      std::ios::clear((char *)((int)&pcStack_ca88 + *(int *)(pcStack_ca88 + -0xc)),0);
    }
    local_cb60 = param_3;
    if (local_c9e8 == 0) {
      std::ostream::write((char *)&pcStack_ca88,(int)__dest);
      iVar3 = std::filebuf::close();
      if (iVar3 == 0) {
        std::ios::clear((char *)((int)&pcStack_ca88 + *(int *)(pcStack_ca88 + -0xc)),
                        *(uint *)((int)auStack_ca74 + *(int *)(pcStack_ca88 + -0xc)) | 4);
      }
      local_cb60 = (uint)bVar1;
    }
    pcStack_ca88 = fprintf;
    local_c9fc[0] = (undefined **)std::streambuf::setp;
    local_ca84[0] = std::ios_base::Init::Init;
    std::filebuf::close();
    std::__basic_file<char>::~__basic_file(a_Stack_ca4c);
    local_ca84[0] = link;
    std::locale::~locale(alStack_ca68);
    pcStack_ca88 = pcVar16;
    *(undefined4 *)((int)&pcStack_ca88 + *(int *)(pcVar16 + -0xc)) = uVar13;
    local_c9fc[0] = (undefined **)pwrite;
    std::ios_base::~ios_base((ios_base *)local_c9fc);
  }
  else {
    FUN_0018fff0(&pcStack_ca88,param_2,0x14);
    if (iStack_9c == 0) {
      std::ostream::write((char *)&pcStack_ca88,(int)__dest);
      FUN_00190648(&pcStack_ca88);
      local_cb60 = param_3;
    }
    else {
      local_cb60 = 0;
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
  FUN_0024f8a8(&pcStack_ca88,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/map_file.cc",0xdb
              );
  poVar2 = (ostream *)FUN_0024ffcc(&pcStack_ca88);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"MapFileOutput::write(),file=",0x1c);
  poVar2 = std::__ostream_insert<char,std::char_traits<char>>(poVar2,(char *)*param_2,param_2[1]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",version=",9);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,*(int *)(param_1 + 4));
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",m_mapID=",9);
  poVar2 = std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",m_usageCount=",0xe);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,*(int *)(param_1 + 0x15c));
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",m_virtual_wall_line_count=",0x1b);
  poVar2 = std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",m_virtual_wall_quad_count=",0x1b);
  poVar2 = std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",m_virtual_wall_circular_count=",0x1f);
  poVar2 = std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",m_virtual_wall_polygon_count=",0x1e);
  poVar2 = std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",m_dock=(",9);
  poVar2 = std::ostream::_M_insert<double>((double)*(float *)(param_1 + 0x124));
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
  poVar2 = std::ostream::_M_insert<double>((double)*(float *)(param_1 + 0x128));
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
  poVar2 = std::ostream::_M_insert<double>((double)*(float *)(param_1 + 300));
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,*(int *)(param_1 + 0x130));
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,")",1);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",m_denoise=",0xb);
  poVar2 = std::ostream::_M_insert<bool>(SUB41(poVar2,0));
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
  poVar2 = std::ostream::_M_insert<double>((double)*(float *)(param_1 + 0x134));
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
  poVar2 = std::ostream::_M_insert<double>((double)*(float *)(param_1 + 0x138));
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
  poVar2 = std::ostream::_M_insert<double>((double)*(float *)(param_1 + 0x13c));
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",",1);
  poVar2 = std::ostream::_M_insert<double>((double)*(float *)(param_1 + 0x140));
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,")",1);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,",ret=",5);
  std::ostream::_M_insert<bool>(SUB41(poVar2,0));
  FUN_0024ff84(&pcStack_ca88);
  if (0x13 < *(int *)(param_1 + 0xec) - *(int *)(param_1 + 0xe8)) {
    iVar4 = 0;
    iVar3 = 0;
    do {
      FUN_0024f8a8(&pcStack_ca88,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/map_file.cc",
                   0xe8);
      poVar2 = (ostream *)FUN_0024ffcc(&pcStack_ca88);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,",polygon[",9);
      poVar2 = (ostream *)std::ostream::operator<<(poVar2,iVar3);
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,"].point_count=",0xe);
      std::ostream::operator<<(poVar2,*(int *)(*(int *)(param_1 + 0xe8) + iVar4));
      iVar3 = iVar3 + 1;
      FUN_0024ff84(&pcStack_ca88);
      iVar4 = iVar4 + 0x14;
    } while (iVar3 < (*(int *)(param_1 + 0xec) - *(int *)(param_1 + 0xe8) >> 2) * -0x33333333);
  }
  return local_cb60;
}

