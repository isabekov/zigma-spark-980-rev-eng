// rea decompile_all
// name: FUN_001eb3ac
// address: 0x1eb3ac
// body: available
// range: 0x1eb3ac-0x1eb407 inclusive
// range: 0x1eb416-0x1eb41b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001eb3ac(bool param_1)

{
  ostream *poVar1;
  undefined4 uVar2;
  undefined1 auStack_10 [8];
  
  FUN_0024f8a8(auStack_10,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/mini_eslam/hoslam/rpc_interface.cpp"
               ,0x378);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_10);
  poVar1 = std::operator<<(poVar1,"set_laser_avoid:");
  std::ostream::operator<<(poVar1,param_1);
  FUN_0024ff84(auStack_10);
  uVar2 = FUN_0002a36c();
  FUN_000694dc(uVar2,param_1);
  return;
}

