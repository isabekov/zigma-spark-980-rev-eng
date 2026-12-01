// rea decompile_all
// name: FUN_00250b4c
// address: 0x250b4c
// body: available
// range: 0x250b4c-0x250dcd inclusive
// range: 0x250e0e-0x250e1b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x00250bf2 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4
FUN_00250b4c(undefined4 param_1,int param_2,char *param_3,int param_4,int *param_5,char *param_6,
            uint param_7)

{
  undefined4 uVar1;
  ostream *poVar2;
  int iVar3;
  ostringstream aoStack_114 [64];
  undefined1 auStack_d4 [136];
  string asStack_4c [24];
  allocator aaStack_34 [4];
  string asStack_30 [24];
  allocator aaStack_18 [4];
  int local_14;
  
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_4c,param_6,param_7,aaStack_34);
  std::__cxx11::ostringstream::ostringstream(aoStack_114,asStack_4c,0x10);
  std::__cxx11::string::~string(asStack_4c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_34);
  std::ios::fill((char)auStack_d4);
  local_14 = -param_5[8];
  std::operator<<((ostream *)aoStack_114,*(&PTR_DAT_004627f8)[param_2]);
  uVar1 = FUN_002535a8(2);
  poVar2 = std::operator<<(uVar1,uVar1);
  std::ostream::operator<<(poVar2,param_5[4] + 1);
  uVar1 = FUN_002535a8(2);
  poVar2 = std::operator<<(uVar1,uVar1);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,param_5[3]);
  std::operator<<(poVar2,' ');
  uVar1 = FUN_002535a8(2);
  poVar2 = std::operator<<(uVar1,uVar1);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,param_5[2]);
  std::operator<<(poVar2,':');
  uVar1 = FUN_002535a8(2);
  poVar2 = std::operator<<(uVar1,uVar1);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,param_5[1]);
  std::operator<<(poVar2,':');
  uVar1 = FUN_002535a8(2);
  poVar2 = std::operator<<(uVar1,uVar1);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,*param_5);
  std::operator<<(poVar2,'.');
  uVar1 = FUN_002535a8(6);
  poVar2 = std::operator<<(uVar1,uVar1);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,local_14);
  std::operator<<(poVar2,' ');
  uVar1 = FUN_00254362(0x20);
  std::operator<<(uVar1,uVar1);
  uVar1 = FUN_002535a8(5);
  poVar2 = std::operator<<(uVar1,uVar1);
  iVar3 = FUN_00255fb0();
  std::ostream::operator<<(poVar2,iVar3);
  uVar1 = FUN_00254362(0x30);
  poVar2 = std::operator<<(uVar1,uVar1);
  poVar2 = std::operator<<(poVar2,' ');
  poVar2 = std::operator<<(poVar2,param_3);
  poVar2 = std::operator<<(poVar2,':');
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,param_4);
  std::operator<<(poVar2,"] ");
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_30,param_6,param_7,aaStack_18);
  std::operator<<((ostream *)aoStack_114,asStack_30);
  std::__cxx11::string::~string(asStack_30);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  std::__cxx11::ostringstream::str();
  std::__cxx11::ostringstream::~ostringstream(aoStack_114);
  return param_1;
}

