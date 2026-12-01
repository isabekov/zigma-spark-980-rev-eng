// rea decompile_all
// name: FUN_001f4dd8
// address: 0x1f4dd8
// body: available
// range: 0x1f4dd8-0x1f4e7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f4dd8(uint param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  uint local_18;
  float local_14;
  
  local_14 = 0.0;
  for (local_18 = 0; local_18 < 6; local_18 = local_18 + 1) {
    if ((param_1 & *(uint *)(&DAT_003e5d20 + local_18 * 4)) != 0) {
      local_14 = *(float *)(&DAT_003e5d08 + local_18 * 4);
    }
  }
  fVar1 = (float)FUN_000a2ae0();
  fVar2 = cosf(local_14);
  *param_2 = (fVar1 / 2000.0) * fVar2;
  fVar1 = (float)FUN_000a2ae0();
  fVar2 = sinf(local_14);
  param_2[1] = (fVar1 / 2000.0) * fVar2;
  param_2[2] = local_14;
  return;
}

