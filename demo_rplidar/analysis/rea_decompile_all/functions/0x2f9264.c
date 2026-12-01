// rea decompile_all
// name: FUN_002f9264
// address: 0x2f9264
// body: available
// range: 0x2f9264-0x2f9297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_002f9264(void)

{
  uint *puVar1;
  uint in_r3;
  uint in_fpscr;
  uint uVar2;
  
  puVar1 = (uint *)FUN_002f8f4c();
  if (puVar1 == (uint *)0x0) {
    return in_r3;
  }
  if ((*puVar1 & 7) == 1) {
    return puVar1[2];
  }
  if ((*puVar1 & 7) == 2) {
    uVar2 = VectorFloatToSigned(*(undefined8 *)(puVar1 + 2),(byte)(in_fpscr >> 0x16) & 3);
    return uVar2;
  }
  return 0x7fffffff;
}

