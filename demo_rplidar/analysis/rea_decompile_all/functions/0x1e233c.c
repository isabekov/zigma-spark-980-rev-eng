// rea decompile_all
// name: FUN_001e233c
// address: 0x1e233c
// body: available
// range: 0x1e233c-0x1e2455 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001e233c(float *param_1,float *param_2)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar3 = *param_1 - param_1[5];
  fVar4 = param_1[1] - param_1[6];
  if (0.0 <= fVar3) {
    fVar2 = fVar3;
  }
  else {
    fVar2 = -fVar3;
  }
  if (0.0 <= fVar4) {
    fVar5 = fVar4;
  }
  else {
    fVar5 = -fVar4;
  }
  if (fVar2 <= fVar5) {
    if (0.0 <= *param_2 - param_1[5]) {
      bVar1 = 0.0 < fVar4;
    }
    else {
      bVar1 = fVar4 < 0.0;
    }
  }
  else if (param_2[1] - param_1[6] <= 0.0) {
    bVar1 = 0.0 < fVar3;
  }
  else {
    bVar1 = fVar3 < 0.0;
  }
  return bVar1;
}

