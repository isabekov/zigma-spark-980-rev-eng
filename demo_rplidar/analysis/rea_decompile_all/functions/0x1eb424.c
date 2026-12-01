// rea decompile_all
// name: FUN_001eb424
// address: 0x1eb424
// body: available
// range: 0x1eb424-0x1eb45f inclusive
// range: 0x1eb46c-0x1eb471 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001eb424(void)

{
  ostream *poVar1;
  undefined1 auStack_10 [8];
  
  FUN_0024f8a8(auStack_10,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/mini_eslam/hoslam/rpc_interface.cpp"
               ,0x381);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_10);
  std::operator<<(poVar1,"RequestTrajectoryNode");
  FUN_0024ff84(auStack_10);
  FUN_00048dfc(0x28);
  return;
}

