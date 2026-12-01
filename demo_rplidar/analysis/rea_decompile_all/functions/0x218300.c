// rea decompile_all
// name: FUN_00218300
// address: 0x218300
// body: available
// range: 0x218300-0x218349 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00218300(long *param_1,float *param_2,float *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar6 = *param_2;
  fVar4 = param_3[1];
  fVar5 = param_3[2];
  lVar1 = lroundf(*param_3 / fVar6);
  lVar2 = lroundf(fVar4 / fVar6);
  lVar3 = lroundf(fVar5 / fVar6);
  param_1[2] = lVar3;
  *param_1 = lVar1;
  param_1[1] = lVar2;
  return param_1;
}

