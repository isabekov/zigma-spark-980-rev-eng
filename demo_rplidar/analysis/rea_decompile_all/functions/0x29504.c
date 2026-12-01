// rea decompile_all
// name: FUN_00029504
// address: 0x29504
// body: available
// range: 0x29504-0x2957b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_00029504(float param_1,float param_2)

{
  float fVar1;
  float fVar2;
  
  fVar2 = (param_1 - param_2) + 3.1415927;
  if (6.2831855 < fVar2) {
    fVar1 = floorf(fVar2 / 6.2831855);
    return (fVar2 - fVar1 * 6.2831855) - 3.1415927;
  }
  if (0.0 <= fVar2) {
    return fVar2 - 3.1415927;
  }
  fVar1 = floorf(-fVar2 / 6.2831855);
  return (fVar2 + (fVar1 + 1.0) * 6.2831855) - 3.1415927;
}

