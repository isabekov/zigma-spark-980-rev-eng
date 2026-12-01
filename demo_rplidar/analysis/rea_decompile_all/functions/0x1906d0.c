// rea decompile_all
// name: FUN_001906d0
// address: 0x1906d0
// body: available
// range: 0x1906d0-0x1908ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_001906d0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  ostream *poVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  code *pcVar7;
  code *local_140 [2];
  code *local_138 [3];
  uint auStack_12c [4];
  locale alStack_11c [28];
  __basic_file<char> a_Stack_100 [80];
  code *local_b0 [28];
  undefined4 local_40;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  if (DAT_004cfd34 == '\0') {
    iVar3 = FUN_0018e3fc();
    return iVar3;
  }
  FUN_0024f8a8(local_140,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/zlog.cc",0x3c9
              );
  poVar2 = (ostream *)FUN_0024ffcc(local_140);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"zlog copy ",10);
  poVar2 = std::__ostream_insert<char,std::char_traits<char>>(poVar2,(char *)*param_1,param_1[1]);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2," -> ",4);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,(char *)*param_2,param_2[1]);
  FUN_0024ff84(local_140);
  std::ios_base::ios_base((ios_base *)local_b0);
  uVar1 = _hypot;
  pcVar7 = _append;
  local_3c = 0;
  local_40 = 0;
  local_b0[0] = pwrite;
  local_3b = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_140[0] = pcVar7;
  *(undefined4 *)((int)local_140 + *(int *)(_append + -0xc)) = _hypot;
  local_140[1] = (code *)0x0;
  std::ios::init((streambuf *)((int)local_140 + *(int *)(pcVar7 + -0xc)));
  local_140[0] = std::operator<<;
  local_b0[0] = std::filebuf::operator=;
  std::filebuf::filebuf((filebuf *)local_138);
  std::ios::init((streambuf *)local_b0);
  iVar3 = std::filebuf::open((filebuf *)local_138,*param_1,8);
  if (iVar3 == 0) {
    std::ios::clear((char *)((int)local_140 + *(int *)(local_140[0] + -0xc)),
                    *(uint *)((int)auStack_12c + *(int *)(local_140[0] + -0xc)) | 4);
  }
  else {
    std::ios::clear((char *)((int)local_140 + *(int *)(local_140[0] + -0xc)),0);
  }
  iVar3 = std::__basic_file<char>::is_open();
  if (iVar3 != 0) {
    if (DAT_004cfd38 != (code *)0x0) {
      iVar4 = (*DAT_004cfd38)(*param_2,0x241);
      if (-1 < iVar4) {
        pvVar5 = operator_new__(0x8000);
        while( true ) {
          iVar6 = std::istream::read((char *)local_140,(int)pvVar5);
          if (*(int *)(iVar6 + 4) == 0) break;
          if (DAT_004cfd3c != (code *)0x0) {
            (*DAT_004cfd3c)(iVar4,pvVar5);
          }
        }
        operator_delete__(pvVar5);
        iVar6 = std::filebuf::close();
        if (iVar6 == 0) {
          std::ios::clear((char *)((int)local_140 + *(int *)(local_140[0] + -0xc)),
                          *(uint *)((int)auStack_12c + *(int *)(local_140[0] + -0xc)) | 4);
        }
        if (DAT_004cfd40 != (code *)0x0) {
          (*DAT_004cfd40)(iVar4);
        }
        goto LAB_0019083c;
      }
    }
    iVar3 = std::filebuf::close();
    if (iVar3 == 0) {
      std::ios::clear((char *)((int)local_140 + *(int *)(local_140[0] + -0xc)),
                      *(uint *)((int)auStack_12c + *(int *)(local_140[0] + -0xc)) | 4);
    }
  }
  iVar3 = 0;
LAB_0019083c:
  local_140[0] = std::operator<<;
  local_b0[0] = std::filebuf::operator=;
  local_138[0] = std::ios_base::Init::Init;
  std::filebuf::close();
  std::__basic_file<char>::~__basic_file(a_Stack_100);
  local_138[0] = link;
  std::locale::~locale(alStack_11c);
  local_140[0] = pcVar7;
  *(undefined4 *)((int)local_140 + *(int *)(pcVar7 + -0xc)) = uVar1;
  local_140[1] = (code *)0x0;
  local_b0[0] = pwrite;
  std::ios_base::~ios_base((ios_base *)local_b0);
  return iVar3;
}

