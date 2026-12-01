// rea decompile_all
// name: FUN_001ebf9a
// address: 0x1ebf9a
// body: available
// range: 0x1ebf9a-0x1ebfdd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ebf9a(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [16];
  
  std::chrono::_V2::steady_clock::now();
  iVar1 = FUN_001ebec8(auStack_20,param_1);
  if (iVar1 != 0) {
    FUN_001ebf5e(auStack_18,param_1,auStack_20);
    FUN_001ec8c8(auStack_18);
  }
  return;
}

