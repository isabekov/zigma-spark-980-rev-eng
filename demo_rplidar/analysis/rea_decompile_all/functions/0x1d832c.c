// rea decompile_all
// name: FUN_001d832c
// address: 0x1d832c
// body: available
// range: 0x1d832c-0x1d850f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_001d832c(float param_1,float param_2,float param_3,float param_4,float param_5,
                  float param_6)

{
  float fVar1;
  
  fVar1 = ((param_5 - param_1) * (param_3 - param_1) + (param_6 - param_2) * (param_4 - param_2)) /
          ((param_3 - param_1) * (param_3 - param_1) + (param_4 - param_2) * (param_4 - param_2));
  if (0.0 <= fVar1) {
    if (fVar1 <= 1.0) {
      param_1 = (param_3 - param_1) * fVar1 + param_1;
      param_2 = (param_4 - param_2) * fVar1 + param_2;
      fVar1 = sqrtf((param_5 - param_1) * (param_5 - param_1) +
                    (param_6 - param_2) * (param_6 - param_2));
    }
    else {
      fVar1 = sqrtf((param_5 - param_3) * (param_5 - param_3) +
                    (param_6 - param_4) * (param_6 - param_4));
    }
  }
  else {
    fVar1 = sqrtf((param_5 - param_1) * (param_5 - param_1) +
                  (param_6 - param_2) * (param_6 - param_2));
  }
  return fVar1;
}

