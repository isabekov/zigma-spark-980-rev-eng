// rea decompile_all
// name: FUN_001000f4
// address: 0x1000f4
// body: available
// range: 0x1000f4-0x10014d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_001000f4(int param_1,int param_2,int param_3)

{
  double dVar1;
  double dVar2;
  
  dVar1 = (double)(*(float *)(*(int *)(param_1 + 0x48) + param_2 * 4) -
                  *(float *)(*(int *)(param_1 + 0x48) + param_3 * 4));
  dVar2 = (double)(*(float *)(param_2 * 4 + *(int *)(param_1 + 0x54)) -
                  *(float *)(*(int *)(param_1 + 0x54) + param_3 * 4));
  dVar1 = dVar1 * dVar1 + dVar2 * dVar2;
  if (dVar1 < 0.0) {
    sqrt(dVar1);
  }
  return (float)SQRT(dVar1);
}

