// rea decompile_all
// name: FUN_00036c74
// address: 0x36c74
// body: available
// range: 0x36c74-0x36d0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double * FUN_00036c74(double *param_1,int param_2)

{
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  double local_38;
  double local_30;
  double local_28;
  
  local_68 = *(undefined4 *)(param_2 + 0x38);
  uStack_64 = *(undefined4 *)(param_2 + 0x3c);
  local_78 = -*(double *)(param_2 + 0x28);
  local_80 = -*(double *)(param_2 + 0x20);
  local_70 = -*(double *)(param_2 + 0x30);
  FUN_00036bac(&local_38,&local_80,param_2);
  *param_1 = -local_38;
  param_1[1] = -local_30;
  param_1[2] = -local_28;
  *(undefined4 *)(param_1 + 4) = (undefined4)local_80;
  *(undefined4 *)((int)param_1 + 0x24) = local_80._4_4_;
  *(undefined4 *)(param_1 + 5) = (undefined4)local_78;
  *(undefined4 *)((int)param_1 + 0x2c) = local_78._4_4_;
  *(undefined4 *)(param_1 + 6) = (undefined4)local_70;
  *(undefined4 *)((int)param_1 + 0x34) = local_70._4_4_;
  *(undefined4 *)(param_1 + 7) = local_68;
  *(undefined4 *)((int)param_1 + 0x3c) = uStack_64;
  return param_1;
}

