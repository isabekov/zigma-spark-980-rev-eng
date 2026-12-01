// rea decompile_all
// name: FUN_00362324
// address: 0x362324
// body: available
// range: 0x362324-0x362b55 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00362324(int param_1,int *param_2,uint *param_3,uint param_4,int param_5,int param_6)

{
  ushort uVar1;
  uint *puVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  ushort uVar9;
  ushort uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  ushort uVar15;
  ushort uVar16;
  ushort *puVar17;
  int iVar18;
  int iVar19;
  ushort *puVar20;
  ushort uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  ushort uVar25;
  ushort *puVar26;
  int iVar27;
  ushort *puVar28;
  ushort *local_74;
  uint *local_64;
  int local_60;
  int local_5c;
  ushort *local_58;
  uint *local_54;
  ushort *local_50;
  int *local_4c;
  uint *local_40;
  
  iVar5 = *(int *)(param_1 + 4);
  uVar13 = param_4 >> 1;
  iVar6 = param_5;
  if (1 < param_5) {
    iVar6 = iVar5;
  }
  local_40 = param_3;
  if (iVar6 < 2) {
    local_58 = (ushort *)param_2;
  }
  else {
    iVar6 = (param_6 - 4U >> 2) + 1;
    iVar14 = (iVar5 - 0xbU & 0xfffffff8) + 10;
    puVar17 = (ushort *)(iVar6 * 8);
    local_54 = (uint *)puVar17;
    do {
      local_4c = param_2 + 2;
      if (param_6 < 4) {
        iVar11 = 0;
      }
      else {
        HintPreloadData(param_2 + 3);
        HintPreloadData(local_4c);
        local_64 = local_40;
        puVar26 = (ushort *)0x0;
        puVar2 = (uint *)((int)local_40 + uVar13 * 2);
        local_50 = (ushort *)*param_2;
        puVar20 = (ushort *)param_2[1];
        do {
          local_54 = puVar2;
          local_58 = puVar20 + 4;
          HintPreloadData(local_58);
          HintPreloadData(puVar20 + 5);
          HintPreloadData(puVar20 + 6);
          HintPreloadData(puVar20 + 7);
          uVar4 = *puVar20;
          uVar9 = puVar20[1];
          uVar25 = puVar20[2];
          uVar16 = puVar20[3];
          if (iVar5 == 2) {
            puVar20 = (ushort *)&DAT_00000008;
          }
          else {
            if (iVar5 < 0xb) {
              iVar11 = 2;
            }
            else {
              piVar7 = param_2 + 0xd;
              iVar11 = 2;
              do {
                iVar27 = piVar7[-0xb];
                iVar11 = iVar11 + 8;
                iVar18 = piVar7[-10];
                iVar12 = piVar7[-9];
                iVar19 = piVar7[-8];
                if (uVar4 < *(ushort *)(iVar27 + (int)puVar26)) {
                  uVar4 = *(ushort *)(iVar27 + (int)puVar26);
                }
                uVar3 = *(ushort *)((int)puVar26 + iVar27 + 2);
                uVar15 = *(ushort *)(iVar18 + (int)puVar26);
                if (*(ushort *)(iVar18 + (int)puVar26) < uVar4) {
                  uVar15 = uVar4;
                }
                uVar4 = *(ushort *)((int)puVar26 + iVar27 + 4);
                uVar21 = *(ushort *)((int)puVar26 + iVar27 + 6);
                if (uVar15 < *(ushort *)(iVar12 + (int)puVar26)) {
                  uVar15 = *(ushort *)(iVar12 + (int)puVar26);
                }
                iVar27 = piVar7[-7];
                if (uVar9 < uVar3) {
                  uVar9 = uVar3;
                }
                if (uVar25 < uVar4) {
                  uVar25 = uVar4;
                }
                uVar3 = *(ushort *)((int)puVar26 + iVar18 + 2);
                HintPreloadData(piVar7);
                if (uVar21 < uVar16) {
                  uVar21 = uVar16;
                }
                uVar10 = *(ushort *)(iVar19 + (int)puVar26);
                if (*(ushort *)(iVar19 + (int)puVar26) < uVar15) {
                  uVar10 = uVar15;
                }
                if (uVar3 < uVar9) {
                  uVar3 = uVar9;
                }
                uVar9 = *(ushort *)((int)puVar26 + iVar18 + 4);
                if (uVar10 < *(ushort *)(iVar27 + (int)puVar26)) {
                  uVar10 = *(ushort *)(iVar27 + (int)puVar26);
                }
                uVar16 = *(ushort *)((int)puVar26 + iVar18 + 6);
                uVar4 = *(ushort *)(piVar7[-6] + (int)puVar26);
                if (*(ushort *)(piVar7[-6] + (int)puVar26) < uVar10) {
                  uVar4 = uVar10;
                }
                uVar15 = *(ushort *)((int)puVar26 + iVar12 + 2);
                uVar10 = *(ushort *)((int)puVar26 + iVar12 + 4);
                if (uVar25 < uVar9) {
                  uVar25 = uVar9;
                }
                uVar9 = *(ushort *)((int)puVar26 + iVar12 + 6);
                uVar1 = *(ushort *)((int)puVar26 + iVar19 + 2);
                iVar12 = piVar7[-6];
                if (uVar16 < uVar21) {
                  uVar16 = uVar21;
                }
                if (uVar3 < uVar15) {
                  uVar3 = uVar15;
                }
                if (uVar25 < uVar10) {
                  uVar25 = uVar10;
                }
                uVar15 = *(ushort *)((int)puVar26 + iVar19 + 4);
                uVar10 = *(ushort *)((int)puVar26 + iVar19 + 6);
                uVar21 = *(ushort *)((int)puVar26 + iVar27 + 2);
                if (uVar16 < uVar9) {
                  uVar16 = uVar9;
                }
                iVar18 = piVar7[-5];
                if (uVar3 < uVar1) {
                  uVar3 = uVar1;
                }
                if (uVar25 < uVar15) {
                  uVar25 = uVar15;
                }
                uVar9 = *(ushort *)((int)puVar26 + iVar27 + 4);
                uVar15 = *(ushort *)((int)puVar26 + iVar27 + 6);
                if (uVar16 < uVar10) {
                  uVar16 = uVar10;
                }
                uVar10 = *(ushort *)((int)puVar26 + iVar12 + 2);
                if (uVar3 < uVar21) {
                  uVar3 = uVar21;
                }
                uVar21 = *(ushort *)((int)puVar26 + iVar12 + 4);
                if (uVar25 < uVar9) {
                  uVar25 = uVar9;
                }
                uVar1 = *(ushort *)((int)puVar26 + iVar12 + 6);
                if (uVar16 < uVar15) {
                  uVar16 = uVar15;
                }
                uVar9 = *(ushort *)((int)puVar26 + iVar18 + 2);
                if (uVar3 < uVar10) {
                  uVar3 = uVar10;
                }
                iVar12 = piVar7[-4];
                if (uVar25 < uVar21) {
                  uVar25 = uVar21;
                }
                uVar15 = *(ushort *)((int)puVar26 + iVar18 + 4);
                uVar21 = *(ushort *)((int)puVar26 + iVar18 + 6);
                if (uVar16 < uVar1) {
                  uVar16 = uVar1;
                }
                if (uVar4 < *(ushort *)(piVar7[-5] + (int)puVar26)) {
                  uVar4 = *(ushort *)(piVar7[-5] + (int)puVar26);
                }
                if (uVar9 < uVar3) {
                  uVar9 = uVar3;
                }
                uVar10 = *(ushort *)((int)puVar26 + iVar12 + 2);
                uVar3 = *(ushort *)((int)puVar26 + iVar12 + 4);
                if (uVar25 < uVar15) {
                  uVar25 = uVar15;
                }
                uVar15 = *(ushort *)((int)puVar26 + iVar12 + 6);
                if (uVar16 < uVar21) {
                  uVar16 = uVar21;
                }
                if (uVar4 < *(ushort *)(iVar12 + (int)puVar26)) {
                  uVar4 = *(ushort *)(iVar12 + (int)puVar26);
                }
                if (uVar9 < uVar10) {
                  uVar9 = uVar10;
                }
                if (uVar25 < uVar3) {
                  uVar25 = uVar3;
                }
                if (uVar16 < uVar15) {
                  uVar16 = uVar15;
                }
                piVar7 = piVar7 + 8;
              } while (iVar11 != iVar14);
            }
            local_74 = (ushort *)(param_2 + iVar11);
            do {
              iVar11 = iVar11 + 1;
              iVar12 = *(int *)local_74;
              uVar21 = *(ushort *)((int)puVar26 + iVar12 + 2);
              uVar3 = *(ushort *)((int)puVar26 + iVar12 + 4);
              uVar15 = *(ushort *)((int)puVar26 + iVar12 + 6);
              if (uVar4 < *(ushort *)(iVar12 + (int)puVar26)) {
                uVar4 = *(ushort *)(iVar12 + (int)puVar26);
              }
              if (uVar9 < uVar21) {
                uVar9 = uVar21;
              }
              if (uVar25 < uVar3) {
                uVar25 = uVar3;
              }
              if (uVar16 < uVar15) {
                uVar16 = uVar15;
              }
              local_74 = (ushort *)((int)local_74 + 4);
            } while (iVar11 < iVar5);
            puVar20 = (ushort *)(iVar5 << 2);
          }
          iVar11 = *(int *)((int)param_2 + (int)puVar20);
          uVar3 = *local_50;
          if (*local_50 <= uVar4) {
            uVar3 = uVar4;
          }
          *(ushort *)local_64 = uVar3;
          uVar3 = local_50[1];
          if (local_50[1] <= uVar9) {
            uVar3 = uVar9;
          }
          *(ushort *)((int)local_64 + 2) = uVar3;
          uVar3 = local_50[2];
          if (local_50[2] <= uVar25) {
            uVar3 = uVar25;
          }
          *(ushort *)(local_64 + 1) = uVar3;
          uVar3 = local_50[3];
          if (local_50[3] <= uVar16) {
            uVar3 = uVar16;
          }
          *(ushort *)((int)local_64 + 6) = uVar3;
          puVar28 = puVar26 + 4;
          uVar3 = *(ushort *)(iVar11 + (int)puVar26);
          if (*(ushort *)(iVar11 + (int)puVar26) <= uVar4) {
            uVar3 = uVar4;
          }
          *(ushort *)local_54 = uVar3;
          uVar4 = *(ushort *)((int)puVar26 + iVar11 + 2);
          if (uVar4 <= uVar9) {
            uVar4 = uVar9;
          }
          *(ushort *)((int)local_54 + 2) = uVar4;
          uVar9 = *(ushort *)((int)puVar26 + iVar11 + 4);
          if (uVar9 <= uVar25) {
            uVar9 = uVar25;
          }
          *(ushort *)((int)local_54 + 4) = uVar9;
          uVar9 = *(ushort *)((int)puVar26 + iVar11 + 6);
          if (uVar9 <= uVar16) {
            uVar9 = uVar16;
          }
          *(ushort *)((int)local_54 + 6) = uVar9;
          puVar26 = puVar28;
          local_64 = local_64 + 2;
          puVar2 = (uint *)((int)local_54 + 8);
          local_50 = local_50 + 4;
          puVar20 = local_58;
        } while (puVar28 != puVar17);
        iVar11 = iVar6 * 4;
      }
      if (iVar11 < param_6) {
        iVar18 = iVar11 * 2;
        iVar12 = param_2[1];
        puVar20 = (ushort *)(iVar12 + iVar18);
        puVar26 = (ushort *)((int)local_40 + (uVar13 + iVar11) * 2);
        puVar28 = (ushort *)((int)local_40 + iVar18);
        local_74 = (ushort *)(iVar18 + *param_2);
        do {
          if (iVar5 == 2) {
            local_54 = (uint *)&DAT_00000008;
          }
          iVar18 = (int)puVar20 - iVar12;
          uVar16 = *puVar20;
          if (iVar5 == 2) {
          }
          else {
            if (iVar5 < 0xb) {
              iVar19 = 2;
            }
            else {
              iVar19 = 2;
              piVar7 = param_2 + 0x16;
              do {
                iVar19 = iVar19 + 8;
                uVar9 = *(ushort *)(piVar7[-0x14] + iVar18);
                if (*(ushort *)(piVar7[-0x14] + iVar18) < uVar16) {
                  uVar9 = uVar16;
                }
                HintPreloadData(piVar7);
                uVar16 = *(ushort *)(piVar7[-0x13] + iVar18);
                if (*(ushort *)(piVar7[-0x13] + iVar18) < uVar9) {
                  uVar16 = uVar9;
                }
                if (uVar16 < *(ushort *)(piVar7[-0x12] + iVar18)) {
                  uVar16 = *(ushort *)(piVar7[-0x12] + iVar18);
                }
                if (uVar16 < *(ushort *)(piVar7[-0x11] + iVar18)) {
                  uVar16 = *(ushort *)(piVar7[-0x11] + iVar18);
                }
                uVar9 = *(ushort *)(piVar7[-0x10] + iVar18);
                if (*(ushort *)(piVar7[-0x10] + iVar18) < uVar16) {
                  uVar9 = uVar16;
                }
                uVar16 = *(ushort *)(piVar7[-0xf] + iVar18);
                if (*(ushort *)(piVar7[-0xf] + iVar18) < uVar9) {
                  uVar16 = uVar9;
                }
                if (uVar16 < *(ushort *)(piVar7[-0xe] + iVar18)) {
                  uVar16 = *(ushort *)(piVar7[-0xe] + iVar18);
                }
                if (uVar16 < *(ushort *)(piVar7[-0xd] + iVar18)) {
                  uVar16 = *(ushort *)(piVar7[-0xd] + iVar18);
                }
                piVar7 = piVar7 + 8;
              } while (iVar19 != iVar14);
            }
            piVar7 = param_2 + iVar19;
            do {
              iVar19 = iVar19 + 1;
              if (uVar16 < *(ushort *)(*piVar7 + iVar18)) {
                uVar16 = *(ushort *)(*piVar7 + iVar18);
              }
              piVar7 = piVar7 + 1;
            } while (iVar19 < iVar5);
            local_54 = (uint *)(iVar5 << 2);
          }
          iVar11 = iVar11 + 1;
          uVar9 = *local_74;
          if (*local_74 <= uVar16) {
            uVar9 = uVar16;
          }
          local_54 = *(uint **)((int)param_2 + (int)local_54);
          *puVar28 = uVar9;
          uVar9 = *(ushort *)((int)local_54 + iVar18);
          if (*(ushort *)((int)local_54 + iVar18) <= uVar16) {
            uVar9 = uVar16;
          }
          *puVar26 = uVar9;
          puVar20 = puVar20 + 1;
          puVar26 = puVar26 + 1;
          puVar28 = puVar28 + 1;
          local_74 = local_74 + 1;
        } while (param_6 != iVar11);
      }
      param_5 = param_5 + -2;
      local_40 = local_40 + uVar13;
      param_2 = local_4c;
    } while (1 < param_5);
    local_58 = (ushort *)local_4c;
  }
  if (0 < param_5) {
    iVar6 = (iVar5 - 10U & 0xfffffff8) + 9;
    do {
      if (param_6 + -3 < 1) {
        iVar14 = 0;
      }
      else {
        local_54 = local_40;
        local_60 = 0;
        local_5c = *(int *)local_58 + 0x10;
        do {
          iVar14 = local_60 * 2;
          uVar16 = *(ushort *)(local_5c + -0xe);
          HintPreloadData(local_5c);
          HintPreloadData(local_5c + 2);
          uVar23 = (uint)*(ushort *)(local_5c + -0x10);
          uVar9 = *(ushort *)(local_5c + -10);
          uVar13 = (uint)*(ushort *)(local_5c + -0xc);
          if (1 < iVar5) {
            if (iVar5 < 10) {
              iVar11 = 1;
            }
            else {
              iVar11 = 1;
              piVar7 = (int *)((int)local_58 + 0x3c);
              do {
                iVar11 = iVar11 + 8;
                iVar12 = piVar7[-0xe] + iVar14;
                uVar8 = (uint)*(ushort *)(piVar7[-0xe] + iVar14);
                iVar18 = piVar7[-0xd] + iVar14;
                uVar22 = (uint)*(ushort *)(piVar7[-0xd] + iVar14);
                iVar19 = piVar7[-0xc] + iVar14;
                uVar24 = (uint)*(ushort *)(piVar7[-0xc] + iVar14);
                if (uVar8 < uVar23) {
                  uVar8 = uVar23;
                }
                if (uVar8 < uVar22) {
                  uVar8 = uVar22;
                }
                if (uVar24 < uVar8) {
                  uVar24 = uVar8;
                }
                if (uVar16 < *(ushort *)(iVar12 + 2)) {
                  uVar16 = *(ushort *)(iVar12 + 2);
                }
                uVar23 = (uint)*(ushort *)(piVar7[-0xb] + iVar14);
                if (uVar13 < *(ushort *)(iVar12 + 4)) {
                  uVar13 = (uint)*(ushort *)(iVar12 + 4);
                }
                HintPreloadData(piVar7);
                if (uVar9 < *(ushort *)(iVar12 + 6)) {
                  uVar9 = *(ushort *)(iVar12 + 6);
                }
                uVar8 = (uint)*(ushort *)(piVar7[-10] + iVar14);
                iVar12 = piVar7[-10] + iVar14;
                if (uVar23 < uVar24) {
                  uVar23 = uVar24;
                }
                uVar4 = *(ushort *)(iVar18 + 2);
                if (*(ushort *)(iVar18 + 2) < uVar16) {
                  uVar4 = uVar16;
                }
                if (uVar23 < uVar8) {
                  uVar23 = uVar8;
                }
                if (uVar23 < *(ushort *)(piVar7[-9] + iVar14)) {
                  uVar23 = (uint)*(ushort *)(piVar7[-9] + iVar14);
                }
                if (uVar13 < *(ushort *)(iVar18 + 4)) {
                  uVar13 = (uint)*(ushort *)(iVar18 + 4);
                }
                uVar25 = *(ushort *)(iVar18 + 6);
                if (*(ushort *)(iVar18 + 6) < uVar9) {
                  uVar25 = uVar9;
                }
                iVar18 = piVar7[-0xb] + iVar14;
                if (uVar4 < *(ushort *)(iVar19 + 2)) {
                  uVar4 = *(ushort *)(iVar19 + 2);
                }
                if (uVar13 < *(ushort *)(iVar19 + 4)) {
                  uVar13 = (uint)*(ushort *)(iVar19 + 4);
                }
                if (uVar25 < *(ushort *)(iVar19 + 6)) {
                  uVar25 = *(ushort *)(iVar19 + 6);
                }
                if (uVar4 < *(ushort *)(iVar18 + 2)) {
                  uVar4 = *(ushort *)(iVar18 + 2);
                }
                if (uVar13 < *(ushort *)(iVar18 + 4)) {
                  uVar13 = (uint)*(ushort *)(iVar18 + 4);
                }
                iVar19 = piVar7[-9] + iVar14;
                iVar27 = piVar7[-8] + iVar14;
                if (uVar25 < *(ushort *)(iVar18 + 6)) {
                  uVar25 = *(ushort *)(iVar18 + 6);
                }
                if (uVar4 < *(ushort *)(iVar12 + 2)) {
                  uVar4 = *(ushort *)(iVar12 + 2);
                }
                if (uVar13 < *(ushort *)(iVar12 + 4)) {
                  uVar13 = (uint)*(ushort *)(iVar12 + 4);
                }
                if (uVar25 < *(ushort *)(iVar12 + 6)) {
                  uVar25 = *(ushort *)(iVar12 + 6);
                }
                if (uVar4 < *(ushort *)(iVar19 + 2)) {
                  uVar4 = *(ushort *)(iVar19 + 2);
                }
                if (uVar13 < *(ushort *)(iVar19 + 4)) {
                  uVar13 = (uint)*(ushort *)(iVar19 + 4);
                }
                if (uVar25 < *(ushort *)(iVar19 + 6)) {
                  uVar25 = *(ushort *)(iVar19 + 6);
                }
                uVar8 = (uint)*(ushort *)(piVar7[-8] + iVar14);
                if (*(ushort *)(piVar7[-8] + iVar14) < uVar23) {
                  uVar8 = uVar23;
                }
                iVar12 = piVar7[-7] + iVar14;
                uVar23 = (uint)*(ushort *)(piVar7[-7] + iVar14);
                uVar16 = *(ushort *)(iVar27 + 2);
                if (*(ushort *)(iVar27 + 2) < uVar4) {
                  uVar16 = uVar4;
                }
                if (uVar13 < *(ushort *)(iVar27 + 4)) {
                  uVar13 = (uint)*(ushort *)(iVar27 + 4);
                }
                if (uVar25 < *(ushort *)(iVar27 + 6)) {
                  uVar25 = *(ushort *)(iVar27 + 6);
                }
                if (uVar23 < uVar8) {
                  uVar23 = uVar8;
                }
                if (uVar16 < *(ushort *)(iVar12 + 2)) {
                  uVar16 = *(ushort *)(iVar12 + 2);
                }
                if (uVar13 < *(ushort *)(iVar12 + 4)) {
                  uVar13 = (uint)*(ushort *)(iVar12 + 4);
                }
                uVar9 = uVar25;
                if (uVar25 < *(ushort *)(iVar12 + 6)) {
                  uVar9 = *(ushort *)(iVar12 + 6);
                }
                piVar7 = piVar7 + 8;
              } while (iVar11 != iVar6);
            }
            piVar7 = (int *)((int)local_58 + iVar11 * 4);
            do {
              iVar11 = iVar11 + 1;
              iVar12 = *piVar7 + iVar14;
              uVar8 = (uint)*(ushort *)(*piVar7 + iVar14);
              if (uVar23 < uVar8) {
                uVar23 = uVar8;
              }
              if (uVar16 < *(ushort *)(iVar12 + 2)) {
                uVar16 = *(ushort *)(iVar12 + 2);
              }
              if (uVar13 < *(ushort *)(iVar12 + 4)) {
                uVar13 = (uint)*(ushort *)(iVar12 + 4);
              }
              if (uVar9 < *(ushort *)(iVar12 + 6)) {
                uVar9 = *(ushort *)(iVar12 + 6);
              }
              piVar7 = piVar7 + 1;
            } while (iVar11 < iVar5);
          }
          local_5c = local_5c + 8;
          local_54[1] = uVar13 | (uint)uVar9 << 0x10;
          local_60 = local_60 + 4;
          *local_54 = uVar23 | (uint)uVar16 << 0x10;
          local_54 = local_54 + 2;
        } while (local_60 < param_6 + -3);
        iVar14 = (param_6 - 4U & 0xfffffffc) + 4;
      }
      if (iVar14 < param_6) {
        iVar11 = *(int *)local_58;
        puVar17 = (ushort *)(iVar14 * 2 + iVar11);
        puVar20 = (ushort *)((int)local_40 + iVar14 * 2);
        do {
          uVar16 = *puVar17;
          if (1 < iVar5) {
            if (iVar5 < 10) {
              iVar12 = 1;
            }
            else {
              iVar12 = 1;
              piVar7 = (int *)((int)local_58 + 0x60);
              do {
                iVar12 = iVar12 + 8;
                uVar4 = *(ushort *)((int)puVar17 + (piVar7[-0x17] - iVar11));
                uVar25 = *(ushort *)((int)puVar17 + (piVar7[-0x16] - iVar11));
                uVar9 = *(ushort *)((int)puVar17 + (piVar7[-0x15] - iVar11));
                if (uVar16 < uVar4) {
                  uVar16 = uVar4;
                }
                HintPreloadData(piVar7);
                if (uVar25 < uVar16) {
                  uVar25 = uVar16;
                }
                uVar4 = *(ushort *)((int)puVar17 + (piVar7[-0x14] - iVar11));
                uVar16 = *(ushort *)((int)puVar17 + (piVar7[-0x13] - iVar11));
                if (uVar25 < uVar9) {
                  uVar25 = uVar9;
                }
                if (uVar25 < uVar4) {
                  uVar25 = uVar4;
                }
                uVar9 = *(ushort *)((int)puVar17 + (piVar7[-0x12] - iVar11));
                if (uVar25 < uVar16) {
                  uVar25 = uVar16;
                }
                if (uVar25 < uVar9) {
                  uVar25 = uVar9;
                }
                uVar16 = *(ushort *)((int)puVar17 + (piVar7[-0x11] - iVar11));
                uVar9 = *(ushort *)((int)puVar17 + (piVar7[-0x10] - iVar11));
                if (uVar16 < uVar25) {
                  uVar16 = uVar25;
                }
                if (uVar16 < uVar9) {
                  uVar16 = uVar9;
                }
                piVar7 = piVar7 + 8;
              } while (iVar12 != iVar6);
            }
            piVar7 = (int *)((int)local_58 + iVar12 * 4);
            do {
              iVar12 = iVar12 + 1;
              uVar9 = *(ushort *)((int)puVar17 + (*piVar7 - iVar11));
              if (uVar16 < uVar9) {
                uVar16 = uVar9;
              }
              piVar7 = piVar7 + 1;
            } while (iVar12 < iVar5);
          }
          iVar14 = iVar14 + 1;
          *puVar20 = uVar16;
          puVar17 = puVar17 + 1;
          puVar20 = puVar20 + 1;
        } while (param_6 != iVar14);
      }
      local_40 = (uint *)((int)local_40 + (param_4 & 0xfffffffe));
      local_58 = (ushort *)((int)local_58 + 4);
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return;
}

