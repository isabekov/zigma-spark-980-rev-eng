// rea decompile_all
// name: FUN_000d7e0c
// address: 0xd7e0c
// body: available
// range: 0xd7e0c-0xd8775 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000d7e0c(int param_1,int *param_2,undefined4 *param_3,int param_4,undefined4 *param_5,
                 int *param_6,undefined4 *param_7,int param_8,undefined4 param_9,int param_10,
                 uint param_11)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  undefined4 *puVar16;
  int *piVar17;
  undefined4 *puVar18;
  int iVar19;
  undefined4 *puVar20;
  int iVar21;
  int *local_1e4;
  int local_1e0;
  undefined4 *local_1dc;
  int *local_1d8;
  undefined4 *local_1d4;
  undefined4 *local_1d0;
  int *local_1cc;
  int *local_1c8;
  undefined4 *local_1c4;
  undefined4 *local_1c0;
  undefined4 *local_1bc;
  int local_1b8;
  undefined4 *local_100;
  int local_fc;
  undefined4 *local_f8;
  int *local_f4;
  undefined4 *local_f0;
  int iStack_ec;
  undefined4 *puStack_e8;
  int *piStack_e4;
  undefined4 *local_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  int iStack_d4;
  undefined4 *local_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  undefined4 *local_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 *local_b0;
  int iStack_ac;
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 *local_a0;
  int iStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  undefined4 *local_90;
  int iStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  undefined4 *local_80;
  int iStack_7c;
  undefined4 uStack_78;
  int iStack_74;
  undefined4 *local_70;
  int iStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  undefined4 *local_60;
  int local_5c;
  undefined4 *local_58;
  int local_54;
  undefined4 *local_50;
  int local_4c;
  undefined4 *local_48;
  int *local_44;
  undefined4 *local_40;
  int local_3c;
  undefined4 *local_38;
  int local_34;
  
  local_54 = *(int *)(param_1 + 0x14);
  local_1e4 = *(int **)(param_1 + 0x1c);
  iVar11 = *(int *)(param_1 + 0x18);
  piVar15 = *(int **)(param_1 + 0x24);
  local_58 = *(undefined4 **)(param_1 + 0x10);
  iVar19 = iVar11 - (int)local_1e4;
  iVar7 = iVar19 >> 2;
  local_60 = *(undefined4 **)(param_1 + 8);
  iVar12 = (int)local_58 - (int)local_60 >> 2;
  uVar10 = (*param_2 - param_2[1] >> 2) + ((param_2[3] - local_54 >> 2) + -1) * 0x80 + iVar12;
  uVar5 = iVar7 + (((int)piVar15 - local_54 >> 2) + -1) * 0x80 + iVar12;
  if (uVar10 < uVar5 >> 1) {
    local_5c = *(int *)(param_1 + 0xc);
    uVar5 = (int)local_60 - local_5c >> 2;
    if (uVar5 < param_11) {
      FUN_000d7a08(param_1,param_11 - uVar5);
      local_60 = *(undefined4 **)(param_1 + 8);
      local_5c = *(int *)(param_1 + 0xc);
      local_58 = *(undefined4 **)(param_1 + 0x10);
      uVar5 = (int)local_60 - local_5c >> 2;
      local_54 = *(int *)(param_1 + 0x14);
      uVar6 = uVar5 - param_11;
    }
    else {
      uVar6 = uVar5 - param_11;
    }
    if (uVar6 < 0x80) {
      local_1d0 = local_60 + -param_11;
      local_1dc = (undefined4 *)local_54;
      local_1d4 = local_58;
      local_1c8 = (int *)local_5c;
    }
    else {
      if ((int)uVar6 < 1) {
        uVar3 = ~(~uVar6 >> 7);
      }
      else {
        uVar3 = (int)uVar6 >> 7;
      }
      local_1c8 = *(int **)(local_54 + uVar3 * 4);
      local_1d0 = (undefined4 *)((int)local_1c8 + (uVar6 + uVar3 * -0x80) * 4);
      local_1dc = (undefined4 *)(local_54 + uVar3 * 4);
      local_1d4 = (undefined4 *)((int)local_1c8 + 0x200);
    }
    uVar5 = uVar5 + uVar10;
    if (uVar5 < 0x80) {
      puVar20 = local_60 + uVar10;
      puVar1 = local_58;
      iVar19 = local_54;
      iVar7 = local_5c;
    }
    else {
      if ((int)uVar5 < 1) {
        uVar6 = ~(~uVar5 >> 7);
      }
      else {
        uVar6 = (int)uVar5 >> 7;
      }
      iVar7 = *(int *)(local_54 + uVar6 * 4);
      iVar19 = local_54 + uVar6 * 4;
      puVar1 = (undefined4 *)(iVar7 + 0x200);
      puVar20 = (undefined4 *)(iVar7 + (uVar5 + uVar6 * -0x80) * 4);
    }
    *param_2 = (int)puVar20;
    param_2[1] = iVar7;
    param_2[2] = (int)puVar1;
    param_2[3] = iVar19;
    if ((int)uVar10 < (int)param_11) {
      uVar5 = (param_11 - uVar10) + ((int)param_3 - param_4 >> 2);
      local_1bc = param_5;
      local_1cc = param_6;
      if (uVar5 < 0x80) {
        local_1c0 = param_3 + (param_11 - uVar10);
        iVar11 = param_4;
      }
      else {
        if ((int)uVar5 < 1) {
          uVar10 = ~(~uVar5 >> 7);
        }
        else {
          uVar10 = (int)uVar5 >> 7;
        }
        local_1cc = param_6 + uVar10;
        iVar11 = *local_1cc;
        local_1bc = (undefined4 *)(iVar11 + 0x200);
        local_1c0 = (undefined4 *)(iVar11 + (uVar5 + uVar10 * -0x80) * 4);
      }
      iVar12 = *(int *)(param_1 + 0x14);
      puVar1 = *(undefined4 **)(param_1 + 8);
      puVar18 = *(undefined4 **)(param_1 + 0x10);
      iVar19 = ((int)puVar20 - iVar7 >> 2) + ((iVar19 - iVar12 >> 2) + -1) * 0x80 +
               ((int)puVar18 - (int)puVar1 >> 2);
      puVar16 = local_1d0;
      puVar9 = local_1d4;
      puVar20 = local_1dc;
      if (0 < iVar19) {
        do {
          puVar8 = puVar1 + 1;
          puVar2 = puVar16 + 1;
          *puVar16 = *puVar1;
          puVar1 = puVar8;
          if (puVar18 == puVar8) {
            puVar1 = *(undefined4 **)(iVar12 + 4);
            iVar12 = iVar12 + 4;
            puVar18 = puVar1 + 0x80;
          }
          puVar16 = puVar2;
          if (puVar2 == puVar9) {
            puVar16 = *(undefined4 **)((int)puVar20 + 4);
            puVar20 = (undefined4 *)((int)puVar20 + 4);
            puVar9 = puVar16 + 0x80;
          }
          iVar19 = iVar19 + -1;
        } while (iVar19 != 0);
      }
      local_f8 = param_5;
      local_f4 = param_6;
      iVar19 = ((int)local_1c0 - iVar11 >> 2) + (((int)local_1cc - (int)param_6 >> 2) + -1) * 0x80 +
               ((int)param_5 - (int)param_3 >> 2);
      puVar1 = param_3;
      if (0 < iVar19) {
        do {
          puVar18 = puVar1 + 1;
          puVar2 = puVar16 + 1;
          *puVar16 = *puVar1;
          puVar1 = puVar18;
          if (puVar18 == param_5) {
            puVar1 = (undefined4 *)param_6[1];
            param_6 = param_6 + 1;
            param_5 = puVar1 + 0x80;
          }
          puVar16 = puVar2;
          if (puVar9 == puVar2) {
            puVar16 = *(undefined4 **)((int)puVar20 + 4);
            puVar20 = (undefined4 *)((int)puVar20 + 4);
            puVar9 = puVar16 + 0x80;
          }
          iVar19 = iVar19 + -1;
        } while (iVar19 != 0);
      }
      *(int **)(param_1 + 0xc) = local_1c8;
      *(undefined4 **)(param_1 + 0x10) = local_1d4;
      *(undefined4 **)(param_1 + 8) = local_1d0;
      *(undefined4 **)(param_1 + 0x14) = local_1dc;
      local_100 = param_3;
      local_fc = param_4;
      local_f0 = param_3;
      iStack_ec = param_4;
      puStack_e8 = local_f8;
      piStack_e4 = local_f4;
      local_50 = local_60;
      local_4c = local_5c;
      local_48 = local_58;
      local_44 = (int *)local_54;
      FUN_000d7cf0(&local_40,local_1c0,iVar11,local_1bc,local_1cc,param_7,param_8,param_9,param_10,
                   &local_50);
      return;
    }
    iVar19 = *(int *)(param_1 + 0x14);
    puVar1 = *(undefined4 **)(param_1 + 8);
    local_3c = *(int *)(param_1 + 0xc);
    puVar20 = *(undefined4 **)(param_1 + 0x10);
    uVar5 = param_11 + ((int)puVar1 - local_3c >> 2);
    if (uVar5 < 0x80) {
      local_40 = puVar1 + param_11;
      iVar7 = -0x80;
      local_1cc = (int *)iVar19;
      local_1c4 = puVar20;
    }
    else {
      if ((int)uVar5 < 1) {
        uVar10 = ~(~uVar5 >> 7);
      }
      else {
        uVar10 = (int)uVar5 >> 7;
      }
      local_3c = *(int *)(iVar19 + uVar10 * 4);
      local_40 = (undefined4 *)(local_3c + (uVar5 + uVar10 * -0x80) * 4);
      iVar7 = uVar10 * 0x80 + -0x80;
      local_1cc = (int *)(uVar10 * 4 + iVar19);
      local_1c4 = (undefined4 *)(local_3c + 0x200);
    }
    iVar7 = iVar7 + ((int)local_40 - local_3c >> 2) + ((int)puVar20 - (int)puVar1 >> 2);
    if (0 < iVar7) {
      puVar9 = local_1d0;
      puVar16 = local_1dc;
      puVar18 = local_1d4;
      do {
        puVar2 = puVar1 + 1;
        puVar8 = puVar9 + 1;
        *puVar9 = *puVar1;
        puVar1 = puVar2;
        if (puVar2 == puVar20) {
          puVar1 = *(undefined4 **)(iVar19 + 4);
          iVar19 = iVar19 + 4;
          puVar20 = puVar1 + 0x80;
        }
        puVar9 = puVar8;
        if (puVar8 == puVar18) {
          puVar9 = *(undefined4 **)((int)puVar16 + 4);
          puVar16 = (undefined4 *)((int)puVar16 + 4);
          puVar18 = puVar9 + 0x80;
        }
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
    *(undefined4 **)(param_1 + 8) = local_1d0;
    local_38 = local_1c4;
    *(int **)(param_1 + 0xc) = local_1c8;
    *(undefined4 **)(param_1 + 0x10) = local_1d4;
    *(undefined4 **)(param_1 + 0x14) = local_1dc;
    local_50 = (undefined4 *)*param_2;
    local_4c = param_2[1];
    local_48 = (undefined4 *)param_2[2];
    local_44 = (int *)param_2[3];
    local_34 = (int)local_1cc;
    FUN_000d7cf0(&local_70,local_40,local_3c,local_1c4,local_1cc,local_50,local_4c,local_48,local_44
                 ,&local_60);
    local_4c = param_2[1];
    local_48 = (undefined4 *)param_2[2];
    local_44 = (int *)param_2[3];
    uVar5 = (*param_2 - local_4c >> 2) - param_11;
    if (uVar5 < 0x80) {
      local_50 = (undefined4 *)(*param_2 + param_11 * -4);
    }
    else {
      if ((int)uVar5 < 1) {
        uVar10 = ~(~uVar5 >> 7);
      }
      else {
        uVar10 = (int)uVar5 >> 7;
      }
      local_44 = local_44 + uVar10;
      local_4c = *local_44;
      local_48 = (undefined4 *)(local_4c + 0x200);
      local_50 = (undefined4 *)(local_4c + (uVar5 + uVar10 * -0x80) * 4);
    }
    FUN_000d7cf0(&local_40,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 &local_50);
    return;
  }
  local_f8 = *(undefined4 **)(param_1 + 0x20);
  uVar6 = ((int)local_f8 - iVar11 >> 2) - 1;
  if (uVar6 < param_11) {
    FUN_000d7ab4(param_1,param_11 - uVar6);
    iVar11 = *(int *)(param_1 + 0x18);
    local_1e4 = *(int **)(param_1 + 0x1c);
    local_f8 = *(undefined4 **)(param_1 + 0x20);
    iVar19 = iVar11 - (int)local_1e4;
    iVar7 = iVar19 >> 2;
    piVar15 = *(int **)(param_1 + 0x24);
  }
  uVar6 = param_11 + iVar7;
  if (uVar6 < 0x80) {
    local_1cc = (int *)(iVar11 + param_11 * 4);
    local_1d8 = piVar15;
    local_1d4 = local_1e4;
    local_1d0 = local_f8;
  }
  else {
    if ((int)uVar6 < 1) {
      uVar3 = ~(~uVar6 >> 7);
    }
    else {
      uVar3 = (int)uVar6 >> 7;
    }
    local_1d4 = (undefined4 *)piVar15[uVar3];
    local_1cc = (int *)((int)local_1d4 + (uVar6 + uVar3 * -0x80) * 4);
    local_1d8 = piVar15 + uVar3;
    local_1d0 = (undefined4 *)((int)local_1d4 + 0x200);
  }
  iVar12 = uVar5 - uVar10;
  uVar5 = iVar7 - iVar12;
  if (uVar5 < 0x80) {
    param_2[3] = (int)piVar15;
    local_100 = (undefined4 *)(iVar11 + iVar12 * -4);
    *param_2 = (int)local_100;
    param_2[1] = (int)local_1e4;
    param_2[2] = (int)local_f8;
    local_fc = (int)local_1e4;
    local_f4 = piVar15;
  }
  else {
    if ((int)uVar5 < 1) {
      uVar10 = ~(~uVar5 >> 7);
    }
    else {
      uVar10 = (int)uVar5 >> 7;
    }
    local_fc = piVar15[uVar10];
    local_f8 = (undefined4 *)(local_fc + 0x200);
    param_2[3] = (int)(piVar15 + uVar10);
    local_100 = (undefined4 *)(local_fc + (uVar5 + uVar10 * -0x80) * 4);
    param_2[2] = (int)local_f8;
    *param_2 = (int)local_100;
    param_2[1] = local_fc;
    local_f4 = piVar15 + uVar10;
  }
  if (iVar12 <= (int)param_11) {
    uVar5 = iVar12 + ((int)param_3 - param_4 >> 2);
    local_1c4 = param_5;
    local_1e4 = param_6;
    if (uVar5 < 0x80) {
      local_1dc = param_3 + iVar12;
      local_1b8 = param_4;
    }
    else {
      if ((int)uVar5 < 1) {
        uVar10 = ~(~uVar5 >> 7);
      }
      else {
        uVar10 = (int)uVar5 >> 7;
      }
      local_1e4 = param_6 + uVar10;
      local_1b8 = *local_1e4;
      local_1c4 = (undefined4 *)(local_1b8 + 0x200);
      local_1dc = (undefined4 *)(local_1b8 + (uVar5 + uVar10 * -0x80) * 4);
    }
    puVar20 = *(undefined4 **)(param_1 + 0x18);
    iVar12 = *(int *)(param_1 + 0x1c);
    local_d0 = param_7;
    iStack_cc = param_8;
    uStack_c8 = param_9;
    iStack_c4 = param_10;
    local_e0 = param_7;
    iStack_dc = param_8;
    uStack_d8 = param_9;
    iStack_d4 = param_10;
    local_1c8 = *(int **)(param_1 + 0x20);
    local_c0 = param_7;
    iStack_bc = param_8;
    uStack_b8 = param_9;
    iStack_b4 = param_10;
    iVar7 = *(int *)(param_1 + 0x24);
    local_b0 = param_7;
    iStack_ac = param_8;
    uStack_a8 = param_9;
    iStack_a4 = param_10;
    local_a0 = param_7;
    iStack_9c = param_8;
    uStack_98 = param_9;
    iStack_94 = param_10;
    local_90 = param_7;
    iStack_8c = param_8;
    uStack_88 = param_9;
    iStack_84 = param_10;
    local_80 = param_7;
    iStack_7c = param_8;
    uStack_78 = param_9;
    iStack_74 = param_10;
    local_70 = param_7;
    iStack_6c = param_8;
    uStack_68 = param_9;
    iStack_64 = param_10;
    local_60 = param_7;
    local_5c = param_8;
    local_58 = (undefined4 *)param_9;
    local_54 = param_10;
    local_40 = param_7;
    local_3c = param_8;
    local_38 = (undefined4 *)param_9;
    local_34 = param_10;
    local_50 = param_7;
    local_4c = param_8;
    local_48 = (undefined4 *)param_9;
    local_44 = (int *)param_10;
    iVar11 = ((int)param_7 - param_8 >> 2) + ((param_10 - (int)local_1e4 >> 2) + -1) * 0x80 +
             ((int)local_1c4 - (int)local_1dc >> 2);
    puVar1 = puVar20;
    iVar19 = iVar7;
    if (0 < iVar11) {
      puVar16 = local_1dc;
      puVar9 = local_1c4;
      piVar15 = local_1e4;
      do {
        puVar18 = puVar16 + 1;
        puVar2 = puVar1 + 1;
        *puVar1 = *puVar16;
        puVar16 = puVar18;
        if (puVar18 == puVar9) {
          puVar16 = (undefined4 *)piVar15[1];
          piVar15 = piVar15 + 1;
          puVar9 = puVar16 + 0x80;
        }
        puVar1 = puVar2;
        if (puVar2 == local_1c8) {
          puVar1 = *(undefined4 **)(iVar19 + 4);
          iVar19 = iVar19 + 4;
          local_1c8 = puVar1 + 0x80;
        }
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
    }
    iVar7 = ((int)puVar20 - iVar12 >> 2) + ((iVar7 - (int)local_f4 >> 2) + -1) * 0x80 +
            ((int)local_f8 - (int)local_100 >> 2);
    if (0 < iVar7) {
      puVar20 = local_100;
      puVar16 = local_f8;
      piVar15 = local_f4;
      do {
        puVar9 = puVar20 + 1;
        puVar18 = puVar1 + 1;
        *puVar1 = *puVar20;
        puVar20 = puVar9;
        if (puVar9 == puVar16) {
          puVar20 = (undefined4 *)piVar15[1];
          piVar15 = piVar15 + 1;
          puVar16 = puVar20 + 0x80;
        }
        puVar1 = puVar18;
        if (puVar18 == local_1c8) {
          puVar1 = *(undefined4 **)(iVar19 + 4);
          iVar19 = iVar19 + 4;
          local_1c8 = puVar1 + 0x80;
        }
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
    *(int **)(param_1 + 0x18) = local_1cc;
    *(undefined4 **)(param_1 + 0x1c) = local_1d4;
    *(undefined4 **)(param_1 + 0x20) = local_1d0;
    *(int **)(param_1 + 0x24) = local_1d8;
    FUN_000d7cf0(&local_f0,param_3,param_4,param_5,param_6,local_1dc,local_1b8,local_1c4,local_1e4,
                 &local_100);
    return;
  }
  local_1e0 = *(int *)(param_1 + 0x1c);
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  puVar20 = *(undefined4 **)(param_1 + 0x20);
  piVar14 = *(int **)(param_1 + 0x24);
  iVar7 = (int)puVar1 - local_1e0 >> 2;
  uVar5 = iVar7 - param_11;
  if (uVar5 < 0x80) {
    puVar9 = puVar1 + -param_11;
    iVar12 = -0x80;
    puVar16 = puVar20;
    local_1c8 = piVar14;
  }
  else {
    if ((int)uVar5 < 1) {
      uVar10 = ~(~uVar5 >> 7);
    }
    else {
      uVar10 = (int)uVar5 >> 7;
    }
    local_1e0 = piVar14[uVar10];
    puVar9 = (undefined4 *)(local_1e0 + (uVar5 + uVar10 * -0x80) * 4);
    iVar12 = (((int)(uVar10 * -4) >> 2) + -1) * 0x80;
    puVar16 = (undefined4 *)(local_1e0 + 0x200);
    local_1c8 = piVar14 + uVar10;
  }
  iVar7 = iVar12 + iVar7 + ((int)puVar16 - (int)puVar9 >> 2);
  puVar18 = puVar9;
  piVar17 = local_1c8;
  if (0 < iVar7) {
    do {
      puVar2 = puVar18 + 1;
      puVar8 = puVar1 + 1;
      *puVar1 = *puVar18;
      if (puVar2 == puVar16) {
        puVar2 = (undefined4 *)piVar17[1];
        piVar17 = piVar17 + 1;
        puVar16 = puVar2 + 0x80;
      }
      puVar1 = puVar8;
      if (puVar8 == puVar20) {
        puVar1 = (undefined4 *)piVar14[1];
        piVar14 = piVar14 + 1;
        puVar20 = puVar1 + 0x80;
      }
      iVar7 = iVar7 + -1;
      puVar18 = puVar2;
    } while (iVar7 != 0);
  }
  *(undefined4 **)(param_1 + 0x1c) = local_1d4;
  *(int **)(param_1 + 0x18) = local_1cc;
  *(undefined4 **)(param_1 + 0x20) = local_1d0;
  iVar7 = (int)puVar9 - local_1e0;
  *(int **)(param_1 + 0x24) = local_1d8;
  local_44 = (int *)param_2[3];
  local_50 = (undefined4 *)*param_2;
  local_48 = (undefined4 *)param_2[2];
  iVar12 = (iVar7 >> 2) + (((int)local_1c8 - (int)local_44 >> 2) + -1) * 0x80 +
           ((int)local_48 - (int)local_50 >> 2);
  if (0 < iVar12) {
    while( true ) {
      iVar7 = iVar7 >> 2;
      iVar19 = iVar19 >> 2;
      puVar1 = puVar9;
      iVar13 = iVar7;
      if (iVar7 == 0) {
        puVar1 = (undefined4 *)(local_1c8[-1] + 0x200);
        iVar13 = 0x80;
      }
      iVar4 = iVar19;
      iVar21 = iVar11;
      if (iVar19 == 0) {
        iVar4 = 0x80;
        iVar21 = piVar15[-1] + 0x200;
      }
      if (iVar12 <= iVar13) {
        iVar13 = iVar12;
      }
      if (iVar4 <= iVar13) {
        iVar13 = iVar4;
      }
      if (iVar13 * 4 != 0) {
        memmove((void *)(iVar13 * -4 + iVar21),puVar1 + -iVar13,iVar13 * 4);
      }
      uVar5 = iVar7 - iVar13;
      if (uVar5 < 0x80) {
        puVar9 = puVar9 + -iVar13;
      }
      else {
        if ((int)uVar5 < 1) {
          uVar10 = ~(~uVar5 >> 7);
        }
        else {
          uVar10 = (int)uVar5 >> 7;
        }
        local_1c8 = local_1c8 + uVar10;
        local_1e0 = *local_1c8;
        puVar9 = (undefined4 *)(local_1e0 + (uVar5 + uVar10 * -0x80) * 4);
      }
      uVar5 = iVar19 - iVar13;
      if (uVar5 < 0x80) {
        iVar11 = iVar11 + iVar13 * -4;
      }
      else {
        if ((int)uVar5 < 1) {
          uVar10 = ~(~uVar5 >> 7);
        }
        else {
          uVar10 = (int)uVar5 >> 7;
        }
        piVar15 = piVar15 + uVar10;
        local_1e4 = (int *)*piVar15;
        iVar11 = (int)local_1e4 + (uVar5 + uVar10 * -0x80) * 4;
      }
      iVar12 = iVar12 - iVar13;
      if (iVar12 < 1) break;
      iVar19 = iVar11 - (int)local_1e4;
      iVar7 = (int)puVar9 - local_1e0;
    }
    local_50 = (undefined4 *)*param_2;
    local_48 = (undefined4 *)param_2[2];
    local_44 = (int *)param_2[3];
  }
  local_4c = param_2[1];
  FUN_000d7cf0(&local_40,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,&local_50)
  ;
  return;
}

