// rea decompile_all
// name: FUN_003a7aec
// address: 0x3a7aec
// body: available
// range: 0x3a7aec-0x3a7b2d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a7aec(int param_1)

{
  undefined4 local_18;
  undefined4 uStack_14;
  
  *(undefined4 *)(param_1 + 0x40c) = 0x12;
  local_18 = 0x474e5089;
  uStack_14 = 0xa1a0a0d;
  FUN_003a49c0(param_1,(int)&local_18 + (uint)*(byte *)(param_1 + 0x2a5),
               8 - (uint)*(byte *)(param_1 + 0x2a5));
  if (*(byte *)(param_1 + 0x2a5) < 3) {
    *(uint *)(param_1 + 0x1bc) = *(uint *)(param_1 + 0x1bc) | 0x1000;
  }
  return;
}

