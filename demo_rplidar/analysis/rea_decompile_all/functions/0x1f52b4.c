// rea decompile_all
// name: FUN_001f52b4
// address: 0x1f52b4
// body: available
// range: 0x1f52b4-0x1f539b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_001f52b4(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float local_c;
  
  fVar1 = (float)FUN_000a2ae0();
  fVar2 = fVar1 / 2000.0 + 0.125;
  fVar1 = (float)FUN_000a2ae0();
  fVar3 = fVar1 / 2000.0 + 0.01;
  fVar1 = (float)FUN_001cfe0c();
  local_c = 1.0;
  if (fVar3 <= param_1) {
    if (param_1 < fVar2) {
      local_c = 300.0 / ((param_1 - fVar3) * ((300.0 - fVar1) / (fVar2 - fVar3)) + fVar1);
    }
  }
  else {
    local_c = 300.0 / fVar1;
  }
  return local_c;
}

