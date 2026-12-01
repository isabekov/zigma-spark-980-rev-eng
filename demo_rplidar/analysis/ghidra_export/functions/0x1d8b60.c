
int FUN_001d8b60(float *param_1,float *param_2,float *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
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
  undefined1 local_9a;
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
  int *local_74;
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
  int *local_38;
  byte local_32;
  byte local_31;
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
    iVar1 = FUN_001dc9c8((int *)((int *)&DAT_004d3a24),(int)(0));
    iVar2 = FUN_001dc9e8((int *)((int *)&DAT_004d3a24));
    local_31 = FUN_001d8510((int)(iVar1),(int)(iVar2),(float *)(param_2));
    iVar1 = FUN_001dc9c8((int *)((int *)&DAT_004d3a30),(int)(0));
    iVar2 = FUN_001dc9e8((int *)((int *)&DAT_004d3a30));
    local_32 = FUN_001d8510((int)(iVar1),(int)(iVar2),(float *)(param_2));
    if (((DAT_004d3a1a == 0) || (local_31 == 1)) && ((DAT_004d3a3c == 0 || (local_32 == 1)))) {
      if ((DAT_004d3a3c != 1) && (local_32 != 1)) {
        local_2c = 0.0;
        local_38 = (int *)((int *)&DAT_004d3a30);
        local_30 = 0;
        while (iVar1 = FUN_001dc9e8((int *)(local_38)), local_30 < iVar1) {
          iVar1 = FUN_001dc9e8((int *)(local_38));
          if (iVar1 + -1 == local_30) {
            local_3c = 0;
          }
          else {
            local_3c = local_30 + 1;
          }
          pfVar3 = (float *)((float *)FUN_001dca0a((int *)(local_38),(int)(local_30)));
          local_d4 = *pfVar3;
          iVar1 = FUN_001dca0a((int *)(local_38),(int)(local_30));
          local_d0 = *(float *)(iVar1 + 4);
          pfVar3 = (float *)((float *)FUN_001dca0a((int *)(local_38),(int)(local_3c)));
          local_cc = *pfVar3;
          iVar1 = FUN_001dca0a((int *)(local_38),(int)(local_3c));
          local_c8 = *(float *)(iVar1 + 4);
          iVar1 = local_30 * 8;
          local_40 = iVar1 + 0x4d3314;
          if ((((((&DAT_004d3315)[iVar1] & 1) != 0) && (DAT_004d39f0 != local_30)) &&
              (DAT_004d39ec != local_30)) &&
             ((((&DAT_004d3315)[iVar1] & 8) == 0 && (((&DAT_004d3315)[iVar1] & 4) == 0)))) {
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
              fVar9 = FUN_001d7820((float *)(&local_d4),(float *)(param_1));
              local_59 = FUN_001d82e0(fVar9,(char)((char)((*(byte *)(local_40 + 1) & 7) >> 2)));
              fVar9 = FUN_001d7820((float *)(&local_d4),(float *)(param_2));
              local_5a = FUN_001d82e0(fVar9,(char)((char)((*(byte *)(local_40 + 1) & 7) >> 2)));
              local_60 = FUN_001d7884(local_d4,local_d0,local_cc,local_c8,*param_1,param_1[1]);
              local_64 = FUN_001d7884(local_d4,local_d0,local_cc,local_c8,*param_2,param_2[1]);
              if ((((local_59 != '\0') && (local_5a != '\0')) && (local_60 < 0.15)) &&
                 (0.15 <= local_64)) {
                local_68 = atan2f(local_d0 - param_2[1],local_d4 - *param_2);
                local_6c = atan2f(local_c8 - param_2[1],local_cc - *param_2);
                local_68 = FUN_00029504(local_68,param_2[2]);
                local_6c = FUN_00029504(local_6c,param_2[2]);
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
                  puVar4 = (undefined4 *)((undefined4 *)FUN_001dc9c8((int *)((int *)&DAT_004d3a24),(int)(local_30)));
                  uVar8 = *puVar4;
                  iVar1 = FUN_001dc9c8((int *)((int *)&DAT_004d3a24),(int)(local_30));
                  uVar7 = *(undefined4 *)(iVar1 + 4);
                  puVar4 = (undefined4 *)((undefined4 *)FUN_001dc9c8((int *)((int *)&DAT_004d3a24),(int)(local_3c)));
                  uVar6 = *puVar4;
                  iVar1 = FUN_001dc9c8((int *)((int *)&DAT_004d3a24),(int)(local_3c));
                  uVar5 = *(undefined4 *)(iVar1 + 4);
                  *param_4 = uVar8;
                  param_4[1] = uVar7;
                  param_4[2] = uVar6;
                  param_4[3] = uVar5;
                }
              }
            }
          }
          local_30 = local_30 + 1;
        }
      }
    }
    else {
      if ((DAT_004d3a1a == 0) || (local_31 == 1)) {
        local_74 = (int *)((int *)&DAT_004d3a30);
      }
      else {
        local_74 = (int *)((int *)&DAT_004d3a24);
      }
      local_7c = (float *)(local_b4 + 3);
      local_78 = (float *)(local_b4);
      for (local_20 = (float *)(local_78); local_20 != local_7c; local_20 = (float *)(local_20 + 1)) {
        local_80 = *local_20;
        local_24 = 0.0;
        local_28 = 0;
        while (iVar1 = FUN_001dc9e8((int *)(local_74)), local_28 < iVar1) {
          iVar1 = FUN_001dc9e8((int *)(local_74));
          if (iVar1 + -1 == local_28) {
            local_84 = 0;
          }
          else {
            local_84 = local_28 + 1;
          }
          pfVar3 = (float *)((float *)FUN_001dca0a((int *)(local_74),(int)(local_28)));
          local_c4 = *pfVar3;
          iVar1 = FUN_001dca0a((int *)(local_74),(int)(local_28));
          local_c0 = *(float *)(iVar1 + 4);
          pfVar3 = (float *)((float *)FUN_001dca0a((int *)(local_74),(int)(local_84)));
          local_bc = *pfVar3;
          iVar1 = FUN_001dca0a((int *)(local_74),(int)(local_84));
          local_b8 = *(float *)(iVar1 + 4);
          iVar1 = local_28 * 8;
          local_88 = iVar1 + 0x4d3314;
          if ((((((&DAT_004d3315)[iVar1] & 1) != 0) && (DAT_004d39f0 != local_28)) &&
              (DAT_004d39ec != local_28)) &&
             ((((&DAT_004d3315)[iVar1] & 8) == 0 && (((&DAT_004d3315)[iVar1] & 4) == 0)))) {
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
              fVar9 = FUN_001d7820((float *)(&local_c4),(float *)(param_1));
              local_99 = FUN_001d82e0(fVar9,(char)((char)((*(byte *)(local_88 + 1) & 7) >> 2)));
              fVar9 = FUN_001d7820((float *)(&local_c4),(float *)(param_2));
              local_9a = FUN_001d82e0(fVar9,(char)((char)((*(byte *)(local_88 + 1) & 7) >> 2)));
              if ((local_99 != '\x01') && ((bool)local_9a)) {
                local_a0 = atan2f(local_c0 - param_2[1],local_c4 - *param_2);
                local_a4 = atan2f(local_b8 - param_2[1],local_bc - *param_2);
                local_a0 = FUN_00029504(local_a0,param_2[2]);
                local_a4 = FUN_00029504(local_a4,param_2[2]);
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
                  puVar4 = (undefined4 *)((undefined4 *)FUN_001dc9c8((int *)((int *)&DAT_004d3a24),(int)(local_28)));
                  uVar8 = *puVar4;
                  iVar1 = FUN_001dc9c8((int *)((int *)&DAT_004d3a24),(int)(local_28));
                  uVar7 = *(undefined4 *)(iVar1 + 4);
                  puVar4 = (undefined4 *)((undefined4 *)FUN_001dc9c8((int *)((int *)&DAT_004d3a24),(int)(local_84)));
                  uVar6 = *puVar4;
                  iVar1 = FUN_001dc9c8((int *)((int *)&DAT_004d3a24),(int)(local_84));
                  uVar5 = *(undefined4 *)(iVar1 + 4);
                  *param_4 = uVar8;
                  param_4[1] = uVar7;
                  param_4[2] = uVar6;
                  param_4[3] = uVar5;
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

