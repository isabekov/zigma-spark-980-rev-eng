
void FUN_000d7e0c(int *param_1,int *param_2,undefined4 *param_3,int param_4,undefined4 *param_5,
                 int *param_6,undefined4 *param_7,int param_8,undefined4 param_9,int param_10,
                 uint param_11)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  undefined4 *puVar15;
  int *piVar16;
  int iVar17;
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
  int *local_34;
  
  local_54 = param_1[5];
  local_1e4 = (int *)((int *)param_1[7]);
  iVar10 = param_1[6];
  piVar14 = (int *)((int *)param_1[9]);
  local_58 = (undefined4 *)((undefined4 *)param_1[4]);
  iVar19 = iVar10 - (int)local_1e4;
  iVar17 = iVar19 >> 2;
  local_60 = (undefined4 *)((undefined4 *)param_1[2]);
  iVar11 = (int)local_58 - (int)local_60 >> 2;
  uVar9 = (*param_2 - param_2[1] >> 2) + ((param_2[3] - local_54 >> 2) + -1) * 0x80 + iVar11;
  uVar5 = iVar17 + (((int)piVar14 - local_54 >> 2) + -1) * 0x80 + iVar11;
  if (uVar9 < uVar5 >> 1) {
    local_5c = param_1[3];
    uVar5 = (int)local_60 - local_5c >> 2;
    if (uVar5 < param_11) {
      FUN_000d7a08((int *)(param_1),(uint)(param_11 - uVar5));
      local_60 = (undefined4 *)((undefined4 *)param_1[2]);
      local_5c = param_1[3];
      local_58 = (undefined4 *)((undefined4 *)param_1[4]);
      uVar5 = (int)local_60 - local_5c >> 2;
      local_54 = param_1[5];
      uVar6 = uVar5 - param_11;
    }
    else {
      uVar6 = uVar5 - param_11;
    }
    if (uVar6 < 0x80) {
      local_1d0 = (undefined4 *)(local_60 + -param_11);
      local_1dc = (undefined4 *)((undefined4 *)local_54);
      local_1d4 = (undefined4 *)(local_58);
      local_1c8 = (int *)((int *)local_5c);
    }
    else {
      if ((int)uVar6 < 1) {
        uVar3 = ~(~uVar6 >> 7);
      }
      else {
        uVar3 = (int)uVar6 >> 7;
      }
      local_1c8 = (int *)(*(int **)(local_54 + uVar3 * 4));
      local_1d0 = (undefined4 *)((undefined4 *)((int)local_1c8 + (uVar6 + uVar3 * -0x80) * 4));
      local_1dc = (undefined4 *)((undefined4 *)(local_54 + uVar3 * 4));
      local_1d4 = (undefined4 *)((undefined4 *)((int)local_1c8 + 0x200));
    }
    uVar5 = uVar5 + uVar9;
    if (uVar5 < 0x80) {
      puVar20 = (undefined4 *)(local_60 + uVar9);
      puVar1 = (undefined4 *)(local_58);
      iVar19 = local_54;
      iVar17 = local_5c;
    }
    else {
      if ((int)uVar5 < 1) {
        uVar6 = ~(~uVar5 >> 7);
      }
      else {
        uVar6 = (int)uVar5 >> 7;
      }
      iVar17 = *(int *)(local_54 + uVar6 * 4);
      iVar19 = local_54 + uVar6 * 4;
      puVar1 = (undefined4 *)((undefined4 *)(iVar17 + 0x200));
      puVar20 = (undefined4 *)((undefined4 *)(iVar17 + (uVar5 + uVar6 * -0x80) * 4));
    }
    *param_2 = (int)puVar20;
    param_2[1] = iVar17;
    param_2[2] = (int)puVar1;
    param_2[3] = iVar19;
    if ((int)uVar9 < (int)param_11) {
      uVar5 = (param_11 - uVar9) + ((int)param_3 - param_4 >> 2);
      local_1bc = (undefined4 *)(param_5);
      local_1cc = (int *)(param_6);
      if (uVar5 < 0x80) {
        local_1c0 = (undefined4 *)(param_3 + (param_11 - uVar9));
        iVar10 = param_4;
      }
      else {
        if ((int)uVar5 < 1) {
          uVar9 = ~(~uVar5 >> 7);
        }
        else {
          uVar9 = (int)uVar5 >> 7;
        }
        local_1cc = (int *)(param_6 + uVar9);
        iVar10 = *local_1cc;
        local_1bc = (undefined4 *)((undefined4 *)(iVar10 + 0x200));
        local_1c0 = (undefined4 *)((undefined4 *)(iVar10 + (uVar5 + uVar9 * -0x80) * 4));
      }
      iVar11 = param_1[5];
      puVar1 = (undefined4 *)((undefined4 *)param_1[2]);
      puVar18 = (undefined4 *)((undefined4 *)param_1[4]);
      iVar19 = ((int)puVar20 - iVar17 >> 2) + ((iVar19 - iVar11 >> 2) + -1) * 0x80 +
               ((int)puVar18 - (int)puVar1 >> 2);
      puVar15 = (undefined4 *)(local_1d0);
      puVar8 = (undefined4 *)(local_1d4);
      puVar20 = (undefined4 *)(local_1dc);
      if (0 < iVar19) {
        do {
          puVar7 = (undefined4 *)(puVar1 + 1);
          puVar2 = (undefined4 *)(puVar15 + 1);
          *puVar15 = *puVar1;
          puVar1 = (undefined4 *)(puVar7);
          if (puVar18 == puVar7) {
            puVar1 = (undefined4 *)(*(undefined4 **)(iVar11 + 4));
            iVar11 = iVar11 + 4;
            puVar18 = (undefined4 *)(puVar1 + 0x80);
          }
          puVar15 = (undefined4 *)(puVar2);
          if (puVar2 == puVar8) {
            puVar15 = (undefined4 *)(*(undefined4 **)((int)puVar20 + 4));
            puVar20 = (undefined4 *)((undefined4 *)((int)puVar20 + 4));
            puVar8 = (undefined4 *)(puVar15 + 0x80);
          }
          iVar19 = iVar19 + -1;
        } while (iVar19 != 0);
      }
      local_f8 = (undefined4 *)(param_5);
      local_f4 = (int *)(param_6);
      iVar19 = ((int)local_1c0 - iVar10 >> 2) + (((int)local_1cc - (int)param_6 >> 2) + -1) * 0x80 +
               ((int)param_5 - (int)param_3 >> 2);
      puVar1 = (undefined4 *)(param_3);
      if (0 < iVar19) {
        do {
          puVar18 = (undefined4 *)(puVar1 + 1);
          puVar2 = (undefined4 *)(puVar15 + 1);
          *puVar15 = *puVar1;
          puVar1 = (undefined4 *)(puVar18);
          if (puVar18 == param_5) {
            puVar1 = (undefined4 *)((undefined4 *)param_6[1]);
            param_6 = (int *)(param_6 + 1);
            param_5 = (undefined4 *)(puVar1 + 0x80);
          }
          puVar15 = (undefined4 *)(puVar2);
          if (puVar8 == puVar2) {
            puVar15 = (undefined4 *)(*(undefined4 **)((int)puVar20 + 4));
            puVar20 = (undefined4 *)((undefined4 *)((int)puVar20 + 4));
            puVar8 = (undefined4 *)(puVar15 + 0x80);
          }
          iVar19 = iVar19 + -1;
        } while (iVar19 != 0);
      }
      param_1[3] = (int)local_1c8;
      param_1[4] = (int)local_1d4;
      param_1[2] = (int)local_1d0;
      param_1[5] = (int)local_1dc;
      local_100 = (undefined4 *)(param_3);
      local_fc = param_4;
      local_f0 = (undefined4 *)(param_3);
      iStack_ec = param_4;
      puStack_e8 = (undefined4 *)(local_f8);
      piStack_e4 = (int *)(local_f4);
      local_50 = (undefined4 *)(local_60);
      local_4c = local_5c;
      local_48 = (undefined4 *)(local_58);
      local_44 = (int *)((int *)local_54);
      FUN_000d7cf0((int *)((int *)&local_40),(void *)(local_1c0),(int)(iVar10),(int)((int)local_1bc),(int *)(local_1cc),(int)((int)param_7),(int)(param_8),
                   (undefined4)(param_9),(int)(param_10),(int *)((int *)&local_50));
      return;
    }
    piVar14 = (int *)((int *)param_1[5]);
    puVar1 = (undefined4 *)((undefined4 *)param_1[2]);
    local_3c = param_1[3];
    puVar20 = (undefined4 *)((undefined4 *)param_1[4]);
    uVar5 = param_11 + ((int)puVar1 - local_3c >> 2);
    if (uVar5 < 0x80) {
      local_40 = (undefined4 *)(puVar1 + param_11);
      iVar19 = -0x80;
      local_1cc = (int *)(piVar14);
      local_1c4 = (undefined4 *)(puVar20);
    }
    else {
      if ((int)uVar5 < 1) {
        uVar9 = ~(~uVar5 >> 7);
      }
      else {
        uVar9 = (int)uVar5 >> 7;
      }
      local_3c = piVar14[uVar9];
      local_40 = (undefined4 *)((undefined4 *)(local_3c + (uVar5 + uVar9 * -0x80) * 4));
      iVar19 = uVar9 * 0x80 + -0x80;
      local_1cc = (int *)(piVar14 + uVar9);
      local_1c4 = (undefined4 *)((undefined4 *)(local_3c + 0x200));
    }
    iVar19 = iVar19 + ((int)local_40 - local_3c >> 2) + ((int)puVar20 - (int)puVar1 >> 2);
    if (0 < iVar19) {
      puVar8 = (undefined4 *)(local_1d0);
      puVar15 = (undefined4 *)(local_1dc);
      puVar18 = (undefined4 *)(local_1d4);
      do {
        puVar2 = (undefined4 *)(puVar1 + 1);
        puVar7 = (undefined4 *)(puVar8 + 1);
        *puVar8 = *puVar1;
        puVar1 = (undefined4 *)(puVar2);
        if (puVar2 == puVar20) {
          puVar1 = (undefined4 *)((undefined4 *)piVar14[1]);
          piVar14 = (int *)(piVar14 + 1);
          puVar20 = (undefined4 *)(puVar1 + 0x80);
        }
        puVar8 = (undefined4 *)(puVar7);
        if (puVar7 == puVar18) {
          puVar8 = (undefined4 *)(*(undefined4 **)((int)puVar15 + 4));
          puVar15 = (undefined4 *)((undefined4 *)((int)puVar15 + 4));
          puVar18 = (undefined4 *)(puVar8 + 0x80);
        }
        iVar19 = iVar19 + -1;
      } while (iVar19 != 0);
    }
    param_1[2] = (int)local_1d0;
    local_38 = (undefined4 *)(local_1c4);
    param_1[3] = (int)local_1c8;
    param_1[4] = (int)local_1d4;
    param_1[5] = (int)local_1dc;
    local_50 = (undefined4 *)((undefined4 *)*param_2);
    local_4c = param_2[1];
    local_48 = (undefined4 *)((undefined4 *)param_2[2]);
    local_44 = (int *)((int *)param_2[3]);
    local_34 = (int *)(local_1cc);
    FUN_000d7cf0((int *)((int *)&local_70),(void *)(local_40),(int)(local_3c),(int)((int)local_1c4),(int *)(local_1cc),(int)((int)local_50),(int)(local_4c),
                 (undefined4)(local_48),(int)((int)local_44),(int *)((int *)&local_60));
    local_4c = param_2[1];
    local_48 = (undefined4 *)((undefined4 *)param_2[2]);
    local_44 = (int *)((int *)param_2[3]);
    uVar5 = (*param_2 - local_4c >> 2) - param_11;
    if (uVar5 < 0x80) {
      local_50 = (undefined4 *)((undefined4 *)(*param_2 + param_11 * -4));
    }
    else {
      if ((int)uVar5 < 1) {
        uVar9 = ~(~uVar5 >> 7);
      }
      else {
        uVar9 = (int)uVar5 >> 7;
      }
      local_44 = (int *)(local_44 + uVar9);
      local_4c = *local_44;
      local_48 = (undefined4 *)((undefined4 *)(local_4c + 0x200));
      local_50 = (undefined4 *)((undefined4 *)(local_4c + (uVar5 + uVar9 * -0x80) * 4));
    }
    FUN_000d7cf0((int *)((int *)&local_40),(void *)(param_3),(int)(param_4),(int)((int)param_5),(int *)(param_6),(int)((int)param_7),(int)(param_8),(undefined4)(param_9),
                 (int)(param_10),(int *)((int *)&local_50));
    return;
  }
  local_f8 = (undefined4 *)((undefined4 *)param_1[8]);
  uVar6 = ((int)local_f8 - iVar10 >> 2) - 1;
  if (uVar6 < param_11) {
    FUN_000d7ab4((int *)(param_1),(uint)(param_11 - uVar6));
    iVar10 = param_1[6];
    local_1e4 = (int *)((int *)param_1[7]);
    local_f8 = (undefined4 *)((undefined4 *)param_1[8]);
    iVar19 = iVar10 - (int)local_1e4;
    iVar17 = iVar19 >> 2;
    piVar14 = (int *)((int *)param_1[9]);
  }
  uVar6 = param_11 + iVar17;
  if (uVar6 < 0x80) {
    local_1cc = (int *)((int *)(iVar10 + param_11 * 4));
    local_1d8 = (int *)(piVar14);
    local_1d4 = (undefined4 *)(local_1e4);
    local_1d0 = (undefined4 *)(local_f8);
  }
  else {
    if ((int)uVar6 < 1) {
      uVar3 = ~(~uVar6 >> 7);
    }
    else {
      uVar3 = (int)uVar6 >> 7;
    }
    local_1d4 = (undefined4 *)((undefined4 *)piVar14[uVar3]);
    local_1cc = (int *)((int *)((int)local_1d4 + (uVar6 + uVar3 * -0x80) * 4));
    local_1d8 = (int *)(piVar14 + uVar3);
    local_1d0 = (undefined4 *)((undefined4 *)((int)local_1d4 + 0x200));
  }
  iVar11 = uVar5 - uVar9;
  uVar5 = iVar17 - iVar11;
  if (uVar5 < 0x80) {
    param_2[3] = (int)piVar14;
    local_100 = (undefined4 *)((undefined4 *)(iVar10 + iVar11 * -4));
    *param_2 = (int)local_100;
    param_2[1] = (int)local_1e4;
    param_2[2] = (int)local_f8;
    local_fc = (int)local_1e4;
    local_f4 = (int *)(piVar14);
  }
  else {
    if ((int)uVar5 < 1) {
      uVar9 = ~(~uVar5 >> 7);
    }
    else {
      uVar9 = (int)uVar5 >> 7;
    }
    local_fc = piVar14[uVar9];
    local_f8 = (undefined4 *)((undefined4 *)(local_fc + 0x200));
    param_2[3] = (int)(piVar14 + uVar9);
    local_100 = (undefined4 *)((undefined4 *)(local_fc + (uVar5 + uVar9 * -0x80) * 4));
    param_2[2] = (int)local_f8;
    *param_2 = (int)local_100;
    param_2[1] = local_fc;
    local_f4 = (int *)(piVar14 + uVar9);
  }
  if (iVar11 <= (int)param_11) {
    uVar5 = iVar11 + ((int)param_3 - param_4 >> 2);
    local_1c4 = (undefined4 *)(param_5);
    local_1e4 = (int *)(param_6);
    if (uVar5 < 0x80) {
      local_1dc = (undefined4 *)(param_3 + iVar11);
      local_1b8 = param_4;
    }
    else {
      if ((int)uVar5 < 1) {
        uVar9 = ~(~uVar5 >> 7);
      }
      else {
        uVar9 = (int)uVar5 >> 7;
      }
      local_1e4 = (int *)(param_6 + uVar9);
      local_1b8 = *local_1e4;
      local_1c4 = (undefined4 *)((undefined4 *)(local_1b8 + 0x200));
      local_1dc = (undefined4 *)((undefined4 *)(local_1b8 + (uVar5 + uVar9 * -0x80) * 4));
    }
    puVar20 = (undefined4 *)((undefined4 *)param_1[6]);
    iVar11 = param_1[7];
    local_d0 = (undefined4 *)(param_7);
    iStack_cc = param_8;
    uStack_c8 = param_9;
    iStack_c4 = param_10;
    local_e0 = (undefined4 *)(param_7);
    iStack_dc = param_8;
    uStack_d8 = param_9;
    iStack_d4 = param_10;
    local_1c8 = (int *)((int *)param_1[8]);
    local_c0 = (undefined4 *)(param_7);
    iStack_bc = param_8;
    uStack_b8 = param_9;
    iStack_b4 = param_10;
    iVar17 = param_1[9];
    local_b0 = (undefined4 *)(param_7);
    iStack_ac = param_8;
    uStack_a8 = param_9;
    iStack_a4 = param_10;
    local_a0 = (undefined4 *)(param_7);
    iStack_9c = param_8;
    uStack_98 = param_9;
    iStack_94 = param_10;
    local_90 = (undefined4 *)(param_7);
    iStack_8c = param_8;
    uStack_88 = param_9;
    iStack_84 = param_10;
    local_80 = (undefined4 *)(param_7);
    iStack_7c = param_8;
    uStack_78 = param_9;
    iStack_74 = param_10;
    local_70 = (undefined4 *)(param_7);
    iStack_6c = param_8;
    uStack_68 = param_9;
    iStack_64 = param_10;
    local_60 = (undefined4 *)(param_7);
    local_5c = param_8;
    local_58 = (undefined4 *)((undefined4 *)param_9);
    local_54 = param_10;
    local_40 = (undefined4 *)(param_7);
    local_3c = param_8;
    local_38 = (undefined4 *)((undefined4 *)param_9);
    local_34 = (int *)((int *)param_10);
    local_50 = (undefined4 *)(param_7);
    local_4c = param_8;
    local_48 = (undefined4 *)((undefined4 *)param_9);
    local_44 = (int *)((int *)param_10);
    iVar10 = ((int)param_7 - param_8 >> 2) + ((param_10 - (int)local_1e4 >> 2) + -1) * 0x80 +
             ((int)local_1c4 - (int)local_1dc >> 2);
    puVar1 = (undefined4 *)(puVar20);
    iVar19 = iVar17;
    if (0 < iVar10) {
      puVar15 = (undefined4 *)(local_1dc);
      puVar8 = (undefined4 *)(local_1c4);
      piVar14 = (int *)(local_1e4);
      do {
        puVar18 = (undefined4 *)(puVar15 + 1);
        puVar2 = (undefined4 *)(puVar1 + 1);
        *puVar1 = *puVar15;
        puVar15 = (undefined4 *)(puVar18);
        if (puVar18 == puVar8) {
          puVar15 = (undefined4 *)((undefined4 *)piVar14[1]);
          piVar14 = (int *)(piVar14 + 1);
          puVar8 = (undefined4 *)(puVar15 + 0x80);
        }
        puVar1 = (undefined4 *)(puVar2);
        if (puVar2 == local_1c8) {
          puVar1 = (undefined4 *)(*(undefined4 **)(iVar19 + 4));
          iVar19 = iVar19 + 4;
          local_1c8 = (int *)(puVar1 + 0x80);
        }
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
    }
    iVar17 = ((int)puVar20 - iVar11 >> 2) + ((iVar17 - (int)local_f4 >> 2) + -1) * 0x80 +
             ((int)local_f8 - (int)local_100 >> 2);
    if (0 < iVar17) {
      puVar20 = (undefined4 *)(local_100);
      puVar15 = (undefined4 *)(local_f8);
      piVar14 = (int *)(local_f4);
      do {
        puVar8 = (undefined4 *)(puVar20 + 1);
        puVar18 = (undefined4 *)(puVar1 + 1);
        *puVar1 = *puVar20;
        puVar20 = (undefined4 *)(puVar8);
        if (puVar8 == puVar15) {
          puVar20 = (undefined4 *)((undefined4 *)piVar14[1]);
          piVar14 = (int *)(piVar14 + 1);
          puVar15 = (undefined4 *)(puVar20 + 0x80);
        }
        puVar1 = (undefined4 *)(puVar18);
        if (puVar18 == local_1c8) {
          puVar1 = (undefined4 *)(*(undefined4 **)(iVar19 + 4));
          iVar19 = iVar19 + 4;
          local_1c8 = (int *)(puVar1 + 0x80);
        }
        iVar17 = iVar17 + -1;
      } while (iVar17 != 0);
    }
    param_1[6] = (int)local_1cc;
    param_1[7] = (int)local_1d4;
    param_1[8] = (int)local_1d0;
    param_1[9] = (int)local_1d8;
    FUN_000d7cf0((int *)((int *)&local_f0),(void *)(param_3),(int)(param_4),(int)((int)param_5),(int *)(param_6),(int)((int)local_1dc),(int)(local_1b8),
                 (undefined4)(local_1c4),(int)((int)local_1e4),(int *)((int *)&local_100));
    return;
  }
  local_1e0 = param_1[7];
  puVar1 = (undefined4 *)((undefined4 *)param_1[6]);
  puVar20 = (undefined4 *)((undefined4 *)param_1[8]);
  piVar13 = (int *)((int *)param_1[9]);
  iVar17 = (int)puVar1 - local_1e0 >> 2;
  uVar5 = iVar17 - param_11;
  if (uVar5 < 0x80) {
    puVar8 = (undefined4 *)(puVar1 + -param_11);
    iVar11 = -0x80;
    puVar15 = (undefined4 *)(puVar20);
    local_1c8 = (int *)(piVar13);
  }
  else {
    if ((int)uVar5 < 1) {
      uVar9 = ~(~uVar5 >> 7);
    }
    else {
      uVar9 = (int)uVar5 >> 7;
    }
    local_1e0 = piVar13[uVar9];
    puVar8 = (undefined4 *)((undefined4 *)(local_1e0 + (uVar5 + uVar9 * -0x80) * 4));
    iVar11 = (((int)(uVar9 * -4) >> 2) + -1) * 0x80;
    puVar15 = (undefined4 *)((undefined4 *)(local_1e0 + 0x200));
    local_1c8 = (int *)(piVar13 + uVar9);
  }
  iVar17 = iVar11 + iVar17 + ((int)puVar15 - (int)puVar8 >> 2);
  puVar18 = (undefined4 *)(puVar8);
  piVar16 = (int *)(local_1c8);
  if (0 < iVar17) {
    do {
      puVar2 = (undefined4 *)(puVar18 + 1);
      puVar7 = (undefined4 *)(puVar1 + 1);
      *puVar1 = *puVar18;
      if (puVar2 == puVar15) {
        puVar2 = (undefined4 *)((undefined4 *)piVar16[1]);
        piVar16 = (int *)(piVar16 + 1);
        puVar15 = (undefined4 *)(puVar2 + 0x80);
      }
      puVar1 = (undefined4 *)(puVar7);
      if (puVar7 == puVar20) {
        puVar1 = (undefined4 *)((undefined4 *)piVar13[1]);
        piVar13 = (int *)(piVar13 + 1);
        puVar20 = (undefined4 *)(puVar1 + 0x80);
      }
      iVar17 = iVar17 + -1;
      puVar18 = (undefined4 *)(puVar2);
    } while (iVar17 != 0);
  }
  param_1[7] = (int)local_1d4;
  param_1[6] = (int)local_1cc;
  param_1[8] = (int)local_1d0;
  iVar17 = (int)puVar8 - local_1e0;
  param_1[9] = (int)local_1d8;
  local_44 = (int *)((int *)param_2[3]);
  local_50 = (undefined4 *)((undefined4 *)*param_2);
  local_48 = (undefined4 *)((undefined4 *)param_2[2]);
  iVar11 = (iVar17 >> 2) + (((int)local_1c8 - (int)local_44 >> 2) + -1) * 0x80 +
           ((int)local_48 - (int)local_50 >> 2);
  if (0 < iVar11) {
    while( true ) {
      iVar17 = iVar17 >> 2;
      iVar19 = iVar19 >> 2;
      puVar1 = (undefined4 *)(puVar8);
      iVar12 = iVar17;
      if (iVar17 == 0) {
        puVar1 = (undefined4 *)((undefined4 *)(local_1c8[-1] + 0x200));
        iVar12 = 0x80;
      }
      iVar4 = iVar19;
      iVar21 = iVar10;
      if (iVar19 == 0) {
        iVar4 = 0x80;
        iVar21 = piVar14[-1] + 0x200;
      }
      if (iVar11 <= iVar12) {
        iVar12 = iVar11;
      }
      if (iVar4 <= iVar12) {
        iVar12 = iVar4;
      }
      if (iVar12 * 4 != 0) {
        memmove((void *)(iVar12 * -4 + iVar21),puVar1 + -iVar12,iVar12 * 4);
      }
      uVar5 = iVar17 - iVar12;
      if (uVar5 < 0x80) {
        puVar8 = (undefined4 *)(puVar8 + -iVar12);
      }
      else {
        if ((int)uVar5 < 1) {
          uVar9 = ~(~uVar5 >> 7);
        }
        else {
          uVar9 = (int)uVar5 >> 7;
        }
        local_1c8 = (int *)(local_1c8 + uVar9);
        local_1e0 = *local_1c8;
        puVar8 = (undefined4 *)((undefined4 *)(local_1e0 + (uVar5 + uVar9 * -0x80) * 4));
      }
      uVar5 = iVar19 - iVar12;
      if (uVar5 < 0x80) {
        iVar10 = iVar10 + iVar12 * -4;
      }
      else {
        if ((int)uVar5 < 1) {
          uVar9 = ~(~uVar5 >> 7);
        }
        else {
          uVar9 = (int)uVar5 >> 7;
        }
        piVar14 = (int *)(piVar14 + uVar9);
        local_1e4 = (int *)((int *)*piVar14);
        iVar10 = (int)local_1e4 + (uVar5 + uVar9 * -0x80) * 4;
      }
      iVar11 = iVar11 - iVar12;
      if (iVar11 < 1) break;
      iVar19 = iVar10 - (int)local_1e4;
      iVar17 = (int)puVar8 - local_1e0;
    }
    local_50 = (undefined4 *)((undefined4 *)*param_2);
    local_48 = (undefined4 *)((undefined4 *)param_2[2]);
    local_44 = (int *)((int *)param_2[3]);
  }
  local_4c = param_2[1];
  FUN_000d7cf0((int *)((int *)&local_40),(void *)(param_3),(int)(param_4),(int)((int)param_5),(int *)(param_6),(int)((int)param_7),(int)(param_8),(undefined4)(param_9),
               (int)(param_10),(int *)((int *)&local_50));
  return;
}

