// rea decompile_all
// name: FUN_001ef1ea
// address: 0x1ef1ea
// body: available
// range: 0x1ef1ea-0x1ef21f inclusive
// range: 0x1ef22e-0x1ef235 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001ef1ea(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_14 [8];
  
  FUN_001ed902(auStack_14);
  FUN_001ecb38(param_2);
  FUN_001ef300(param_1);
  FUN_001ec7b6(auStack_14);
  return param_1;
}

