// rea decompile_all
// name: FUN_000af814
// address: 0xaf814
// body: available
// range: 0xaf814-0xaf983 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000af814(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  undefined4 local_184;
  undefined4 local_180;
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
  
  memset(&local_184,0,0x48);
  local_184 = *(undefined4 *)(param_1 + 0x46d0);
  local_180 = *(undefined4 *)(param_1 + 0x46d4);
  std::ios_base::ios_base((ios_base *)local_b0);
  uVar1 = _cfsetispeed;
  pcVar3 = __stringstream;
  local_3c = 0;
  local_40 = 0;
  local_b0[0] = pwrite;
  local_3b = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  iVar2 = *(int *)(__stringstream + -0xc);
  local_13c = pcVar3;
  *(undefined4 *)((int)&local_13c + iVar2) = _cfsetispeed;
  std::ios::init((streambuf *)((int)&local_13c + iVar2));
  local_13c = fprintf;
  local_b0[0] = std::streambuf::setp;
  std::filebuf::filebuf((filebuf *)local_138);
  std::ios::init((streambuf *)local_b0);
  iVar2 = std::filebuf::open((filebuf *)local_138,*param_2,0x14);
  if (iVar2 == 0) {
    std::ios::clear((char *)((int)&local_13c + *(int *)(local_13c + -0xc)),
                    *(uint *)((int)auStack_128 + *(int *)(local_13c + -0xc)) | 4);
  }
  else {
    std::ios::clear((char *)((int)&local_13c + *(int *)(local_13c + -0xc)),0);
  }
  if (local_9c == 0) {
    std::ostream::write((char *)&local_13c,(int)&local_184);
    std::ostream::write((char *)&local_13c,param_1 + 0xe80);
    std::ostream::write((char *)&local_13c,param_1 + 0x2aa8);
    iVar2 = std::filebuf::close();
    if (iVar2 == 0) {
      std::ios::clear((char *)((int)&local_13c + *(int *)(local_13c + -0xc)),
                      *(uint *)((int)auStack_128 + *(int *)(local_13c + -0xc)) | 4);
    }
  }
  local_13c = fprintf;
  local_b0[0] = std::streambuf::setp;
  local_138[0] = std::ios_base::Init::Init;
  std::filebuf::close();
  std::__basic_file<char>::~__basic_file(a_Stack_100);
  local_138[0] = link;
  std::locale::~locale(alStack_11c);
  local_13c = pcVar3;
  *(undefined4 *)((int)&local_13c + *(int *)(pcVar3 + -0xc)) = uVar1;
  local_b0[0] = pwrite;
  std::ios_base::~ios_base((ios_base *)local_b0);
  return;
}

