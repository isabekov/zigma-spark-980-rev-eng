// rea decompile_all
// name: FUN_001a9c80
// address: 0x1a9c80
// body: available
// range: 0x1a9c80-0x1a9ff9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001a9c80(int *param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int local_e8;
  int local_e4;
  void *local_e0 [3];
  void *local_d4 [3];
  uint local_c8;
  undefined4 local_c4;
  uint *local_c0;
  uint *local_bc;
  uint *local_b8;
  int local_b4;
  uint *local_b0;
  undefined4 local_ac;
  int local_a8;
  undefined4 local_a4;
  uint local_a0;
  undefined4 local_9c;
  uint *local_98;
  uint *local_94;
  uint *local_90;
  int local_8c;
  uint *local_88;
  undefined4 local_84;
  int local_80;
  undefined4 local_7c;
  uint local_78;
  undefined4 local_74;
  uint *local_70;
  uint *local_6c;
  uint *local_68;
  int local_64;
  uint *local_60;
  undefined4 local_5c;
  int local_58;
  undefined4 local_54;
  uint local_50;
  undefined4 local_4c;
  uint *local_48;
  uint *local_44;
  uint *local_40;
  int local_3c;
  uint *local_38;
  undefined4 local_34;
  int local_30;
  undefined4 local_2c;
  
  local_e4 = *param_1;
  iVar11 = local_e4 + 1;
  local_e8 = (param_1[9] - param_1[8] >> 3) * -0x55555555;
  FUN_001a5a84(local_e0,local_e8,&local_e4,&local_50);
  FUN_001a5a84(local_d4,*param_1,&local_e8,&local_50);
  local_a0 = 0;
  local_9c = 0;
  local_98 = (uint *)0x0;
  local_94 = (uint *)0x0;
  local_90 = (uint *)0x0;
  local_8c = 0;
  local_88 = (uint *)0x0;
  local_84 = 0;
  local_80 = 0;
  local_7c = 0;
  FUN_001a9a6c(&local_a0,0);
  local_c8 = 0;
  local_c4 = 0;
  local_c0 = (uint *)0x0;
  local_bc = (uint *)0x0;
  local_b8 = (uint *)0x0;
  local_b4 = 0;
  local_b0 = (uint *)0x0;
  local_ac = 0;
  local_a8 = 0;
  local_a4 = 0;
  FUN_001a9a6c(&local_c8,0);
  iVar7 = local_80;
  puVar6 = local_88;
  puVar5 = local_94;
  puVar4 = local_98;
  uVar3 = local_9c;
  uVar12 = local_a0;
  uVar2 = local_a4;
  uVar10 = local_ac;
  iVar8 = local_b4;
  puVar1 = local_b8;
  if (local_a0 != 0) {
    local_98 = local_c0;
    local_94 = local_bc;
    local_c0 = puVar4;
    local_bc = puVar5;
    local_b8 = local_90;
    local_b4 = local_8c;
    local_8c = iVar8;
    local_90 = puVar1;
    local_88 = local_b0;
    local_80 = local_a8;
    local_b0 = puVar6;
    local_ac = local_84;
    local_a8 = iVar7;
    local_a4 = local_7c;
    local_84 = uVar10;
    local_7c = uVar2;
    local_a0 = local_c8;
    local_c8 = uVar12;
    local_9c = local_c4;
    local_c4 = uVar3;
  }
  FUN_001a90c0(&local_a0);
  local_50 = 0;
  local_4c = 0;
  local_48 = (uint *)0x0;
  local_44 = (uint *)0x0;
  local_40 = (uint *)0x0;
  local_3c = 0;
  local_38 = (uint *)0x0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  FUN_001a9a6c(&local_50,0);
  local_78 = 0;
  local_74 = 0;
  local_70 = (uint *)0x0;
  local_6c = (uint *)0x0;
  local_68 = (uint *)0x0;
  local_64 = 0;
  local_60 = (uint *)0x0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  FUN_001a9a6c(&local_78,0);
  iVar7 = local_30;
  puVar6 = local_38;
  puVar5 = local_44;
  puVar4 = local_48;
  uVar3 = local_4c;
  uVar12 = local_50;
  uVar2 = local_54;
  uVar10 = local_5c;
  iVar8 = local_64;
  puVar1 = local_68;
  if (local_50 != 0) {
    local_48 = local_70;
    local_44 = local_6c;
    local_70 = puVar4;
    local_6c = puVar5;
    local_68 = local_40;
    local_64 = local_3c;
    local_3c = iVar8;
    local_40 = puVar1;
    local_38 = local_60;
    local_30 = local_58;
    local_60 = puVar6;
    local_5c = local_34;
    local_58 = iVar7;
    local_54 = local_2c;
    local_34 = uVar10;
    local_2c = uVar2;
    local_50 = local_78;
    local_78 = uVar12;
    local_4c = local_74;
    local_74 = uVar3;
  }
  FUN_001a90c0(&local_50);
  local_a0 = 0;
  iVar8 = param_1[9] - param_1[8];
  if ((iVar8 >> 3) * -0x55555555 != 0) {
    do {
      if (*(int *)((int)local_e0[0] + local_a0 * 4) == local_e4) {
        *(int *)((int)local_e0[0] + local_a0 * 4) = iVar11;
        if (local_b0 == (uint *)(local_a8 + -4)) {
          FUN_001a9b88(&local_c8,&local_a0);
        }
        else {
          if (local_b0 != (uint *)0x0) {
            *local_b0 = local_a0;
          }
          local_b0 = local_b0 + 1;
        }
        while (local_c0 != local_b0) {
          do {
            uVar12 = *local_c0;
            if (local_c0 == local_b8 + -1) {
              operator_delete(local_bc);
              local_c0 = *(uint **)(local_b4 + 4);
              local_b4 = local_b4 + 4;
              local_b8 = local_c0 + 0x80;
              local_bc = local_c0;
            }
            else {
              local_c0 = local_c0 + 1;
            }
            iVar13 = param_1[8];
            uVar9 = 0;
            iVar8 = uVar12 * 0x18;
            iVar7 = iVar8 + iVar13;
            uVar14 = *(uint *)(iVar7 + 0x14);
            if (uVar14 != 0) {
LAB_001a9e7e:
              do {
                local_50 = *(uint *)(**(int **)(iVar7 + 0xc) + (*(int *)(iVar7 + 0x10) + uVar9) * 4)
                ;
                if (*(int *)((int)local_d4[0] + local_50 * 4) == local_e8) {
                  *(uint *)((int)local_d4[0] + local_50 * 4) = uVar12;
                  if (local_60 != (uint *)(local_58 + -4)) {
                    if (local_60 != (uint *)0x0) {
                      *local_60 = local_50;
                    }
                    uVar9 = uVar9 + 1;
                    local_60 = local_60 + 1;
                    iVar7 = iVar8 + iVar13;
                    uVar14 = *(uint *)(iVar7 + 0x14);
                    if (uVar14 <= uVar9) break;
                    goto LAB_001a9e7e;
                  }
                  FUN_001a9b88(&local_78,&local_50);
                  iVar13 = param_1[8];
                  iVar7 = iVar13 + iVar8;
                  uVar14 = *(uint *)(iVar7 + 0x14);
                }
                else if (*(uint *)((int)local_e0[0] + uVar12 * 4) != local_50) goto LAB_001a9f4c;
                uVar9 = uVar9 + 1;
              } while (uVar9 < uVar14);
            }
          } while (local_b0 != local_c0);
          while (local_60 != local_70) {
            uVar12 = *local_70;
            if (local_70 == local_68 + -1) {
              operator_delete(local_6c);
              local_70 = *(uint **)(local_64 + 4);
              local_64 = local_64 + 4;
              local_68 = local_70 + 0x80;
              local_6c = local_70;
            }
            else {
              local_70 = local_70 + 1;
            }
            iVar13 = param_1[5];
            iVar8 = uVar12 * 0x10;
            iVar7 = *(int *)(iVar13 + iVar8);
            uVar9 = *(int *)(iVar8 + iVar13 + 4) - iVar7;
            if (uVar9 >> 2 != 0) {
              uVar14 = 0;
              do {
                local_50 = *(uint *)(iVar7 + uVar14 * 4);
                if (*(int *)((int)local_e0[0] + local_50 * 4) == local_e4) {
                  *(uint *)((int)local_e0[0] + local_50 * 4) = uVar12;
                  if (local_b0 == (uint *)(local_a8 + -4)) {
                    FUN_001a9b88(&local_c8,&local_50);
                    iVar13 = param_1[5];
                    iVar7 = *(int *)(iVar13 + iVar8);
                    uVar9 = *(int *)(iVar13 + iVar8 + 4) - iVar7;
                  }
                  else {
                    if (local_b0 != (uint *)0x0) {
                      *local_b0 = local_50;
                    }
                    local_b0 = local_b0 + 1;
                    iVar7 = *(int *)(iVar13 + iVar8);
                    uVar9 = *(int *)(iVar13 + iVar8 + 4) - iVar7;
                  }
                }
                else if (*(uint *)((int)local_d4[0] + uVar12 * 4) != local_50) goto LAB_001a9f4c;
                uVar14 = uVar14 + 1;
              } while (uVar14 < (uint)((int)uVar9 >> 2));
            }
          }
        }
        iVar8 = param_1[9] - param_1[8];
      }
      local_a0 = local_a0 + 1;
    } while (local_a0 < (uint)((iVar8 >> 3) * -0x55555555));
  }
  uVar10 = 1;
LAB_001a9f4e:
  FUN_001a90c0(&local_78);
  FUN_001a90c0(&local_c8);
  if (local_d4[0] != (void *)0x0) {
    operator_delete(local_d4[0]);
  }
  if (local_e0[0] != (void *)0x0) {
    operator_delete(local_e0[0]);
  }
  return uVar10;
LAB_001a9f4c:
  uVar10 = 0;
  goto LAB_001a9f4e;
}

