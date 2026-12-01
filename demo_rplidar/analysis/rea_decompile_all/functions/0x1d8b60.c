// rea decompile_all
// name: FUN_001d8b60
// address: 0x1d8b60
// body: available
// range: 0x1d8b60-0x1d957f inclusive
// range: 0x1d95f4-0x1d9621 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001d8b60(undefined4 *param_1,float *param_2,float *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  float *pfVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4 [4];
  float local_a4;
  float local_a0;
  char local_9a;
  char local_99;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  int local_88;
  int local_84;
  float local_80;
  float *local_7c;
  float *local_78;
  undefined *local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  char local_5a;
  char local_59;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  undefined *local_38;
  char local_32;
  char local_31;
  int local_30;
  float local_2c;
  int local_28;
  float local_24;
  float *local_20;
  int local_1c;
  
  if (DAT_004d3a19 == '\x01') {
    local_1c = -1;
    local_b4[0] = 0.02;
    local_b4[1] = 0.05;
    local_b4[2] = 0.08;
    uVar1 = FUN_001dc9c8(&DAT_004d3a24,0);
    uVar2 = FUN_001dc9e8(&DAT_004d3a24);
    local_31 = FUN_001d8510(uVar1,uVar2,param_2);
    uVar1 = FUN_001dc9c8(&DAT_004d3a30,0);
    uVar2 = FUN_001dc9e8(&DAT_004d3a30);
    local_32 = FUN_001d8510(uVar1,uVar2,param_2);
    if (((DAT_004d3a1a == '\0') || (local_31 == '\x01')) &&
       ((DAT_004d3a3c == '\0' || (local_32 == '\x01')))) {
      if ((DAT_004d3a3c != '\x01') && (local_32 != '\x01')) {
        local_2c = 0.0;
        local_38 = &DAT_004d3a30;
        local_30 = 0;
        while (iVar3 = FUN_001dc9e8(local_38), local_30 < iVar3) {
          iVar3 = FUN_001dc9e8(local_38);
          if (iVar3 + -1 == local_30) {
            local_3c = 0;
          }
          else {
            local_3c = local_30 + 1;
          }
          pfVar4 = (float *)FUN_001dca0a(local_38,local_30);
          local_d4 = *pfVar4;
          iVar3 = FUN_001dca0a(local_38,local_30);
          local_d0 = *(float *)(iVar3 + 4);
          pfVar4 = (float *)FUN_001dca0a(local_38,local_3c);
          local_cc = *pfVar4;
          iVar3 = FUN_001dca0a(local_38,local_3c);
          local_c8 = *(float *)(iVar3 + 4);
          iVar3 = local_30 * 8;
          local_40 = iVar3 + 0x4d3314;
          if ((((((&DAT_004d3315)[iVar3] & 1) != 0) && (DAT_004d39f0 != local_30)) &&
              (DAT_004d39ec != local_30)) &&
             ((((&DAT_004d3315)[iVar3] & 8) == 0 && (((&DAT_004d3315)[iVar3] & 4) == 0)))) {
            local_44 = 0x3e19999a;
            local_48 = 0x3e3851ec;
            local_4c = local_cc;
            if (local_d4 < local_cc) {
              local_4c = local_d4;
            }
            local_4c = local_4c - 0.18;
            local_50 = local_cc;
            if (local_cc < local_d4) {
              local_50 = local_d4;
            }
            local_50 = local_50 + 0.18;
            local_54 = local_c8;
            if (local_d0 < local_c8) {
              local_54 = local_d0;
            }
            local_54 = local_54 - 0.18;
            local_58 = local_c8;
            if (local_c8 < local_d0) {
              local_58 = local_d0;
            }
            local_58 = local_58 + 0.18;
            if (((local_4c <= *param_2) && (*param_2 <= local_50)) &&
               ((local_54 <= param_2[1] && (param_2[1] <= local_58)))) {
              uVar1 = FUN_001d7820(&local_d4,param_1);
              local_59 = FUN_001d82e0(uVar1,(char)((*(byte *)(local_40 + 1) & 7) >> 2));
              uVar1 = FUN_001d7820(&local_d4,param_2);
              local_5a = FUN_001d82e0(uVar1,(char)((*(byte *)(local_40 + 1) & 7) >> 2));
              local_60 = (float)FUN_001d7884(local_d4,local_d0,local_cc,local_c8,*param_1,param_1[1]
                                            );
              local_64 = (float)FUN_001d7884(local_d4,local_d0,local_cc,local_c8,*param_2,param_2[1]
                                            );
              if ((((local_59 != '\0') && (local_5a != '\0')) && (local_60 < 0.15)) &&
                 (0.15 <= local_64)) {
                local_68 = atan2f(local_d0 - param_2[1],local_d4 - *param_2);
                local_6c = atan2f(local_c8 - param_2[1],local_cc - *param_2);
                local_68 = (float)FUN_00029504(local_68,param_2[2]);
                local_6c = (float)FUN_00029504(local_6c,param_2[2]);
                if (local_68 <= local_6c) {
                  local_70 = local_6c;
                }
                else {
                  local_70 = local_68;
                }
                if (local_2c < local_70) {
                  local_1c = local_30;
                  *param_3 = local_d4;
                  param_3[1] = local_d0;
                  param_3[2] = local_cc;
                  param_3[3] = local_c8;
                  local_2c = local_70;
                  puVar5 = (undefined4 *)FUN_001dc9c8(&DAT_004d3a24,local_30);
                  uVar7 = *puVar5;
                  iVar3 = FUN_001dc9c8(&DAT_004d3a24,local_30);
                  uVar6 = *(undefined4 *)(iVar3 + 4);
                  puVar5 = (undefined4 *)FUN_001dc9c8(&DAT_004d3a24,local_3c);
                  uVar2 = *puVar5;
                  iVar3 = FUN_001dc9c8(&DAT_004d3a24,local_3c);
                  uVar1 = *(undefined4 *)(iVar3 + 4);
                  *param_4 = uVar7;
                  param_4[1] = uVar6;
                  param_4[2] = uVar2;
                  param_4[3] = uVar1;
                }
              }
            }
          }
          local_30 = local_30 + 1;
        }
      }
    }
    else {
      if ((DAT_004d3a1a == '\0') || (local_31 == '\x01')) {
        local_74 = &DAT_004d3a30;
      }
      else {
        local_74 = &DAT_004d3a24;
      }
      local_7c = local_b4 + 3;
      local_78 = local_b4;
      for (local_20 = local_78; local_20 != local_7c; local_20 = local_20 + 1) {
        local_80 = *local_20;
        local_24 = 0.0;
        local_28 = 0;
        while (iVar3 = FUN_001dc9e8(local_74), local_28 < iVar3) {
          iVar3 = FUN_001dc9e8(local_74);
          if (iVar3 + -1 == local_28) {
            local_84 = 0;
          }
          else {
            local_84 = local_28 + 1;
          }
          pfVar4 = (float *)FUN_001dca0a(local_74,local_28);
          local_c4 = *pfVar4;
          iVar3 = FUN_001dca0a(local_74,local_28);
          local_c0 = *(float *)(iVar3 + 4);
          pfVar4 = (float *)FUN_001dca0a(local_74,local_84);
          local_bc = *pfVar4;
          iVar3 = FUN_001dca0a(local_74,local_84);
          local_b8 = *(float *)(iVar3 + 4);
          iVar3 = local_28 * 8;
          local_88 = iVar3 + 0x4d3314;
          if ((((((&DAT_004d3315)[iVar3] & 1) != 0) && (DAT_004d39f0 != local_28)) &&
              (DAT_004d39ec != local_28)) &&
             ((((&DAT_004d3315)[iVar3] & 8) == 0 && (((&DAT_004d3315)[iVar3] & 4) == 0)))) {
            if (local_bc <= local_c4) {
              local_8c = local_bc;
            }
            else {
              local_8c = local_c4;
            }
            local_8c = local_8c - local_80;
            if (local_c4 <= local_bc) {
              local_90 = local_bc;
            }
            else {
              local_90 = local_c4;
            }
            local_90 = local_90 + local_80;
            if (local_b8 <= local_c0) {
              local_94 = local_b8;
            }
            else {
              local_94 = local_c0;
            }
            local_94 = local_94 - local_80;
            if (local_c0 <= local_b8) {
              local_98 = local_b8;
            }
            else {
              local_98 = local_c0;
            }
            local_98 = local_98 + local_80;
            if (((local_8c <= *param_2) && (*param_2 <= local_90)) &&
               ((local_94 <= param_2[1] && (param_2[1] <= local_98)))) {
              uVar1 = FUN_001d7820(&local_c4,param_1);
              local_99 = FUN_001d82e0(uVar1,(char)((*(byte *)(local_88 + 1) & 7) >> 2));
              uVar1 = FUN_001d7820(&local_c4,param_2);
              local_9a = FUN_001d82e0(uVar1,(char)((*(byte *)(local_88 + 1) & 7) >> 2));
              if ((local_99 != '\x01') && (local_9a != '\0')) {
                local_a0 = atan2f(local_c0 - param_2[1],local_c4 - *param_2);
                local_a4 = atan2f(local_b8 - param_2[1],local_bc - *param_2);
                local_a0 = (float)FUN_00029504(local_a0,param_2[2]);
                local_a4 = (float)FUN_00029504(local_a4,param_2[2]);
                if (local_a0 <= local_a4) {
                  local_b4[3] = local_a4;
                }
                else {
                  local_b4[3] = local_a0;
                }
                if (local_24 < local_b4[3]) {
                  local_1c = local_28;
                  *param_3 = local_c4;
                  param_3[1] = local_c0;
                  param_3[2] = local_bc;
                  param_3[3] = local_b8;
                  local_24 = local_b4[3];
                  puVar5 = (undefined4 *)FUN_001dc9c8(&DAT_004d3a24,local_28);
                  uVar7 = *puVar5;
                  iVar3 = FUN_001dc9c8(&DAT_004d3a24,local_28);
                  uVar6 = *(undefined4 *)(iVar3 + 4);
                  puVar5 = (undefined4 *)FUN_001dc9c8(&DAT_004d3a24,local_84);
                  uVar2 = *puVar5;
                  iVar3 = FUN_001dc9c8(&DAT_004d3a24,local_84);
                  uVar1 = *(undefined4 *)(iVar3 + 4);
                  *param_4 = uVar7;
                  param_4[1] = uVar6;
                  param_4[2] = uVar2;
                  param_4[3] = uVar1;
                }
              }
            }
          }
          local_28 = local_28 + 1;
        }
        if (local_1c != -1) break;
      }
    }
    DAT_004d3a1a = local_31;
    DAT_004d3a3c = local_32;
  }
  else {
    local_1c = -1;
  }
  return local_1c;
}

