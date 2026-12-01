// rea decompile_all
// name: FUN_000b4048
// address: 0xb4048
// body: available
// range: 0xb4048-0xb40e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000b4048(int param_1,int *param_2)

{
  ostream *poVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_20 [8];
  
  FUN_0024f8a8(auStack_20,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
               0x1a0b);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_20);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"SetRoomInfoToBackups(rooms=",0x1b);
  poVar1 = std::ostream::_M_insert<unsigned_long>((ulong)poVar1);
  std::operator<<(poVar1,")");
  FUN_0024ff84(auStack_20);
  FUN_000294b0((pthread_mutex_t *)(param_1 + 0xd4c));
  iVar2 = param_2[1];
  iVar3 = *param_2;
  *(undefined4 *)(param_1 + 0xc84) = 1;
  *(int *)(param_1 + 0xc94) = (iVar2 - iVar3 >> 2) * -0x2b1da461;
  FUN_0006caac(param_1 + 0xc98,param_2);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xd4c));
  return;
}

