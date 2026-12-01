// rea decompile_all
// name: FUN_00343f68
// address: 0x343f68
// body: available
// range: 0x343f68-0x34402b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00343f68(undefined4 *param_1,float *param_2)

{
  double *pdVar1;
  double in_d0;
  double in_d1;
  float fVar2;
  float fVar3;
  double dVar4;
  double local_48;
  double local_40;
  undefined4 local_38;
  undefined4 local_34;
  
  sincos(in_d0 * 0.017453292519943295,&local_40,&local_48);
  param_1[10] = param_1 + 2;
  param_1[0xb] = param_1 + 0xc;
  *param_1 = 0x42ff0000;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[9] = 0;
  dVar4 = local_48 * in_d1;
  local_38 = 2;
  local_34 = 3;
  FUN_00284354(param_1,2,&local_38,6);
  fVar3 = param_2[1];
  local_40 = local_40 * in_d1;
  fVar2 = *param_2;
  pdVar1 = (double *)param_1[4];
  *pdVar1 = dVar4;
  pdVar1[1] = local_40;
  pdVar1[3] = -local_40;
  pdVar1[4] = dVar4;
  pdVar1[5] = (1.0 - dVar4) * (double)fVar3 + local_40 * (double)fVar2;
  pdVar1[2] = (1.0 - dVar4) * (double)fVar2 - local_40 * (double)fVar3;
  return param_1;
}

