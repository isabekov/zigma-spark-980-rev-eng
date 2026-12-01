// rea decompile_all
// name: FUN_000b8aec
// address: 0xb8aec
// body: available
// range: 0xb8aec-0xb8bb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000b8aec(int param_1)

{
  ostream *poVar1;
  undefined1 auStack_28 [12];
  
  FUN_0024f8a8(auStack_28,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
               0xf90);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_28);
  std::operator<<(poVar1," wrong_map_reset, begin");
  FUN_0024ff84(auStack_28);
  FUN_000294b0((pthread_mutex_t *)(param_1 + 0x4708));
  *(undefined1 *)(param_1 + 0xbd4) = 0;
  *(undefined4 *)(param_1 + 0xbcc) = *(undefined4 *)(param_1 + 0xbc8);
  *(undefined4 *)(param_1 + 0xbd8) = 0;
  *(undefined4 *)(param_1 + 0xbdc) = 0;
  FUN_000b8a04(param_1,param_1 + 0x5e0,param_1 + 0x670,param_1 + 0x688,param_1 + 0xb34,
               param_1 + 0xb78,param_1 + 3000);
  *(undefined1 *)(param_1 + 0xbe0) = 0;
  *(undefined4 *)(param_1 + 0xbe8) = 0;
  *(undefined4 *)(param_1 + 0xbec) = 0;
  *(undefined4 *)(param_1 + 0xbf0) = 0;
  *(undefined4 *)(param_1 + 0xbf4) = 0;
  FUN_0024f8a8(auStack_28,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
               0xf97);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_28);
  std::operator<<(poVar1," wrong_map_reset, end");
  FUN_0024ff84(auStack_28);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x4708));
  return;
}

