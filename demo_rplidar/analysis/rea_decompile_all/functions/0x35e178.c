// rea decompile_all
// name: FUN_0035e178
// address: 0x35e178
// body: available
// range: 0x35e178-0x35e661 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0035e178(int param_1,int param_2,uint *param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  ushort uVar15;
  int iVar16;
  int iVar17;
  ushort *puVar18;
  int iVar19;
  ushort uVar20;
  ushort uVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  ushort uVar25;
  uint uVar26;
  ushort *puVar27;
  uint uVar28;
  int local_5c;
  int local_58;
  uint *local_50;
  uint *local_3c;
  int local_38;
  
  iVar12 = *(int *)(param_1 + 0x14);
  piVar8 = *(int **)(param_1 + 0x20);
  iVar9 = *(int *)(param_1 + 0x18) - iVar12 >> 3;
  param_6 = param_7 * param_6;
  if (0 < param_5) {
    iVar10 = (iVar9 - 10U & 0xfffffff8) + 9;
    local_3c = param_3;
    local_38 = param_2;
    do {
      if (0 < iVar9) {
        if (iVar9 < 9) {
          iVar13 = 0;
        }
        else {
          iVar13 = 0;
          piVar4 = piVar8;
          iVar2 = iVar12 + 0x6c;
          do {
            iVar5 = *(int *)(iVar2 + -0x5c);
            iVar13 = iVar13 + 8;
            iVar6 = *(int *)(iVar2 + -0x54);
            iVar19 = *(int *)(iVar2 + -0x4c);
            iVar16 = *(int *)(iVar2 + -100);
            iVar7 = *(int *)(iVar2 + -0x60);
            HintPreloadData(iVar2);
            HintPreloadData(iVar2 + 0x20);
            iVar14 = *(int *)(iVar2 + -0x3c);
            iVar17 = *(int *)(iVar2 + -0x44);
            *piVar4 = *(int *)(local_38 + *(int *)(iVar2 + -0x68) * 4) +
                      *(int *)(iVar2 + -0x6c) * param_7 * 2;
            iVar23 = *(int *)(local_38 + *(int *)(iVar2 + -0x58) * 4);
            iVar22 = *(int *)(iVar2 + -0x48);
            iVar24 = *(int *)(local_38 + *(int *)(iVar2 + -0x50) * 4);
            piVar4[1] = *(int *)(local_38 + iVar7 * 4) + iVar16 * param_7 * 2;
            iVar7 = *(int *)(local_38 + iVar22 * 4);
            iVar16 = *(int *)(iVar2 + -0x40);
            piVar4[2] = iVar23 + iVar5 * param_7 * 2;
            iVar5 = *(int *)(iVar2 + -0x38);
            piVar4[3] = iVar24 + iVar6 * param_7 * 2;
            iVar16 = *(int *)(local_38 + iVar16 * 4);
            piVar4[4] = iVar7 + iVar19 * param_7 * 2;
            iVar6 = *(int *)(local_38 + iVar5 * 4);
            iVar5 = *(int *)(iVar2 + -0x34);
            piVar4[5] = iVar16 + iVar17 * param_7 * 2;
            iVar7 = *(int *)(iVar2 + -0x30);
            piVar4[6] = iVar6 + iVar14 * param_7 * 2;
            piVar4[7] = *(int *)(local_38 + iVar7 * 4) + iVar5 * param_7 * 2;
            piVar4 = piVar4 + 8;
            iVar2 = iVar2 + 0x40;
          } while (iVar13 != (iVar9 - 9U & 0xfffffff8) + 8);
        }
        iVar2 = iVar12 + iVar13 * 8;
        piVar4 = piVar8 + iVar13;
        do {
          iVar5 = iVar13 * 8;
          iVar13 = iVar13 + 1;
          piVar1 = (int *)(iVar2 + 4);
          iVar2 = iVar2 + 8;
          *piVar4 = *(int *)(local_38 + *piVar1 * 4) + *(int *)(iVar12 + iVar5) * param_7 * 2;
          piVar4 = piVar4 + 1;
        } while (iVar13 < iVar9);
      }
      if (param_6 + -3 < 1) {
        iVar13 = 0;
      }
      else {
        local_50 = local_3c;
        local_5c = 0;
        local_58 = *piVar8 + 0x10;
        do {
          iVar13 = local_5c * 2;
          HintPreloadData(local_58);
          HintPreloadData(local_58 + 2);
          uVar28 = (uint)*(ushort *)(local_58 + -0x10);
          uVar15 = *(ushort *)(local_58 + -0xe);
          uVar11 = (uint)*(ushort *)(local_58 + -0xc);
          uVar20 = *(ushort *)(local_58 + -10);
          if (1 < iVar9) {
            if (iVar9 < 10) {
              iVar2 = 1;
            }
            else {
              iVar2 = 1;
              piVar4 = piVar8 + 0xf;
              do {
                iVar2 = iVar2 + 8;
                iVar5 = piVar4[-0xe] + iVar13;
                uVar3 = (uint)*(ushort *)(piVar4[-0xe] + iVar13);
                iVar6 = piVar4[-0xd] + iVar13;
                uVar26 = (uint)*(ushort *)(piVar4[-0xd] + iVar13);
                if (uVar3 < uVar28) {
                  uVar3 = uVar28;
                }
                iVar7 = piVar4[-0xc] + iVar13;
                uVar28 = (uint)*(ushort *)(piVar4[-0xc] + iVar13);
                if (uVar3 < uVar26) {
                  uVar3 = uVar26;
                }
                if (uVar3 < uVar28) {
                  uVar3 = uVar28;
                }
                if (uVar15 < *(ushort *)(iVar5 + 2)) {
                  uVar15 = *(ushort *)(iVar5 + 2);
                }
                uVar26 = (uint)*(ushort *)(piVar4[-0xb] + iVar13);
                if (uVar11 < *(ushort *)(iVar5 + 4)) {
                  uVar11 = (uint)*(ushort *)(iVar5 + 4);
                }
                if (uVar20 < *(ushort *)(iVar5 + 6)) {
                  uVar20 = *(ushort *)(iVar5 + 6);
                }
                HintPreloadData(piVar4);
                if (uVar26 < uVar3) {
                  uVar26 = uVar3;
                }
                uVar25 = *(ushort *)(iVar6 + 2);
                if (*(ushort *)(iVar6 + 2) < uVar15) {
                  uVar25 = uVar15;
                }
                uVar28 = (uint)*(ushort *)(piVar4[-10] + iVar13);
                iVar5 = piVar4[-0xb] + iVar13;
                iVar14 = piVar4[-10] + iVar13;
                if (uVar26 < uVar28) {
                  uVar26 = uVar28;
                }
                uVar28 = (uint)*(ushort *)(piVar4[-9] + iVar13);
                if (*(ushort *)(piVar4[-9] + iVar13) < uVar26) {
                  uVar28 = uVar26;
                }
                if (uVar11 < *(ushort *)(iVar6 + 4)) {
                  uVar11 = (uint)*(ushort *)(iVar6 + 4);
                }
                uVar21 = *(ushort *)(iVar6 + 6);
                if (*(ushort *)(iVar6 + 6) < uVar20) {
                  uVar21 = uVar20;
                }
                if (uVar25 < *(ushort *)(iVar7 + 2)) {
                  uVar25 = *(ushort *)(iVar7 + 2);
                }
                if (uVar11 < *(ushort *)(iVar7 + 4)) {
                  uVar11 = (uint)*(ushort *)(iVar7 + 4);
                }
                if (uVar21 < *(ushort *)(iVar7 + 6)) {
                  uVar21 = *(ushort *)(iVar7 + 6);
                }
                if (uVar25 < *(ushort *)(iVar5 + 2)) {
                  uVar25 = *(ushort *)(iVar5 + 2);
                }
                if (uVar11 < *(ushort *)(iVar5 + 4)) {
                  uVar11 = (uint)*(ushort *)(iVar5 + 4);
                }
                iVar6 = piVar4[-8] + iVar13;
                if (uVar21 < *(ushort *)(iVar5 + 6)) {
                  uVar21 = *(ushort *)(iVar5 + 6);
                }
                if (uVar25 < *(ushort *)(iVar14 + 2)) {
                  uVar25 = *(ushort *)(iVar14 + 2);
                }
                iVar5 = piVar4[-9] + iVar13;
                if (uVar11 < *(ushort *)(iVar14 + 4)) {
                  uVar11 = (uint)*(ushort *)(iVar14 + 4);
                }
                if (uVar21 < *(ushort *)(iVar14 + 6)) {
                  uVar21 = *(ushort *)(iVar14 + 6);
                }
                if (uVar25 < *(ushort *)(iVar5 + 2)) {
                  uVar25 = *(ushort *)(iVar5 + 2);
                }
                if (uVar11 < *(ushort *)(iVar5 + 4)) {
                  uVar11 = (uint)*(ushort *)(iVar5 + 4);
                }
                if (uVar21 < *(ushort *)(iVar5 + 6)) {
                  uVar21 = *(ushort *)(iVar5 + 6);
                }
                uVar3 = (uint)*(ushort *)(piVar4[-7] + iVar13);
                if (uVar28 < *(ushort *)(piVar4[-8] + iVar13)) {
                  uVar28 = (uint)*(ushort *)(piVar4[-8] + iVar13);
                }
                iVar5 = piVar4[-7] + iVar13;
                uVar15 = *(ushort *)(iVar6 + 2);
                if (*(ushort *)(iVar6 + 2) < uVar25) {
                  uVar15 = uVar25;
                }
                if (uVar11 < *(ushort *)(iVar6 + 4)) {
                  uVar11 = (uint)*(ushort *)(iVar6 + 4);
                }
                if (uVar21 < *(ushort *)(iVar6 + 6)) {
                  uVar21 = *(ushort *)(iVar6 + 6);
                }
                if (uVar28 < uVar3) {
                  uVar28 = uVar3;
                }
                if (uVar15 < *(ushort *)(iVar5 + 2)) {
                  uVar15 = *(ushort *)(iVar5 + 2);
                }
                if (uVar11 < *(ushort *)(iVar5 + 4)) {
                  uVar11 = (uint)*(ushort *)(iVar5 + 4);
                }
                uVar20 = uVar21;
                if (uVar21 < *(ushort *)(iVar5 + 6)) {
                  uVar20 = *(ushort *)(iVar5 + 6);
                }
                piVar4 = piVar4 + 8;
              } while (iVar2 != iVar10);
            }
            piVar4 = piVar8 + iVar2;
            do {
              iVar2 = iVar2 + 1;
              iVar5 = *piVar4 + iVar13;
              uVar3 = (uint)*(ushort *)(*piVar4 + iVar13);
              if (uVar28 < uVar3) {
                uVar28 = uVar3;
              }
              if (uVar15 < *(ushort *)(iVar5 + 2)) {
                uVar15 = *(ushort *)(iVar5 + 2);
              }
              if (uVar11 < *(ushort *)(iVar5 + 4)) {
                uVar11 = (uint)*(ushort *)(iVar5 + 4);
              }
              if (uVar20 < *(ushort *)(iVar5 + 6)) {
                uVar20 = *(ushort *)(iVar5 + 6);
              }
              piVar4 = piVar4 + 1;
            } while (iVar2 < iVar9);
          }
          local_50[1] = uVar11 | (uint)uVar20 << 0x10;
          local_5c = local_5c + 4;
          local_58 = local_58 + 8;
          *local_50 = uVar28 | (uint)uVar15 << 0x10;
          local_50 = local_50 + 2;
        } while (local_5c < param_6 + -3);
        iVar13 = (param_6 - 4U & 0xfffffffc) + 4;
      }
      if (iVar13 < param_6) {
        iVar2 = *piVar8;
        puVar18 = (ushort *)(iVar13 * 2 + iVar2);
        puVar27 = (ushort *)((int)local_3c + iVar13 * 2);
        do {
          uVar15 = *puVar18;
          if (1 < iVar9) {
            if (iVar9 < 10) {
              iVar5 = 1;
            }
            else {
              iVar5 = 1;
              piVar4 = piVar8 + 0x18;
              do {
                iVar5 = iVar5 + 8;
                uVar25 = *(ushort *)((int)puVar18 + (piVar4[-0x17] - iVar2));
                uVar21 = *(ushort *)((int)puVar18 + (piVar4[-0x16] - iVar2));
                uVar20 = *(ushort *)((int)puVar18 + (piVar4[-0x15] - iVar2));
                if (uVar15 < uVar25) {
                  uVar15 = uVar25;
                }
                HintPreloadData(piVar4);
                if (uVar21 < uVar15) {
                  uVar21 = uVar15;
                }
                uVar15 = *(ushort *)((int)puVar18 + (piVar4[-0x14] - iVar2));
                uVar25 = *(ushort *)((int)puVar18 + (piVar4[-0x13] - iVar2));
                if (uVar21 < uVar20) {
                  uVar21 = uVar20;
                }
                if (uVar21 < uVar15) {
                  uVar21 = uVar15;
                }
                uVar15 = *(ushort *)((int)puVar18 + (piVar4[-0x12] - iVar2));
                if (uVar25 < uVar21) {
                  uVar25 = uVar21;
                }
                uVar21 = *(ushort *)((int)puVar18 + (piVar4[-0x10] - iVar2));
                uVar20 = *(ushort *)((int)puVar18 + (piVar4[-0x11] - iVar2));
                if (uVar15 < uVar25) {
                  uVar15 = uVar25;
                }
                if (uVar15 < uVar20) {
                  uVar15 = uVar20;
                }
                if (uVar15 < uVar21) {
                  uVar15 = uVar21;
                }
                piVar4 = piVar4 + 8;
              } while (iVar5 != iVar10);
            }
            piVar4 = piVar8 + iVar5;
            do {
              iVar5 = iVar5 + 1;
              uVar20 = *(ushort *)((int)puVar18 + (*piVar4 - iVar2));
              if (uVar15 < uVar20) {
                uVar15 = uVar20;
              }
              piVar4 = piVar4 + 1;
            } while (iVar5 < iVar9);
          }
          iVar13 = iVar13 + 1;
          *puVar27 = uVar15;
          puVar18 = puVar18 + 1;
          puVar27 = puVar27 + 1;
        } while (param_6 != iVar13);
      }
      local_3c = (uint *)((int)local_3c + param_4);
      local_38 = local_38 + 4;
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return;
}

