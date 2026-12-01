// rea decompile_all
// name: FUN_001ca0cc
// address: 0x1ca0cc
// body: available
// range: 0x1ca0cc-0x1ca115 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ca0cc(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_001c8370();
  if (iVar1 == 8) {
    memcpy(param_1,&DAT_00470da8,0x10);
  }
  else {
    *param_1 = 0xc0000000;
    param_1[1] = 0x40000000;
    param_1[2] = 0x40800000;
    param_1[3] = 0x40800000;
  }
  return;
}

