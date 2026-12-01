// rea decompile_all
// name: FUN_001f5fd0
// address: 0x1f5fd0
// body: available
// range: 0x1f5fd0-0x1f609f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f5fd0(float param_1,int param_2,char param_3)

{
  float fVar1;
  float fVar2;
  
  if ((((param_3 != '\x01') && (0 < *(int *)(param_2 + 4))) && (0 < *(int *)(param_2 + 8))) &&
     (ABS(param_1) < 0.08726647)) {
    fVar1 = (float)FUN_001f5f84(*(int *)(param_2 + 4) - *(int *)(param_2 + 8));
    fVar2 = (float)FUN_000a2aa0();
    param_1 = fVar1 / (fVar2 / 1000.0) - param_1;
    if (ABS(param_1) < 0.17453294) {
      DAT_004d5ed8 = DAT_004d5ed8 * 0.95 + param_1 * 0.05;
    }
  }
  return;
}

