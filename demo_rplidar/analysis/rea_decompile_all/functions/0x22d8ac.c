// rea decompile_all
// name: FUN_0022d8ac
// address: 0x22d8ac
// body: available
// range: 0x22d8ac-0x22d91b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_0022d8ac(float *param_1)

{
  double dVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar3 = param_1[2];
  fVar2 = param_1[1];
  fVar6 = *param_1 * 0.0;
  fVar4 = fVar3 - fVar6;
  fVar5 = fVar2 * 0.0 - fVar3 * 0.0;
  fVar6 = fVar6 - fVar2;
  fVar4 = fVar4 + fVar4;
  fVar6 = fVar6 + fVar6;
  fVar5 = fVar5 + fVar5;
  dVar1 = atan2((double)((fVar3 * fVar5 - *param_1 * fVar6) + fVar4 * param_1[3] + 0.0),
                (double)((fVar2 * fVar6 - fVar3 * fVar4) + fVar5 * param_1[3] + 1.0));
  return (float)dVar1;
}

