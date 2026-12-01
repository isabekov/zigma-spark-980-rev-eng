// rea decompile_all
// name: FUN_00036d10
// address: 0x36d10
// body: available
// range: 0x36d10-0x36e8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00036d10(undefined4 *param_1,double *param_2,int param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  double local_78;
  double local_70;
  double local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  
  FUN_00036bac(&local_78,param_2 + 4);
  dVar4 = *(double *)(param_3 + 0x20);
  dVar11 = param_2[4];
  dVar5 = param_2[5];
  dVar10 = param_2[7];
  dVar3 = param_2[6];
  dVar8 = *(double *)(param_3 + 0x38);
  dVar1 = *(double *)(param_3 + 0x30);
  dVar2 = *(double *)(param_3 + 0x28);
  local_60 = local_78 + *param_2;
  dVar7 = ((dVar10 * dVar8 - dVar11 * dVar4) - dVar5 * dVar2) - dVar3 * dVar1;
  dVar9 = (dVar8 * dVar5 + dVar10 * dVar2 + dVar4 * dVar3) - dVar11 * dVar1;
  dVar6 = (dVar8 * dVar11 + dVar10 * dVar4 + dVar5 * dVar1) - dVar2 * dVar3;
  dVar2 = (dVar8 * dVar3 + dVar10 * dVar1 + dVar11 * dVar2) - dVar4 * dVar5;
  local_58 = local_70 + param_2[1];
  local_50 = local_68 + param_2[2];
  dVar1 = dVar9 * dVar9 + dVar6 * dVar6 + dVar7 * dVar7 + dVar2 * dVar2;
  if (0.0 < dVar1) {
    dVar3 = SQRT(dVar1);
    if (dVar1 < 0.0) {
      sqrt(dVar1);
    }
    dVar6 = dVar6 / dVar3;
    dVar9 = dVar9 / dVar3;
    dVar2 = dVar2 / dVar3;
    dVar7 = dVar7 / dVar3;
  }
  *param_1 = (undefined4)local_60;
  param_1[1] = local_60._4_4_;
  param_1[2] = (undefined4)local_58;
  param_1[3] = local_58._4_4_;
  param_1[4] = (undefined4)local_50;
  param_1[5] = local_50._4_4_;
  local_c0 = SUB84(dVar6,0);
  uStack_bc = (undefined4)((ulonglong)dVar6 >> 0x20);
  local_b8 = SUB84(dVar9,0);
  uStack_b4 = (undefined4)((ulonglong)dVar9 >> 0x20);
  param_1[8] = local_c0;
  param_1[9] = uStack_bc;
  param_1[10] = local_b8;
  param_1[0xb] = uStack_b4;
  local_b0 = SUB84(dVar2,0);
  uStack_ac = (undefined4)((ulonglong)dVar2 >> 0x20);
  local_a8 = SUB84(dVar7,0);
  uStack_a4 = (undefined4)((ulonglong)dVar7 >> 0x20);
  param_1[0xc] = local_b0;
  param_1[0xd] = uStack_ac;
  param_1[0xe] = local_a8;
  param_1[0xf] = uStack_a4;
  return param_1;
}

