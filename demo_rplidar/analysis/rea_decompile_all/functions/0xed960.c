// rea decompile_all
// name: FUN_000ed960
// address: 0xed960
// body: available
// range: 0xed960-0xed9bd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_000ed960(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  double dVar4;
  undefined4 local_28;
  undefined4 uStack_24;
  double local_20;
  
  dVar4 = *(double *)(param_2 + 4);
  uVar2 = *param_2;
  uVar3 = param_2[1];
  uVar1 = param_2[3];
  param_1[2] = param_2[2];
  param_1[3] = uVar1;
  *param_1 = uVar2;
  param_1[1] = uVar3;
  *(undefined8 *)(param_1 + 4) = 0;
  sincos(dVar4 * 0.5,&local_20,(double *)&local_28);
  *(double *)(param_1 + 0xc) = local_20;
  param_1[0xe] = local_28;
  param_1[0xf] = uStack_24;
  *(double *)(param_1 + 8) = local_20 * 0.0;
  *(double *)(param_1 + 10) = local_20 * 0.0;
  return param_1;
}

