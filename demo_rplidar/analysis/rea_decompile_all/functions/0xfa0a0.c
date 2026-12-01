// rea decompile_all
// name: FUN_000fa0a0
// address: 0xfa0a0
// body: available
// range: 0xfa0a0-0xfa1a1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000fa0a0(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = *param_1 * *param_1 + 0.0 + param_1[1] * param_1[1] + param_1[2] * param_1[2];
  if (fVar1 < 0.0) {
    sqrtf(fVar1);
  }
  fVar3 = 1.0 / SQRT(fVar1);
  fVar1 = *param_1 * fVar3;
  fVar2 = param_1[1] * fVar3;
  fVar3 = param_1[2] * fVar3;
  *param_1 = fVar1;
  param_1[1] = fVar2;
  param_1[2] = fVar3;
  fVar4 = param_1[3] * fVar1 + 0.0 + param_1[4] * fVar2 + fVar3 * param_1[5];
  fVar6 = param_1[3] - fVar4 * fVar1;
  fVar5 = param_1[4] - fVar4 * fVar2;
  fVar2 = param_1[5] - fVar4 * fVar3;
  fVar1 = fVar6 * fVar6 + 0.0 + fVar5 * fVar5 + fVar2 * fVar2;
  if (fVar1 < 0.0) {
    sqrtf(fVar1);
  }
  fVar1 = 1.0 / SQRT(fVar1);
  fVar6 = fVar1 * fVar6;
  fVar5 = fVar1 * fVar5;
  fVar2 = fVar2 * fVar1;
  param_1[3] = fVar6;
  param_1[4] = fVar5;
  param_1[5] = fVar2;
  param_1[8] = fVar5 * *param_1 - fVar6 * param_1[1];
  param_1[6] = fVar2 * param_1[1] - fVar5 * param_1[2];
  param_1[7] = fVar6 * param_1[2] - fVar2 * *param_1;
  return;
}

