// rea decompile_all
// name: FUN_00171688
// address: 0x171688
// body: available
// range: 0x171688-0x1719a1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_00171688(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  ostream *poVar6;
  undefined4 extraout_r1;
  int iVar7;
  code *pcVar8;
  void *pvVar9;
  undefined1 uVar10;
  int iVar11;
  undefined1 auStack_180 [8];
  undefined1 auStack_178 [8];
  uint local_170;
  undefined4 local_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  void *local_14c;
  undefined4 local_148;
  undefined4 local_144;
  code *local_140;
  uint local_13c;
  code *local_138 [3];
  uint auStack_12c [4];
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
  
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_0004be44();
  std::ios_base::ios_base((ios_base *)local_b0);
  uVar1 = _hypot;
  pcVar8 = _append;
  local_3c = 0;
  local_40 = 0;
  local_b0[0] = pwrite;
  local_3b = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_140 = pcVar8;
  *(undefined4 *)((int)&local_140 + *(int *)(_append + -0xc)) = _hypot;
  local_13c = 0;
  std::ios::init((streambuf *)((int)&local_140 + *(int *)(pcVar8 + -0xc)));
  local_140 = std::operator<<;
  local_b0[0] = std::filebuf::operator=;
  std::filebuf::filebuf((filebuf *)local_138);
  std::ios::init((streambuf *)local_b0);
  iVar4 = std::filebuf::open((filebuf *)local_138,*param_2,0xc);
  if (iVar4 == 0) {
    std::ios::clear((char *)((int)&local_140 + *(int *)(local_140 + -0xc)),
                    *(uint *)((int)auStack_12c + *(int *)(local_140 + -0xc)) | 4);
  }
  else {
    std::ios::clear((char *)((int)&local_140 + *(int *)(local_140 + -0xc)),0);
  }
  if (local_9c == 0) {
    std::istream::seekg(&local_140,2,0,0,2);
    std::istream::tellg();
    std::istream::seekg(&local_140,0,0,0,0);
    piVar5 = operator_new__(local_170);
    std::istream::read((char *)&local_140,(int)piVar5);
    if (local_170 != local_13c) {
      FUN_0024f8a8(auStack_180,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/maps_file.cc"
                   ,0x4c);
      poVar6 = (ostream *)FUN_0024ffcc(auStack_180);
      std::__ostream_insert<char,std::char_traits<char>>(poVar6,"MapsFile::parse(),read ",0x17);
      poVar6 = (ostream *)std::ostream::operator<<(poVar6,local_13c);
      std::__ostream_insert<char,std::char_traits<char>>(poVar6,"bytes,real=",0xb);
      std::ostream::operator<<(poVar6,local_170);
      uVar10 = 0;
      FUN_0024ff84(auStack_180);
      goto LAB_001718a0;
    }
    iVar11 = piVar5[0x45];
    piVar5[0x45] = 0;
    iVar4 = FUN_0004c568(piVar5,local_170);
    if (iVar11 == iVar4) {
      *(undefined1 *)(param_1 + 4) = 1;
      iVar7 = *piVar5;
      iVar4 = piVar5[4];
      iVar11 = piVar5[3];
      *(int *)(param_1 + 8) = iVar7;
      *(int *)(param_1 + 0xc) = iVar4;
      *(int *)(param_1 + 0x10) = iVar11;
      if (iVar7 != 0) {
        FUN_0004c45c(piVar5 + 0x46);
        FUN_001715f0(&local_15c,param_1,piVar5 + 0x47);
        uVar3 = local_148;
        pvVar2 = local_14c;
        pvVar9 = *(void **)(param_1 + 0x24);
        *(undefined4 *)(param_1 + 0x14) = local_15c;
        *(undefined4 *)(param_1 + 0x18) = uStack_158;
        *(undefined4 *)(param_1 + 0x1c) = uStack_154;
        *(undefined4 *)(param_1 + 0x20) = uStack_150;
        local_14c = (void *)0x0;
        local_148 = 0;
        *(void **)(param_1 + 0x24) = pvVar2;
        *(undefined4 *)(param_1 + 0x28) = uVar3;
        *(undefined4 *)(param_1 + 0x2c) = local_144;
        local_144 = 0;
        if (pvVar9 != (void *)0x0) {
          operator_delete(pvVar9);
          if (local_14c != (void *)0x0) {
            operator_delete(local_14c);
          }
        }
      }
    }
    operator_delete__(piVar5);
  }
  iVar4 = std::filebuf::close();
  if (iVar4 == 0) {
    std::ios::clear((char *)((int)&local_140 + *(int *)(local_140 + -0xc)),
                    *(uint *)((int)auStack_12c + *(int *)(local_140 + -0xc)) | 4);
  }
  FUN_0004be44();
  FUN_0024f8a8(auStack_178,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/map_file/maps_file.cc",
               0x6f);
  poVar6 = (ostream *)FUN_0024ffcc(auStack_178);
  std::__ostream_insert<char,std::char_traits<char>>(poVar6,"MapsFile::parse(),file=",0x17);
  poVar6 = std::__ostream_insert<char,std::char_traits<char>>(poVar6,(char *)*param_2,param_2[1]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar6,",version=",9);
  poVar6 = std::ostream::_M_insert<unsigned_long>((ulong)poVar6);
  std::__ostream_insert<char,std::char_traits<char>>(poVar6,",m_valid=",9);
  poVar6 = std::ostream::_M_insert<bool>(SUB41(poVar6,0));
  std::__ostream_insert<char,std::char_traits<char>>(poVar6,",m_uniqueID=",0xc);
  poVar6 = std::ostream::_M_insert<unsigned_long>((ulong)poVar6);
  std::__ostream_insert<char,std::char_traits<char>>(poVar6,",t=",3);
  std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar6));
  FUN_0024ff84(auStack_178);
  uVar10 = *(undefined1 *)(param_1 + 4);
LAB_001718a0:
  local_140 = std::operator<<;
  local_b0[0] = std::filebuf::operator=;
  local_138[0] = std::ios_base::Init::Init;
  std::filebuf::close();
  std::__basic_file<char>::~__basic_file(a_Stack_100);
  local_138[0] = link;
  std::locale::~locale(alStack_11c);
  local_140 = pcVar8;
  *(undefined4 *)((int)&local_140 + *(int *)(pcVar8 + -0xc)) = uVar1;
  local_13c = 0;
  local_b0[0] = pwrite;
  std::ios_base::~ios_base((ios_base *)local_b0);
  return uVar10;
}

