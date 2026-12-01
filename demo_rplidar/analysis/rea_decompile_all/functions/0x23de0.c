// rea decompile_all
// name: FUN_00023de0
// address: 0x23de0
// body: available
// range: 0x23de0-0x23e63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00023de0(short *param_1,short *param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (float)thunk_FUN_000a2ae0();
  fVar2 = (float)thunk_FUN_000a2ae0();
  fVar1 = (fVar1 + fVar1) * (fVar2 + fVar2);
  return (uint)(((int)param_1[1] - (int)param_2[1]) * ((int)param_1[1] - (int)param_2[1]) +
               ((int)*param_1 - (int)*param_2) * ((int)*param_1 - (int)*param_2)) <
         (uint)(0.0 < fVar1) * (int)fVar1;
}

