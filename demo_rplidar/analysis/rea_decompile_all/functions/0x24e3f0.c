// rea decompile_all
// name: FUN_0024e3f0
// address: 0x24e3f0
// body: available
// range: 0x24e3f0-0x24e407 inclusive
// range: 0x24e418-0x24e43d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined * FUN_0024e3f0(undefined4 param_1)

{
  undefined *puVar1;
  
  switch(param_1) {
  case 0:
    puVar1 = &DAT_003ebec8;
    break;
  case 1:
    puVar1 = &DAT_003ebf10;
    break;
  case 2:
    puVar1 = &DAT_003ebf14;
    break;
  case 3:
    puVar1 = &DAT_003ebf18;
    break;
  default:
    puVar1 = (undefined *)0x0;
  }
  return puVar1;
}

