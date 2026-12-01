// rea decompile_all
// name: FUN_0024cb54
// address: 0x24cb54
// body: available
// range: 0x24cb54-0x24cda5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0024cb54(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int local_170;
  int local_160;
  int local_154;
  undefined4 local_120;
  undefined4 uStack_11c;
  int local_114 [3];
  int local_108;
  int local_104;
  int local_100;
  int iStack_fc;
  int iStack_f8;
  int iStack_f4;
  int local_f0;
  int iStack_ec;
  int local_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  int local_cc;
  int local_c8;
  int iStack_c4;
  int local_c0;
  int local_bc;
  int iStack_b8;
  int local_b4;
  int local_b0;
  int iStack_ac;
  int iStack_a8;
  undefined4 local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_90;
  int local_8c;
  int local_88;
  int local_80;
  int local_7c;
  int local_74;
  int local_70;
  int iStack_6c;
  int local_68;
  int local_64;
  int iStack_60;
  int iStack_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_38;
  undefined4 local_34;
  int local_2c;
  
  iVar4 = param_1[1];
  iVar5 = param_1[2];
  local_114[0] = 0;
  local_114[1] = 0;
  iVar2 = iVar4;
  if (iVar5 <= iVar4) {
    iVar2 = iVar5;
  }
  if (param_3 == 0) {
    FUN_0024a074(local_114,iVar5,iVar5);
    if (iVar2 < 1) goto LAB_0024cd7c;
    local_160 = param_1[1];
    param_3 = local_114[0];
  }
  else {
    if (iVar2 < 1) {
      return;
    }
    local_160 = iVar4;
  }
  iVar6 = 0;
  iVar1 = iVar4;
  while( true ) {
    local_154 = param_3 + 8;
    local_170 = iVar1 + -1;
    local_e8 = param_1[6];
    local_100 = *param_1;
    iStack_fc = param_1[1];
    iStack_f8 = param_1[2];
    local_b4 = param_1[3];
    piVar8 = param_1 + 4;
    local_98 = local_160 - iVar1;
    local_cc = local_100 + iVar6 * local_e8 * 8;
    local_c8 = local_160;
    local_d8 = local_cc + local_98 * 8;
    local_58 = *piVar8;
    local_54 = param_1[5];
    local_8c = local_d8 + 8;
    iVar7 = (iVar5 - iVar4) + local_170;
    local_a4 = 0;
    local_88 = local_170;
    local_70 = local_160;
    local_4c = 0;
    local_34 = 1;
    local_d4 = iVar1;
    local_a0 = iVar6;
    local_9c = local_e8;
    local_90 = local_e8;
    local_80 = local_d8;
    local_7c = iVar1;
    local_74 = local_cc;
    local_50 = local_e8;
    local_48 = iVar6;
    local_44 = local_e8;
    local_40 = local_98;
    local_38 = local_e8;
    local_2c = local_e8;
    iStack_f4 = local_b4;
    local_f0 = local_58;
    iStack_ec = local_54;
    local_c0 = local_100;
    local_bc = iStack_fc;
    iStack_b8 = iStack_f8;
    local_b0 = local_58;
    iStack_ac = local_54;
    iStack_a8 = local_e8;
    local_68 = local_100;
    local_64 = iStack_fc;
    iStack_60 = iStack_f8;
    iStack_5c = local_b4;
    FUN_0024a5a8(&local_d8,&local_8c,*param_2 + iVar6 * 8,&local_120);
    local_b4 = param_1[6];
    local_7c = param_1[1];
    local_114[2] = *param_1;
    local_e4 = local_7c - iVar1;
    local_e0 = param_1[2] - iVar7;
    local_80 = local_114[2] + iVar6 * local_b4 * 8;
    puVar3 = (undefined4 *)(local_114[2] + (iVar6 * local_b4 + iVar6) * 8);
    local_114[2] = local_114[2] + (local_b4 * local_e0 + local_e4) * 8;
    *puVar3 = local_120;
    puVar3[1] = uStack_11c;
    local_100 = *param_1;
    iStack_fc = param_1[1];
    iStack_f8 = param_1[2];
    iStack_f4 = param_1[3];
    local_f0 = *piVar8;
    iStack_ec = param_1[5];
    local_e8 = param_1[6];
    local_4c = local_7c - local_170;
    local_8c = local_80 + local_4c * 8;
    local_cc = *param_1;
    local_c8 = param_1[1];
    iStack_c4 = param_1[2];
    local_c0 = param_1[3];
    local_bc = *piVar8;
    iStack_b8 = param_1[5];
    local_88 = local_170;
    local_58 = 0;
    local_108 = iVar1;
    local_104 = iVar7;
    local_dc = local_e8;
    local_74 = local_cc;
    local_70 = local_c8;
    local_54 = iVar6;
    local_50 = local_b4;
    local_44 = local_b4;
    iStack_6c = iStack_c4;
    local_68 = local_c0;
    local_64 = local_bc;
    iStack_60 = iStack_b8;
    iStack_5c = local_b4;
    FUN_0024c6fc(local_114 + 2,&local_8c,*param_2 + iVar6 * 8,local_154);
    iVar6 = iVar6 + 1;
    if (iVar2 <= iVar6) break;
    local_160 = param_1[1];
    iVar1 = local_170;
    param_3 = local_154;
  }
LAB_0024cd7c:
  if (local_114[0] != 0) {
    free(*(void **)(local_114[0] + -4));
  }
  return;
}

