// rea decompile_all
// name: FUN_001f06e8
// address: 0x1f06e8
// body: available
// range: 0x1f06e8-0x1f074d inclusive
// range: 0x1f075c-0x1f0761 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f06e8(int param_1)

{
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  undefined1 auStack_28 [16];
  undefined4 local_18;
  undefined4 uStack_14;
  
  local_2c = FUN_001f0a78(param_1 + 0x18);
  FUN_001f0aac(auStack_30,&local_2c);
  FUN_001f0ad6(&local_18,param_1 + 0x14,auStack_30);
  FUN_001f0b18(auStack_28,local_18,uStack_14);
  FUN_001e972c(param_1,auStack_28,0);
  FUN_001e9b0e(auStack_28);
  return;
}

