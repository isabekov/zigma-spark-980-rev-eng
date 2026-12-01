// rea decompile_all
// name: FUN_001dd5c4
// address: 0x1dd5c4
// body: available
// range: 0x1dd5c4-0x1dd6f5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001dd5c4(float param_1)

{
  float *pfVar1;
  undefined4 uVar2;
  float local_34;
  
  pfVar1 = (float *)FUN_001dd0e4();
  local_34 = param_1;
  if ((ABS(DAT_004d3b50 - DAT_004d3b58) <= -param_1 + -param_1) &&
     (ABS(DAT_004d3b54 - DAT_004d3b5c) <= -param_1 + -param_1)) {
    local_34 = 0.0;
  }
  if ((((*pfVar1 <= DAT_004d3b50 - local_34) || (DAT_004d3b58 + local_34 <= *pfVar1)) ||
      (DAT_004d3b54 + local_34 <= pfVar1[1])) || (pfVar1[1] <= DAT_004d3b5c - local_34)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

