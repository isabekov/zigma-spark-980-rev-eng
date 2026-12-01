// rea decompile_all
// name: FUN_001d777c
// address: 0x1d777c
// body: available
// range: 0x1d777c-0x1d781f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_001d777c(short *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar7 = *param_2;
  fVar1 = (float)FUN_001d76ec((int)*param_1);
  fVar2 = (float)FUN_001d76ec((int)param_1[3]);
  fVar3 = (float)FUN_001d76ec((int)param_1[1]);
  fVar8 = param_2[1];
  fVar4 = (float)FUN_001d76ec((int)param_1[1]);
  fVar5 = (float)FUN_001d76ec((int)param_1[2]);
  fVar6 = (float)FUN_001d76ec((int)*param_1);
  return (fVar7 - fVar1) * (fVar2 - fVar3) - (fVar8 - fVar4) * (fVar5 - fVar6);
}

