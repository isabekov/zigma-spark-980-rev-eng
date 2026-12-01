// rea decompile_all
// name: FUN_0014ac78
// address: 0x14ac78
// body: available
// range: 0x14ac78-0x14b273 inclusive
// range: 0x14b280-0x14b45b inclusive
// range: 0x14b48e-0x14b4a1 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_0014ac78(int *param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined1 *puVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  int *piVar16;
  bool bVar17;
  bool bVar18;
  undefined1 *local_1d0;
  char *local_1cc;
  int local_1b4;
  char *local_1a0;
  undefined4 local_198;
  undefined4 local_194;
  undefined1 auStack_190 [20];
  undefined1 auStack_17c [20];
  int *local_168;
  int local_164;
  int local_160;
  int local_15c;
  int local_158;
  undefined4 *local_154;
  int *local_150;
  int *local_14c;
  int *local_148;
  int local_144;
  int local_140;
  undefined1 *local_13c;
  int local_138;
  undefined1 *local_134;
  int local_130;
  int *local_12c;
  int local_128;
  undefined1 *local_124;
  int local_120;
  int local_11c;
  int *local_118;
  undefined4 *local_114;
  undefined4 local_110;
  undefined4 local_10c;
  int *local_108;
  int local_104;
  int local_100;
  int local_fc;
  int local_f8;
  int *local_f4;
  int *local_f0;
  int *local_ec;
  int *local_e8;
  int local_e4;
  int *local_e0;
  int *local_dc;
  int local_d8;
  undefined1 *local_d4;
  undefined1 auStack_d0 [8];
  undefined1 auStack_c8 [4];
  int local_c4;
  undefined4 local_b8;
  int *local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  int local_a0;
  undefined1 *local_9c;
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [4];
  int local_8c;
  undefined4 local_80;
  int *local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  int local_68;
  undefined1 *local_64;
  undefined1 auStack_60 [60];
  
  *param_1 = 0x42ff0000;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  local_fc = param_3[0xd];
  param_1[10] = (int)(param_1 + 2);
  param_1[0xb] = (int)(param_1 + 0xc);
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[9] = 0;
  if (local_fc < 1) {
    return param_1;
  }
  local_100 = param_3[0xe];
  if (local_100 < 1) {
    return param_1;
  }
  local_f8 = *param_3;
  local_ec = (int *)(local_fc * local_100 + local_f8);
  local_f4 = (int *)0x0;
  local_e4 = 0;
  local_10c = 0;
  local_110 = 0;
  local_134 = (undefined1 *)0x0;
  local_138 = 0;
  local_13c = (undefined1 *)0x0;
  local_120 = 0;
  local_124 = (undefined1 *)0x0;
  local_128 = 0;
  local_130 = 0;
  local_12c = (int *)0x0;
  local_11c = 0;
  local_118 = &local_138;
  local_108 = (int *)0x42ff4000;
  local_140 = 0x42ff0000;
  local_104 = 2;
  local_d4 = (undefined1 *)0x1;
  local_114 = &local_110;
  local_f0 = (int *)local_f8;
  local_e8 = local_ec;
  local_e0 = &local_100;
  local_dc = &local_d8;
  local_d8 = local_fc;
  FUN_002829f4(&local_168,&local_140);
  FUN_0029c588(&local_108,&local_168);
  if (param_1 == &local_140) {
    piVar6 = (int *)param_1[5];
    goto LAB_0014ae28;
  }
  if (local_12c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_12c);
      bVar17 = (bool)hasExclusiveAccess(local_12c);
    } while (!bVar17);
    *local_12c = *local_12c + 1;
    DataMemoryBarrier(0x1b);
  }
  piVar6 = (int *)param_1[5];
  if (piVar6 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar3 = *piVar6;
      bVar17 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar17);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      FUN_0028289c(param_1);
    }
  }
  iVar3 = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[4] = 0;
  if (param_1[1] < 1) {
    param_1[5] = 0;
    *param_1 = local_140;
LAB_0014adda:
    if (2 < (int)local_13c) goto LAB_0014b48e;
    param_1[1] = (int)local_13c;
    param_1[2] = local_138;
    param_1[3] = (int)local_134;
    puVar4 = (undefined4 *)param_1[0xb];
    *puVar4 = *local_114;
    puVar4[1] = local_114[1];
  }
  else {
    puVar4 = (undefined4 *)(param_1[10] + -4);
    do {
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 1;
      *puVar4 = 0;
    } while (iVar3 < param_1[1]);
    param_1[5] = 0;
    *param_1 = local_140;
    if (param_1[1] < 3) goto LAB_0014adda;
LAB_0014b48e:
    FUN_00288510(param_1,&local_140);
  }
  param_1[4] = local_130;
  param_1[6] = local_128;
  param_1[7] = (int)local_124;
  param_1[8] = local_120;
  param_1[5] = (int)local_12c;
  param_1[9] = local_11c;
  piVar6 = local_12c;
LAB_0014ae28:
  if (piVar6 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar3 = *piVar6;
      bVar17 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar17);
    *piVar6 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      FUN_0028289c(&local_140);
    }
  }
  iVar3 = 0;
  local_120 = 0;
  local_124 = (undefined1 *)0x0;
  local_128 = 0;
  local_130 = 0;
  if (0 < (int)local_13c) {
    piVar6 = local_118 + -1;
    do {
      piVar6 = piVar6 + 1;
      *piVar6 = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)local_13c);
  }
  local_12c = (int *)0x0;
  if (local_114 != &local_110) {
    FUN_0027f94c();
  }
  if (local_f4 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_f4);
      iVar3 = *local_f4;
      bVar17 = (bool)hasExclusiveAccess(local_f4);
    } while (!bVar17);
    *local_f4 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      FUN_0028289c(&local_108);
    }
  }
  iVar3 = 0;
  local_e8 = (int *)0x0;
  local_ec = (int *)0x0;
  local_f0 = (int *)0x0;
  local_f8 = 0;
  if (0 < local_104) {
    piVar6 = local_e0 + -1;
    do {
      piVar6 = piVar6 + 1;
      *piVar6 = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < local_104);
  }
  local_f4 = (int *)0x0;
  if (local_dc != &local_d8) {
    FUN_0027f94c();
  }
  FUN_0028297c(auStack_190,param_1);
  FUN_002829f4(auStack_17c,param_1);
  local_108 = (int *)0x42ff0000;
  local_d4 = (undefined1 *)0x0;
  local_d8 = 0;
  local_fc = 0;
  local_100 = 0;
  local_104 = 0;
  local_e8 = (int *)0x0;
  local_ec = (int *)0x0;
  local_f0 = (int *)0x0;
  local_f8 = 0;
  local_f4 = (int *)0x0;
  local_e4 = 0;
  local_e0 = &local_100;
  local_dc = &local_d8;
  FUN_0028297c(&local_168,&local_108);
  local_198 = 0xffffffff;
  local_194 = 0xffffffff;
  memset(&local_140,0,0x20);
  local_140 = -1;
  local_13c = &DAT_7fefffff;
  local_138 = -1;
  local_134 = &DAT_7fefffff;
  local_130 = 0xffffffff;
  local_12c = (int *)&DAT_7fefffff;
  local_128 = 0xffffffff;
  local_124 = &DAT_7fefffff;
  FUN_0036aff4(auStack_190,auStack_17c,&local_168,&local_198,1,0,&local_140);
  if (local_f4 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_f4);
      iVar3 = *local_f4;
      bVar17 = (bool)hasExclusiveAccess(local_f4);
    } while (!bVar17);
    *local_f4 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      FUN_0028289c(&local_108);
    }
  }
  iVar3 = 0;
  local_e8 = (int *)0x0;
  local_ec = (int *)0x0;
  local_f0 = (int *)0x0;
  local_f8 = 0;
  if (0 < local_104) {
    piVar6 = local_e0 + -1;
    do {
      piVar6 = piVar6 + 1;
      *piVar6 = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < local_104);
  }
  local_f4 = (undefined4 *)0x0;
  if (local_dc != &local_d8) {
    FUN_0027f94c();
  }
  FUN_002a2960(0,&local_108,param_1);
  (**(code **)(*local_108 + 0xc))(local_108,&local_108,param_1,0xffffffff);
  if (local_7c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_7c);
      iVar3 = *local_7c;
      bVar17 = (bool)hasExclusiveAccess(local_7c);
    } while (!bVar17);
    *local_7c = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      FUN_0028289c(auStack_90);
    }
  }
  iVar3 = 0;
  local_70 = 0;
  local_74 = 0;
  local_78 = 0;
  local_80 = 0;
  if (0 < local_8c) {
    puVar4 = (undefined4 *)(local_68 + -4);
    do {
      puVar4 = puVar4 + 1;
      *puVar4 = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < local_8c);
  }
  local_7c = (int *)0x0;
  if (local_64 != auStack_60) {
    FUN_0027f94c();
  }
  if (local_b4 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_b4);
      iVar3 = *local_b4;
      bVar17 = (bool)hasExclusiveAccess(local_b4);
    } while (!bVar17);
    *local_b4 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      FUN_0028289c(auStack_c8);
    }
  }
  iVar3 = 0;
  local_a8 = 0;
  local_ac = 0;
  local_b0 = 0;
  local_b8 = 0;
  if (0 < local_c4) {
    puVar4 = (undefined4 *)(local_a0 + -4);
    do {
      puVar4 = puVar4 + 1;
      *puVar4 = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < local_c4);
  }
  local_b4 = (int *)0x0;
  if (local_9c != auStack_98) {
    FUN_0027f94c();
  }
  if (local_ec != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_ec);
      iVar3 = *local_ec;
      bVar17 = (bool)hasExclusiveAccess(local_ec);
    } while (!bVar17);
    *local_ec = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      FUN_0028289c(&local_100);
    }
  }
  iVar3 = 0;
  local_e0 = (int *)0x0;
  local_e4 = 0;
  local_e8 = (int *)0x0;
  local_f0 = (int *)0x0;
  if (0 < local_fc) {
    puVar4 = (undefined4 *)(local_d8 + -4);
    do {
      puVar4 = puVar4 + 1;
      *puVar4 = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < local_fc);
  }
  local_ec = (int *)0x0;
  if (local_d4 != auStack_d0) {
    FUN_0027f94c();
  }
  iVar3 = param_1[2];
  iVar12 = param_1[6];
  iVar11 = param_1[3];
  if (2 < iVar3) {
    iVar13 = 0;
    local_1b4 = 1;
    local_1a0 = (char *)(iVar12 + iVar11);
    do {
      if (2 < iVar11) {
        local_1cc = local_1a0;
        local_1d0 = (undefined1 *)0x1;
        do {
          local_1cc = local_1cc + 1;
          if (*local_1cc == -1) {
            local_168 = (int *)0x0;
            local_164 = 0;
            local_160 = 0;
            local_15c = 0;
            local_158 = 0;
            local_154 = (undefined4 *)0x0;
            local_150 = (int *)0x0;
            local_14c = (int *)0x0;
            local_148 = (int *)0x0;
            local_144 = 0;
            FUN_0014994c(&local_168);
            local_108 = (int *)0x0;
            local_104 = 0;
            local_100 = 0;
            local_fc = 0;
            local_f8 = 0;
            local_f4 = (undefined4 *)0x0;
            local_f0 = (int *)0x0;
            local_ec = (int *)0x0;
            local_e8 = (int *)0x0;
            local_e4 = 0;
            FUN_0014994c(&local_108);
            iVar2 = local_e4;
            piVar6 = local_f4;
            iVar15 = local_f8;
            iVar10 = local_fc;
            iVar5 = local_100;
            piVar16 = local_168;
            if (local_168 != (int *)0x0) {
              local_100 = local_160;
              local_fc = local_15c;
              local_f8 = local_158;
              local_f4 = local_154;
              local_160 = iVar5;
              local_15c = iVar10;
              local_154 = piVar6;
              local_158 = iVar15;
              local_f0 = local_150;
              local_ec = local_14c;
              local_e8 = local_148;
              local_e4 = local_144;
              iVar5 = local_164;
              local_168 = local_108;
              local_164 = local_104;
              bVar17 = local_108 != (int *)0x0;
              local_108 = piVar16;
              local_104 = iVar5;
              if (bVar17) {
                puVar4 = (undefined4 *)(iVar2 + 4);
                if (piVar6 < puVar4) {
                  puVar14 = (undefined4 *)(iVar2 + -0x18);
                  puVar8 = piVar6 + 1;
                  bVar18 = puVar8 <= puVar14;
                  bVar17 = puVar14 == puVar8;
                  if (bVar18 && !bVar17) {
                    bVar18 = (undefined4 *)0x1a < puVar4;
                    bVar17 = puVar4 == (undefined4 *)0x1b;
                  }
                  if (!bVar18 || bVar17) {
                  }
                  else {
                    do {
                      puVar1 = piVar6;
                      HintPreloadData(puVar1 + 0xe);
                      operator_delete((void *)*puVar1);
                      operator_delete((void *)puVar1[1]);
                      operator_delete((void *)puVar1[2]);
                      operator_delete((void *)puVar1[3]);
                      operator_delete((void *)puVar1[4]);
                      operator_delete((void *)puVar1[5]);
                      operator_delete((void *)puVar1[6]);
                      operator_delete((void *)puVar1[7]);
                      piVar6 = puVar1 + 8;
                    } while (puVar1 + 9 < puVar14);
                    puVar8 = puVar1 + 9;
                  }
                  while( true ) {
                    puVar14 = puVar8;
                    operator_delete((void *)*piVar6);
                    if (puVar4 <= puVar14) break;
                    puVar8 = puVar14 + 1;
                    piVar6 = puVar14;
                  }
                }
                operator_delete(local_168);
              }
            }
            local_140 = local_1b4;
            local_13c = local_1d0;
            FUN_0014ab5c(&local_108,&local_140);
            iVar13 = iVar13 + 1;
            if (iVar13 == 0xff) {
              iVar13 = 1;
            }
            while (((int)local_f0 - (int)local_ec >> 3) +
                   ((local_e4 - (int)local_f4 >> 2) + -1) * 0x40 + (local_f8 - local_100 >> 3) != 0)
            {
              if (local_f0 == local_ec) {
                puVar9 = *(undefined1 **)(*(int *)(local_e4 + -4) + 0x1fc);
                iVar5 = *(int *)(*(int *)(local_e4 + -4) + 0x1f8);
                operator_delete(local_f0);
                local_ec = *(int **)(local_e4 + -4);
                local_e4 = local_e4 + -4;
                local_e8 = local_ec + 0x80;
                local_f0 = local_ec + 0x7e;
              }
              else {
                puVar9 = (undefined1 *)local_f0[-1];
                local_f0 = local_f0 + -2;
                iVar5 = *local_f0;
              }
              iVar10 = iVar5 * iVar11;
              iVar15 = iVar12 + iVar10;
              puVar9[iVar15] = (char)iVar13;
              if ((0 < (int)puVar9) && ((puVar9 + -1)[iVar15] == -1)) {
                local_140 = iVar5;
                local_13c = puVar9 + -1;
                FUN_0014ab5c(&local_108,&local_140);
              }
              puVar7 = puVar9 + 1;
              if (((int)puVar7 < iVar11) && (puVar7[iVar15] == -1)) {
                local_140 = iVar5;
                local_13c = puVar7;
                FUN_0014ab5c(&local_108,&local_140);
              }
              if ((0 < iVar5) && (puVar9[(iVar10 - iVar11) + iVar12] == -1)) {
                local_140 = iVar5 + -1;
                local_13c = puVar9;
                FUN_0014ab5c(&local_108,&local_140);
              }
              if ((iVar5 + 1 < iVar3) && (((char *)(iVar12 + iVar11))[(int)(puVar9 + iVar10)] == -1)
                 ) {
                local_140 = iVar5 + 1;
                local_13c = puVar9;
                FUN_0014ab5c(&local_108,&local_140);
              }
            }
            if (local_108 != (int *)0x0) {
              puVar4 = (undefined4 *)(local_e4 + 4);
              if (local_f4 < puVar4) {
                puVar14 = (undefined4 *)(local_e4 + -0x18);
                puVar8 = local_f4 + 1;
                bVar18 = puVar8 <= puVar14;
                bVar17 = puVar14 == puVar8;
                if (bVar18 && !bVar17) {
                  bVar18 = (undefined4 *)0x1a < puVar4;
                  bVar17 = puVar4 == (undefined4 *)0x1b;
                }
                piVar16 = local_f4;
                piVar6 = local_f4;
                if (!bVar18 || bVar17) goto LAB_0014b444;
                do {
                  puVar8 = piVar6 + 8;
                  HintPreloadData(piVar6 + 0xe);
                  operator_delete((void *)*piVar6);
                  operator_delete((void *)piVar6[1]);
                  operator_delete((void *)piVar6[2]);
                  operator_delete((void *)piVar6[3]);
                  operator_delete((void *)piVar6[4]);
                  operator_delete((void *)piVar6[5]);
                  operator_delete((void *)piVar6[6]);
                  operator_delete((void *)piVar6[7]);
                  piVar16 = piVar6 + 9;
                  piVar6 = puVar8;
                } while (piVar16 < puVar14);
                operator_delete((void *)*puVar8);
                while (piVar16 < puVar4) {
                  puVar8 = piVar16 + 1;
LAB_0014b444:
                  operator_delete((void *)*piVar16);
                  piVar16 = puVar8;
                }
              }
              operator_delete(local_108);
            }
          }
          local_1d0 = local_1d0 + 1;
        } while (local_1d0 != (undefined1 *)(iVar11 + -1));
      }
      local_1a0 = local_1a0 + iVar11;
      local_1b4 = local_1b4 + 1;
    } while (local_1b4 != iVar3 + -1);
  }
  return param_1;
}

