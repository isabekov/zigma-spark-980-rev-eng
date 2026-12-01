// rea decompile_all
// name: FUN_000ae048
// address: 0xae048
// body: available
// range: 0xae048-0xae0d9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000ae048(int param_1,int param_2,int param_3)

{
  ostream *poVar1;
  int *piVar2;
  undefined1 auStack_20 [8];
  
  FUN_0024f8a8(auStack_20,"E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc",
               0x70b);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_20);
  std::operator<<(poVar1,"Relocation::ClearMemoryCleanInfo");
  FUN_0024ff84(auStack_20);
  if (param_2 != 0) {
    FUN_000a8c44();
    FUN_0002f51c();
    FUN_0002a36c();
    FUN_00062f48();
  }
  if (param_3 == 0) {
    return;
  }
  FUN_000294b0((pthread_mutex_t *)(param_1 + 0x554));
  piVar2 = (int *)FUN_0002a36c();
  (**(code **)(*piVar2 + 0x10))();
  FUN_00029eac();
  FUN_0010424c();
  FUN_00029f14();
  FUN_001087ec();
  FUN_000a8c44();
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x554));
  return;
}

