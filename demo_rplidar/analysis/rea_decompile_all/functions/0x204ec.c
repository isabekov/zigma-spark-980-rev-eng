// rea decompile_all
// name: FUN_000204ec
// address: 0x204ec
// body: available
// range: 0x204ec-0x205d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000204ec(float *param_1)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  pfVar1 = (float *)thunk_FUN_001cf320();
  fVar2 = *pfVar1;
  fVar4 = param_1[1];
  fVar3 = (float)FUN_0001fa24((pfVar1[1] - param_1[1]) / param_1[3]);
  param_1[1] = fVar4 + fVar3 * param_1[3];
  fVar3 = *param_1;
  fVar2 = (float)FUN_0001fa64((fVar2 - *param_1) / param_1[2]);
  *param_1 = fVar3 + fVar2 * param_1[2];
  FUN_00025ffc("curpose_in_rect:%f,%f,%f,%f","curpose_in_rect:%f,%f,%f,%f",SUB84((double)*param_1,0)
               ,(int)((ulonglong)(double)*param_1 >> 0x20),(double)param_1[1],(double)param_1[2],
               (double)param_1[3]);
  return;
}

