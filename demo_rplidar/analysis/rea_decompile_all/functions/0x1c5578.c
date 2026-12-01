// rea decompile_all
// name: FUN_001c5578
// address: 0x1c5578
// body: available
// range: 0x1c5578-0x1c56ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001c5578(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int extraout_r1;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint in_fpscr;
  double dVar11;
  float local_58;
  float local_54 [3];
  undefined4 *local_48;
  undefined4 *local_44;
  undefined4 *local_40;
  undefined **local_3c;
  undefined4 local_38;
  undefined4 **local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  
  puVar8 = (undefined4 *)(*(uint *)param_1[6] & 0x800000);
  if (puVar8 != (undefined4 *)0x0) {
    return (int)*(undefined8 *)(*param_1 + 0xb8);
  }
  local_58 = 0.0;
  local_54[1] = 0.0;
  local_54[2] = 0.0;
  if ((uint)(param_2[1] - *param_2) < 0x20) {
    local_3c = &PTR_DAT_00465190;
    local_38 = 0x8003000c;
    local_34 = (undefined4 **)param_2;
    local_30 = puVar8;
    local_2c = puVar8;
    FUN_0035c608(&local_3c,local_54 + 1,&local_58);
    puVar6 = (uint *)param_1[6];
    uVar9 = *puVar6;
  }
  else {
    uVar9 = 1;
    do {
      local_48 = puVar8;
      local_44 = puVar8;
      local_40 = puVar8;
      puVar1 = operator_new(0x18);
      puVar10 = (undefined4 *)*param_2;
      if (puVar1 != (undefined4 *)0xfffffff8) {
        puVar1[2] = 0;
        puVar1[3] = 0;
      }
      local_44 = puVar1 + 6;
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0;
      uVar4 = puVar10[1];
      iVar2 = param_2[1];
      *puVar1 = *puVar10;
      puVar1[1] = uVar4;
      puVar1[3] = puVar10[uVar9 * 2 + 1];
      iVar3 = uVar9 * 2;
      uVar9 = uVar9 + 1;
      puVar1[2] = puVar10[iVar3];
      local_48 = puVar1;
      local_40 = local_44;
      __aeabi_uidivmod(uVar9,iVar2 - (int)puVar10 >> 3);
      if (extraout_r1 == 0) {
        uVar4 = puVar10[2];
        uVar5 = puVar10[3];
      }
      else {
        uVar4 = puVar10[extraout_r1 * 2];
        uVar5 = puVar10[extraout_r1 * 2 + 1];
      }
      puVar1[5] = uVar5;
      puVar1[4] = uVar4;
      local_3c = &PTR_DAT_00465190;
      local_38 = 0x8003000c;
      local_34 = &local_48;
      local_30 = puVar8;
      local_2c = puVar8;
      FUN_0035c608(&local_3c,local_54 + 1,local_54);
      local_58 = local_58 + local_54[0];
      if (local_48 != (undefined4 *)0x0) {
        operator_delete(local_48);
      }
      uVar7 = param_2[1] - *param_2 >> 3;
    } while (uVar9 < uVar7);
    dVar11 = (double)VectorUnsignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
    puVar6 = (uint *)param_1[6];
    uVar9 = *puVar6;
    local_58 = (float)((double)local_58 / (dVar11 - 1.0));
  }
  iVar3 = *param_1;
  *puVar6 = uVar9 | 0x800000;
  *(double *)(iVar3 + 0xb8) = 1.0 / (double)local_58;
  return SUB84(1.0 / (double)local_58,0);
}

