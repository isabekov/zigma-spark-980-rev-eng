// rea decompile_all
// name: FUN_001dd74c
// address: 0x1dd74c
// body: available
// range: 0x1dd74c-0x1dd87d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001dd74c(float param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float local_34;
  
  pfVar1 = (float *)FUN_001dd0e4();
  fVar2 = *pfVar1;
  fVar3 = pfVar1[1];
  fVar5 = (float)FUN_001dd718(DAT_004d3b50 - DAT_004d3b58);
  fVar6 = (float)FUN_001dd718(DAT_004d3b54 - DAT_004d3b5c);
  local_34 = param_1;
  if ((fVar5 <= param_1 + param_1) && (fVar6 <= param_1 + param_1)) {
    local_34 = 0.0;
  }
  if ((((fVar2 < DAT_004d3b50 + local_34) || (DAT_004d3b58 - local_34 < fVar2)) ||
      (DAT_004d3b54 - local_34 < fVar3)) || (fVar3 < DAT_004d3b5c + local_34)) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  return uVar4;
}

