// rea decompile_all
// name: FUN_00364fd8
// address: 0x364fd8
// body: available
// range: 0x364fd8-0x3657f5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00364fd8(int param_1,uint *param_2,uint *param_3,uint param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  ushort uVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  ushort uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  ushort *puVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  ushort uVar18;
  uint uVar19;
  int iVar20;
  ushort *puVar21;
  uint uVar22;
  ushort *puVar23;
  ushort *local_70;
  uint *local_64;
  ushort *local_58;
  undefined2 *local_54;
  ushort *local_50;
  uint *local_4c;
  uint *local_40;
  
  iVar1 = *(int *)(param_1 + 4);
  uVar7 = param_4 >> 1;
  iVar2 = param_5;
  if (1 < param_5) {
    iVar2 = iVar1;
  }
  local_40 = param_3;
  if (iVar2 < 2) {
    local_50 = (ushort *)param_2;
  }
  else {
    iVar2 = (param_6 - 4U >> 2) + 1;
    iVar8 = (iVar1 - 0xbU & 0xfffffff8) + 10;
    uVar10 = iVar2 * 8;
    uVar17 = uVar10;
    do {
      local_4c = param_2 + 2;
      if (param_6 < 4) {
        iVar4 = 0;
      }
      else {
        uVar19 = 0;
        local_54 = (undefined2 *)((int)local_40 + uVar7 * 2);
        HintPreloadData(param_2 + 3);
        HintPreloadData(local_4c);
        local_64 = local_40;
        local_50 = (ushort *)*param_2;
        puVar13 = (ushort *)param_2[1];
        do {
          local_58 = puVar13 + 4;
          uVar18 = puVar13[3];
          HintPreloadData(local_58);
          HintPreloadData(puVar13 + 5);
          HintPreloadData(puVar13 + 6);
          HintPreloadData(puVar13 + 7);
          uVar12 = (uint)*puVar13;
          uVar6 = puVar13[2];
          uVar5 = puVar13[1];
          if (iVar1 == 2) {
            uVar17 = 8;
          }
          else {
            if (iVar1 < 0xb) {
              iVar4 = 2;
            }
            else {
              iVar4 = 2;
              piVar3 = (int *)(param_2 + 0xd);
              do {
                iVar4 = iVar4 + 8;
                uVar17 = (uint)*(ushort *)(piVar3[-0xb] + uVar19);
                iVar11 = piVar3[-0xb] + uVar19;
                iVar16 = piVar3[-10] + uVar19;
                uVar14 = (uint)*(ushort *)(piVar3[-10] + uVar19);
                iVar20 = piVar3[-9] + uVar19;
                uVar22 = (uint)*(ushort *)(piVar3[-9] + uVar19);
                if (uVar12 <= uVar17) {
                  uVar17 = uVar12;
                }
                if (uVar14 <= uVar17) {
                  uVar17 = uVar14;
                }
                if (uVar22 <= uVar17) {
                  uVar17 = uVar22;
                }
                uVar12 = (uint)*(ushort *)(piVar3[-8] + uVar19);
                if (*(ushort *)(iVar11 + 2) <= uVar5) {
                  uVar5 = *(ushort *)(iVar11 + 2);
                }
                if (*(ushort *)(iVar11 + 4) <= uVar6) {
                  uVar6 = *(ushort *)(iVar11 + 4);
                }
                if (*(ushort *)(iVar11 + 6) <= uVar18) {
                  uVar18 = *(ushort *)(iVar11 + 6);
                }
                uVar14 = (uint)*(ushort *)(piVar3[-7] + uVar19);
                if (uVar17 <= uVar12) {
                  uVar12 = uVar17;
                }
                HintPreloadData(piVar3);
                if (*(ushort *)(iVar16 + 2) <= uVar5) {
                  uVar5 = *(ushort *)(iVar16 + 2);
                }
                iVar11 = piVar3[-8] + uVar19;
                iVar15 = piVar3[-7] + uVar19;
                if (uVar14 <= uVar12) {
                  uVar12 = uVar14;
                }
                uVar17 = (uint)*(ushort *)(piVar3[-6] + uVar19);
                if (uVar12 <= *(ushort *)(piVar3[-6] + uVar19)) {
                  uVar17 = uVar12;
                }
                if (*(ushort *)(iVar16 + 4) <= uVar6) {
                  uVar6 = *(ushort *)(iVar16 + 4);
                }
                uVar9 = *(ushort *)(iVar16 + 6);
                if (uVar18 <= *(ushort *)(iVar16 + 6)) {
                  uVar9 = uVar18;
                }
                if (*(ushort *)(iVar20 + 2) <= uVar5) {
                  uVar5 = *(ushort *)(iVar20 + 2);
                }
                if (*(ushort *)(iVar20 + 4) <= uVar6) {
                  uVar6 = *(ushort *)(iVar20 + 4);
                }
                if (*(ushort *)(iVar20 + 6) <= uVar9) {
                  uVar9 = *(ushort *)(iVar20 + 6);
                }
                if (*(ushort *)(iVar11 + 2) <= uVar5) {
                  uVar5 = *(ushort *)(iVar11 + 2);
                }
                iVar16 = piVar3[-6] + uVar19;
                if (*(ushort *)(iVar11 + 4) <= uVar6) {
                  uVar6 = *(ushort *)(iVar11 + 4);
                }
                if (*(ushort *)(iVar11 + 6) <= uVar9) {
                  uVar9 = *(ushort *)(iVar11 + 6);
                }
                if (*(ushort *)(iVar15 + 2) <= uVar5) {
                  uVar5 = *(ushort *)(iVar15 + 2);
                }
                if (*(ushort *)(iVar15 + 4) <= uVar6) {
                  uVar6 = *(ushort *)(iVar15 + 4);
                }
                if (*(ushort *)(iVar15 + 6) <= uVar9) {
                  uVar9 = *(ushort *)(iVar15 + 6);
                }
                iVar11 = piVar3[-5] + uVar19;
                uVar18 = *(ushort *)(iVar16 + 2);
                if (uVar5 <= *(ushort *)(iVar16 + 2)) {
                  uVar18 = uVar5;
                }
                if (*(ushort *)(iVar16 + 4) <= uVar6) {
                  uVar6 = *(ushort *)(iVar16 + 4);
                }
                if (*(ushort *)(iVar16 + 6) <= uVar9) {
                  uVar9 = *(ushort *)(iVar16 + 6);
                }
                iVar16 = piVar3[-4] + uVar19;
                if (*(ushort *)(piVar3[-5] + uVar19) <= uVar17) {
                  uVar17 = (uint)*(ushort *)(piVar3[-5] + uVar19);
                }
                uVar12 = (uint)*(ushort *)(piVar3[-4] + uVar19);
                if (*(ushort *)(iVar11 + 2) <= uVar18) {
                  uVar18 = *(ushort *)(iVar11 + 2);
                }
                if (*(ushort *)(iVar11 + 4) <= uVar6) {
                  uVar6 = *(ushort *)(iVar11 + 4);
                }
                if (*(ushort *)(iVar11 + 6) <= uVar9) {
                  uVar9 = *(ushort *)(iVar11 + 6);
                }
                if (uVar17 <= uVar12) {
                  uVar12 = uVar17;
                }
                uVar5 = *(ushort *)(iVar16 + 2);
                if (uVar18 <= *(ushort *)(iVar16 + 2)) {
                  uVar5 = uVar18;
                }
                if (*(ushort *)(iVar16 + 4) <= uVar6) {
                  uVar6 = *(ushort *)(iVar16 + 4);
                }
                uVar18 = *(ushort *)(iVar16 + 6);
                if (uVar9 <= *(ushort *)(iVar16 + 6)) {
                  uVar18 = uVar9;
                }
                piVar3 = piVar3 + 8;
              } while (iVar4 != iVar8);
            }
            local_70 = (ushort *)(param_2 + iVar4);
            do {
              iVar4 = iVar4 + 1;
              iVar11 = *(int *)local_70 + uVar19;
              uVar17 = (uint)*(ushort *)(*(int *)local_70 + uVar19);
              if (uVar17 <= uVar12) {
                uVar12 = uVar17;
              }
              if (*(ushort *)(iVar11 + 2) <= uVar5) {
                uVar5 = *(ushort *)(iVar11 + 2);
              }
              if (*(ushort *)(iVar11 + 4) <= uVar6) {
                uVar6 = *(ushort *)(iVar11 + 4);
              }
              if (*(ushort *)(iVar11 + 6) <= uVar18) {
                uVar18 = *(ushort *)(iVar11 + 6);
              }
              local_70 = (ushort *)((int)local_70 + 4);
            } while (iVar4 < iVar1);
            uVar17 = iVar1 << 2;
          }
          iVar4 = *(int *)((int)param_2 + uVar17);
          uVar17 = (uint)*local_50;
          if (uVar12 <= *local_50) {
            uVar17 = uVar12;
          }
          iVar11 = iVar4 + uVar19;
          *(short *)local_64 = (short)uVar17;
          uVar9 = local_50[1];
          if (uVar5 <= local_50[1]) {
            uVar9 = uVar5;
          }
          *(ushort *)((int)local_64 + 2) = uVar9;
          uVar9 = local_50[2];
          if (uVar6 <= local_50[2]) {
            uVar9 = uVar6;
          }
          *(ushort *)(local_64 + 1) = uVar9;
          uVar9 = local_50[3];
          if (uVar18 <= local_50[3]) {
            uVar9 = uVar18;
          }
          *(ushort *)((int)local_64 + 6) = uVar9;
          uVar17 = (uint)*(ushort *)(iVar4 + uVar19);
          uVar19 = uVar19 + 8;
          if (uVar12 <= uVar17) {
            uVar17 = uVar12;
          }
          *local_54 = (short)uVar17;
          uVar9 = *(ushort *)(iVar11 + 2);
          if (uVar5 <= *(ushort *)(iVar11 + 2)) {
            uVar9 = uVar5;
          }
          local_54[1] = uVar9;
          uVar5 = *(ushort *)(iVar11 + 4);
          if (uVar6 <= *(ushort *)(iVar11 + 4)) {
            uVar5 = uVar6;
          }
          local_54[2] = uVar5;
          uVar6 = *(ushort *)(iVar11 + 6);
          if (uVar18 <= *(ushort *)(iVar11 + 6)) {
            uVar6 = uVar18;
          }
          local_54[3] = uVar6;
          local_54 = local_54 + 4;
          local_64 = local_64 + 2;
          local_50 = local_50 + 4;
          puVar13 = local_58;
        } while (uVar19 != uVar10);
        iVar4 = iVar2 * 4;
      }
      if (iVar4 < param_6) {
        iVar16 = iVar4 * 2;
        iVar11 = param_2[1];
        puVar13 = (ushort *)(iVar11 + iVar16);
        puVar21 = (ushort *)((int)local_40 + (uVar7 + iVar4) * 2);
        puVar23 = (ushort *)((int)local_40 + iVar16);
        local_70 = (ushort *)(iVar16 + *param_2);
        do {
          if (iVar1 == 2) {
            uVar17 = 8;
          }
          uVar18 = *puVar13;
          if (iVar1 == 2) {
          }
          else {
            if (iVar1 < 0xb) {
              iVar16 = 2;
            }
            else {
              iVar16 = 2;
              piVar3 = (int *)(param_2 + 0x16);
              do {
                iVar16 = iVar16 + 8;
                uVar5 = *(ushort *)((int)puVar13 + (piVar3[-0x14] - iVar11));
                uVar9 = *(ushort *)((int)puVar13 + (piVar3[-0x13] - iVar11));
                uVar6 = *(ushort *)((int)puVar13 + (piVar3[-0x12] - iVar11));
                if (uVar5 <= uVar18) {
                  uVar18 = uVar5;
                }
                HintPreloadData(piVar3);
                if (uVar18 <= uVar9) {
                  uVar9 = uVar18;
                }
                uVar5 = *(ushort *)((int)puVar13 + (piVar3[-0x11] - iVar11));
                uVar18 = *(ushort *)((int)puVar13 + (piVar3[-0x10] - iVar11));
                if (uVar6 <= uVar9) {
                  uVar9 = uVar6;
                }
                if (uVar5 <= uVar9) {
                  uVar9 = uVar5;
                }
                uVar6 = *(ushort *)((int)puVar13 + (piVar3[-0xf] - iVar11));
                if (uVar18 <= uVar9) {
                  uVar9 = uVar18;
                }
                if (uVar6 <= uVar9) {
                  uVar9 = uVar6;
                }
                uVar18 = *(ushort *)((int)puVar13 + (piVar3[-0xe] - iVar11));
                uVar6 = *(ushort *)((int)puVar13 + (piVar3[-0xd] - iVar11));
                if (uVar9 <= uVar18) {
                  uVar18 = uVar9;
                }
                if (uVar6 <= uVar18) {
                  uVar18 = uVar6;
                }
                piVar3 = piVar3 + 8;
              } while (iVar16 != iVar8);
            }
            piVar3 = (int *)(param_2 + iVar16);
            do {
              iVar16 = iVar16 + 1;
              uVar6 = *(ushort *)((int)puVar13 + (*piVar3 - iVar11));
              if (uVar6 <= uVar18) {
                uVar18 = uVar6;
              }
              piVar3 = piVar3 + 1;
            } while (iVar16 < iVar1);
            uVar17 = iVar1 << 2;
          }
          iVar4 = iVar4 + 1;
          uVar6 = *local_70;
          if (uVar18 <= *local_70) {
            uVar6 = uVar18;
          }
          uVar17 = *(uint *)((int)param_2 + uVar17);
          *puVar23 = uVar6;
          uVar6 = *(ushort *)((int)puVar13 + (uVar17 - iVar11));
          if (uVar18 <= uVar6) {
            uVar6 = uVar18;
          }
          *puVar21 = uVar6;
          puVar13 = puVar13 + 1;
          puVar21 = puVar21 + 1;
          puVar23 = puVar23 + 1;
          local_70 = local_70 + 1;
        } while (param_6 != iVar4);
      }
      param_5 = param_5 + -2;
      local_40 = local_40 + uVar7;
      param_2 = local_4c;
    } while (1 < param_5);
    local_50 = (ushort *)local_4c;
  }
  if (0 < param_5) {
    iVar2 = (iVar1 - 10U & 0xfffffff8) + 9;
    do {
      if (param_6 + -3 < 1) {
        iVar8 = 0;
      }
      else {
        local_4c = local_40;
        local_58 = (ushort *)0x0;
        local_54 = (undefined2 *)(*(int *)local_50 + 0x10);
        do {
          iVar8 = (int)local_58 * 2;
          HintPreloadData(local_54);
          HintPreloadData((int)local_54 + 2);
          uVar17 = (uint)*(ushort *)((int)local_54 + -0x10);
          uVar18 = *(ushort *)((int)local_54 + -0xe);
          uVar7 = (uint)*(ushort *)((int)local_54 + -0xc);
          uVar6 = *(ushort *)((int)local_54 + -10);
          if (1 < iVar1) {
            if (iVar1 < 10) {
              iVar4 = 1;
            }
            else {
              iVar4 = 1;
              piVar3 = (int *)((int)local_50 + 0x3c);
              do {
                iVar4 = iVar4 + 8;
                iVar11 = piVar3[-0xe] + iVar8;
                uVar10 = (uint)*(ushort *)(piVar3[-0xe] + iVar8);
                iVar20 = piVar3[-0xd] + iVar8;
                uVar19 = (uint)*(ushort *)(piVar3[-0xd] + iVar8);
                iVar16 = piVar3[-0xc] + iVar8;
                uVar12 = (uint)*(ushort *)(piVar3[-0xc] + iVar8);
                if (uVar17 <= uVar10) {
                  uVar10 = uVar17;
                }
                if (uVar19 <= uVar10) {
                  uVar10 = uVar19;
                }
                if (uVar12 <= uVar10) {
                  uVar10 = uVar12;
                }
                if (*(ushort *)(iVar11 + 2) <= uVar18) {
                  uVar18 = *(ushort *)(iVar11 + 2);
                }
                uVar17 = (uint)*(ushort *)(piVar3[-0xb] + iVar8);
                if (*(ushort *)(iVar11 + 4) <= uVar7) {
                  uVar7 = (uint)*(ushort *)(iVar11 + 4);
                }
                HintPreloadData(piVar3);
                uVar5 = *(ushort *)(iVar11 + 6);
                if (uVar6 <= *(ushort *)(iVar11 + 6)) {
                  uVar5 = uVar6;
                }
                if (uVar17 <= uVar10) {
                  uVar10 = uVar17;
                }
                iVar11 = piVar3[-0xb] + iVar8;
                uVar17 = (uint)*(ushort *)(piVar3[-10] + iVar8);
                if (*(ushort *)(iVar20 + 2) <= uVar18) {
                  uVar18 = *(ushort *)(iVar20 + 2);
                }
                iVar15 = piVar3[-10] + iVar8;
                if (uVar17 <= uVar10) {
                  uVar10 = uVar17;
                }
                uVar19 = (uint)*(ushort *)(piVar3[-9] + iVar8);
                if (uVar10 <= *(ushort *)(piVar3[-9] + iVar8)) {
                  uVar19 = uVar10;
                }
                if (*(ushort *)(iVar20 + 4) <= uVar7) {
                  uVar7 = (uint)*(ushort *)(iVar20 + 4);
                }
                uVar9 = *(ushort *)(iVar20 + 6);
                if (uVar5 <= *(ushort *)(iVar20 + 6)) {
                  uVar9 = uVar5;
                }
                uVar6 = *(ushort *)(iVar16 + 2);
                if (uVar18 <= *(ushort *)(iVar16 + 2)) {
                  uVar6 = uVar18;
                }
                if (*(ushort *)(iVar16 + 4) <= uVar7) {
                  uVar7 = (uint)*(ushort *)(iVar16 + 4);
                }
                if (*(ushort *)(iVar16 + 6) <= uVar9) {
                  uVar9 = *(ushort *)(iVar16 + 6);
                }
                if (*(ushort *)(iVar11 + 2) <= uVar6) {
                  uVar6 = *(ushort *)(iVar11 + 2);
                }
                if (*(ushort *)(iVar11 + 4) <= uVar7) {
                  uVar7 = (uint)*(ushort *)(iVar11 + 4);
                }
                iVar16 = piVar3[-9] + iVar8;
                if (*(ushort *)(iVar11 + 6) <= uVar9) {
                  uVar9 = *(ushort *)(iVar11 + 6);
                }
                uVar5 = *(ushort *)(iVar15 + 2);
                if (uVar6 <= *(ushort *)(iVar15 + 2)) {
                  uVar5 = uVar6;
                }
                if (*(ushort *)(iVar15 + 4) <= uVar7) {
                  uVar7 = (uint)*(ushort *)(iVar15 + 4);
                }
                uVar17 = (uint)*(ushort *)(piVar3[-8] + iVar8);
                if (*(ushort *)(iVar15 + 6) <= uVar9) {
                  uVar9 = *(ushort *)(iVar15 + 6);
                }
                iVar11 = piVar3[-8] + iVar8;
                if (*(ushort *)(iVar16 + 2) <= uVar5) {
                  uVar5 = *(ushort *)(iVar16 + 2);
                }
                if (*(ushort *)(iVar16 + 4) <= uVar7) {
                  uVar7 = (uint)*(ushort *)(iVar16 + 4);
                }
                if (*(ushort *)(iVar16 + 6) <= uVar9) {
                  uVar9 = *(ushort *)(iVar16 + 6);
                }
                uVar10 = (uint)*(ushort *)(piVar3[-7] + iVar8);
                iVar16 = piVar3[-7] + iVar8;
                if (uVar19 <= uVar17) {
                  uVar17 = uVar19;
                }
                if (*(ushort *)(iVar11 + 2) <= uVar5) {
                  uVar5 = *(ushort *)(iVar11 + 2);
                }
                if (*(ushort *)(iVar11 + 4) <= uVar7) {
                  uVar7 = (uint)*(ushort *)(iVar11 + 4);
                }
                if (*(ushort *)(iVar11 + 6) <= uVar9) {
                  uVar9 = *(ushort *)(iVar11 + 6);
                }
                if (uVar10 <= uVar17) {
                  uVar17 = uVar10;
                }
                uVar18 = *(ushort *)(iVar16 + 2);
                if (uVar5 <= *(ushort *)(iVar16 + 2)) {
                  uVar18 = uVar5;
                }
                if (*(ushort *)(iVar16 + 4) <= uVar7) {
                  uVar7 = (uint)*(ushort *)(iVar16 + 4);
                }
                uVar6 = *(ushort *)(iVar16 + 6);
                if (uVar9 <= *(ushort *)(iVar16 + 6)) {
                  uVar6 = uVar9;
                }
                piVar3 = piVar3 + 8;
              } while (iVar4 != iVar2);
            }
            piVar3 = (int *)((int)local_50 + iVar4 * 4);
            do {
              iVar4 = iVar4 + 1;
              iVar11 = *piVar3 + iVar8;
              uVar10 = (uint)*(ushort *)(*piVar3 + iVar8);
              if (uVar10 <= uVar17) {
                uVar17 = uVar10;
              }
              if (*(ushort *)(iVar11 + 2) <= uVar18) {
                uVar18 = *(ushort *)(iVar11 + 2);
              }
              if (*(ushort *)(iVar11 + 4) <= uVar7) {
                uVar7 = (uint)*(ushort *)(iVar11 + 4);
              }
              if (*(ushort *)(iVar11 + 6) <= uVar6) {
                uVar6 = *(ushort *)(iVar11 + 6);
              }
              piVar3 = piVar3 + 1;
            } while (iVar4 < iVar1);
          }
          local_4c[1] = uVar7 | (uint)uVar6 << 0x10;
          local_58 = (ushort *)((int)local_58 + 4);
          local_54 = (undefined2 *)((int)local_54 + 8);
          *local_4c = uVar17 | (uint)uVar18 << 0x10;
          local_4c = local_4c + 2;
        } while ((int)local_58 < param_6 + -3);
        iVar8 = (param_6 - 4U & 0xfffffffc) + 4;
      }
      if (iVar8 < param_6) {
        iVar4 = *(int *)local_50;
        puVar13 = (ushort *)(iVar8 * 2 + iVar4);
        puVar21 = (ushort *)((int)local_40 + iVar8 * 2);
        do {
          uVar18 = *puVar13;
          if (1 < iVar1) {
            if (iVar1 < 10) {
              iVar11 = 1;
            }
            else {
              iVar11 = 1;
              piVar3 = (int *)((int)local_50 + 0x60);
              do {
                iVar11 = iVar11 + 8;
                uVar5 = *(ushort *)((int)puVar13 + (piVar3[-0x17] - iVar4));
                uVar9 = *(ushort *)((int)puVar13 + (piVar3[-0x16] - iVar4));
                uVar6 = *(ushort *)((int)puVar13 + (piVar3[-0x15] - iVar4));
                if (uVar18 <= uVar5) {
                  uVar5 = uVar18;
                }
                HintPreloadData(piVar3);
                if (uVar5 <= uVar9) {
                  uVar9 = uVar5;
                }
                uVar18 = *(ushort *)((int)puVar13 + (piVar3[-0x14] - iVar4));
                uVar5 = *(ushort *)((int)puVar13 + (piVar3[-0x13] - iVar4));
                if (uVar6 <= uVar9) {
                  uVar9 = uVar6;
                }
                if (uVar18 <= uVar9) {
                  uVar9 = uVar18;
                }
                uVar18 = *(ushort *)((int)puVar13 + (piVar3[-0x12] - iVar4));
                if (uVar9 <= uVar5) {
                  uVar5 = uVar9;
                }
                uVar6 = *(ushort *)((int)puVar13 + (piVar3[-0x11] - iVar4));
                if (uVar5 <= uVar18) {
                  uVar18 = uVar5;
                }
                uVar5 = *(ushort *)((int)puVar13 + (piVar3[-0x10] - iVar4));
                if (uVar6 <= uVar18) {
                  uVar18 = uVar6;
                }
                if (uVar5 <= uVar18) {
                  uVar18 = uVar5;
                }
                piVar3 = piVar3 + 8;
              } while (iVar11 != iVar2);
            }
            piVar3 = (int *)((int)local_50 + iVar11 * 4);
            do {
              iVar11 = iVar11 + 1;
              uVar6 = *(ushort *)((int)puVar13 + (*piVar3 - iVar4));
              if (uVar6 <= uVar18) {
                uVar18 = uVar6;
              }
              piVar3 = piVar3 + 1;
            } while (iVar11 < iVar1);
          }
          iVar8 = iVar8 + 1;
          *puVar21 = uVar18;
          puVar13 = puVar13 + 1;
          puVar21 = puVar21 + 1;
        } while (param_6 != iVar8);
      }
      local_40 = (uint *)((int)local_40 + (param_4 & 0xfffffffe));
      local_50 = (ushort *)((int)local_50 + 4);
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return;
}

