// rea decompile_all
// name: FUN_00371894
// address: 0x371894
// body: available
// range: 0x371894-0x371a67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00371894(int *param_1,uint *param_2,undefined4 param_3,uint *param_4,uint *param_5,
                 uint *param_6,uint *param_7,uint *param_8,undefined4 param_9,undefined4 param_10,
                 undefined4 param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14,
                 undefined4 param_15,undefined4 param_16,undefined4 param_17,undefined4 param_18,
                 undefined4 param_19,undefined4 param_20,undefined1 param_21)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  uint local_c0;
  uint local_bc;
  uint local_b8;
  uint local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  uint local_a4;
  uint local_a0;
  uint local_9c;
  uint local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  uint local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  
  local_bc = param_2[2];
  local_c4 = 0;
  local_b8 = 1;
  if (param_2[1] != 1) {
    local_b8 = param_2[3];
  }
  local_c0 = param_2[4];
  local_d0 = *param_2 & 0x4fff | 0x42420000;
  local_cc = *(undefined4 *)param_2[0xb];
  local_a0 = param_4[2];
  local_9c = 1;
  if (param_4[1] != 1) {
    local_9c = param_4[3];
  }
  local_a4 = param_4[4];
  local_c8 = 0;
  local_b4 = *param_4 & 0x4fff | 0x42420000;
  local_a8 = 0;
  local_b0 = *(undefined4 *)param_4[0xb];
  local_80 = 1;
  if (param_5[1] != 1) {
    local_80 = param_5[3];
  }
  local_88 = param_5[4];
  local_ac = 0;
  local_84 = param_5[2];
  local_8c = 0;
  local_94 = *(undefined4 *)param_5[0xb];
  local_68 = param_6[2];
  local_90 = 0;
  local_98 = *param_5 & 0x4fff | 0x42420000;
  local_6c = param_6[4];
  local_64 = 1;
  if (param_6[1] != 1) {
    local_64 = param_6[3];
  }
  local_70 = 0;
  local_7c = *param_6 & 0x4fff | 0x42420000;
  local_78 = *(undefined4 *)param_6[0xb];
  local_4c = param_7[2];
  local_74 = 0;
  local_48 = 1;
  if (param_7[1] != 1) {
    local_48 = param_7[3];
  }
  local_50 = param_7[4];
  local_54 = 0;
  local_60 = *param_7 & 0x4fff | 0x42420000;
  local_5c = *(undefined4 *)param_7[0xb];
  local_58 = 0;
  local_30 = param_8[2];
  local_34 = param_8[4];
  local_2c = 1;
  if (param_8[1] != 1) {
    local_2c = param_8[3];
  }
  local_44 = *param_8 & 0x4fff | 0x42420000;
  local_38 = 0;
  local_40 = *(undefined4 *)param_8[0xb];
  local_3c = 0;
  puVar1 = (uint *)0x0;
  if (local_88 != 0) {
    puVar1 = &local_98;
  }
  puVar2 = (uint *)0x0;
  if (local_6c != 0) {
    puVar2 = &local_7c;
  }
  puVar3 = (uint *)0x0;
  if (local_50 != 0) {
    puVar3 = &local_60;
  }
  puVar4 = (uint *)0x0;
  if (local_34 != 0) {
    puVar4 = &local_44;
  }
  (**(code **)(*param_1 + 0x1c))
            (param_1,&local_d0,param_3,&local_b4,puVar1,puVar2,puVar3,puVar4,param_9,param_10,
             param_11,param_12,param_13,param_14,param_15,param_16,param_17,param_18,param_19,
             param_20,param_21);
  return;
}

