// rea decompile_all
// name: FUN_000b8d5c
// address: 0xb8d5c
// body: available
// range: 0xb8d5c-0xb8e63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000b8d5c(int param_1)

{
  ostream *poVar1;
  undefined1 *local_30 [2];
  undefined1 auStack_28 [16];
  
  FUN_0024f8a8(local_30,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
               0x4f1);
  poVar1 = (ostream *)FUN_0024ffcc(local_30);
  std::operator<<(poVar1,"Relocation::localMapsDelete(),start");
  FUN_0024ff84(local_30);
  FUN_000ad0b4(local_30,"./map");
  FUN_0004ed20(local_30);
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
  FUN_00060c94();
  FUN_0017246c();
  FUN_00060c94();
  FUN_001721b4();
  FUN_000adb8c(param_1);
  FUN_000adadc(param_1);
  FUN_000b8c0c(param_1);
  FUN_0024f8a8(local_30,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
               0x2165);
  poVar1 = (ostream *)FUN_0024ffcc(local_30);
  std::operator<<(poVar1,"rrmi");
  FUN_0024ff84(local_30);
  *(undefined1 *)(param_1 + 0x4754) = 0;
  *(undefined4 *)(param_1 + 0x475c) = *(undefined4 *)(param_1 + 0x4758);
  *(undefined1 *)(param_1 + 0x4756) = 0;
  FUN_000ad0b4(local_30,"");
  FUN_000294b0((pthread_mutex_t *)(param_1 + 0xcf4));
  std::__cxx11::string::_M_assign((string *)(param_1 + 0xcdc));
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xcf4));
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
  FUN_0024f8a8(local_30,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
               0x506);
  poVar1 = (ostream *)FUN_0024ffcc(local_30);
  std::operator<<(poVar1,"Relocation::localMapsDelete() end");
  FUN_0024ff84(local_30);
  return;
}

