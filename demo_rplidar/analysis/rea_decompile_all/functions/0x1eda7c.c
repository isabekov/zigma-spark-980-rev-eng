// rea decompile_all
// name: FUN_001eda7c
// address: 0x1eda7c
// body: available
// range: 0x1eda7c-0x1edad7 inclusive
// range: 0x1edae6-0x1edaed inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001eda7c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [8];
  code *local_14;
  
  FUN_001e949c(param_1);
  local_14 = pthread_create;
  uVar1 = FUN_001ebe60(param_2);
  FUN_001edf40(auStack_1c,uVar1);
  FUN_001edf80(auStack_20,auStack_1c);
  std::thread::_M_start_thread(param_1,auStack_20,local_14);
  FUN_001ec48e(auStack_20);
  return param_1;
}

