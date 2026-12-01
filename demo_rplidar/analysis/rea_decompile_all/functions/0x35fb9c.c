// rea decompile_all
// name: FUN_0035fb9c
// address: 0x35fb9c
// body: available
// range: 0x35fb9c-0x360089 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0035fb9c(int param_1,int param_2,uint *param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  ushort uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  ushort uVar16;
  int iVar17;
  int iVar18;
  ushort *puVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  ushort uVar23;
  int iVar24;
  int iVar25;
  uint uVar26;
  ushort uVar27;
  int iVar28;
  ushort *puVar29;
  int local_5c;
  int local_58;
  uint *local_50;
  uint *local_3c;
  int local_38;
  
  iVar12 = *(int *)(param_1 + 0x14);
  piVar7 = *(int **)(param_1 + 0x20);
  iVar8 = *(int *)(param_1 + 0x18) - iVar12 >> 3;
  param_6 = param_7 * param_6;
  if (0 < param_5) {
    iVar9 = (iVar8 - 10U & 0xfffffff8) + 9;
    local_3c = param_3;
    local_38 = param_2;
    do {
      if (0 < iVar8) {
        if (iVar8 < 9) {
          iVar13 = 0;
        }
        else {
          iVar13 = 0;
          piVar3 = piVar7;
          iVar2 = iVar12 + 0x6c;
          do {
            iVar4 = *(int *)(iVar2 + -0x5c);
            iVar13 = iVar13 + 8;
            iVar5 = *(int *)(iVar2 + -0x54);
            iVar20 = *(int *)(iVar2 + -0x4c);
            iVar17 = *(int *)(iVar2 + -100);
            iVar6 = *(int *)(iVar2 + -0x60);
            HintPreloadData(iVar2);
            HintPreloadData(iVar2 + 0x20);
            iVar14 = *(int *)(iVar2 + -0x3c);
            iVar18 = *(int *)(iVar2 + -0x44);
            *piVar3 = *(int *)(local_38 + *(int *)(iVar2 + -0x68) * 4) +
                      *(int *)(iVar2 + -0x6c) * param_7 * 2;
            iVar25 = *(int *)(local_38 + *(int *)(iVar2 + -0x58) * 4);
            iVar24 = *(int *)(iVar2 + -0x48);
            iVar28 = *(int *)(local_38 + *(int *)(iVar2 + -0x50) * 4);
            piVar3[1] = *(int *)(local_38 + iVar6 * 4) + iVar17 * param_7 * 2;
            iVar6 = *(int *)(local_38 + iVar24 * 4);
            iVar17 = *(int *)(iVar2 + -0x40);
            piVar3[2] = iVar25 + iVar4 * param_7 * 2;
            iVar4 = *(int *)(iVar2 + -0x38);
            piVar3[3] = iVar28 + iVar5 * param_7 * 2;
            iVar17 = *(int *)(local_38 + iVar17 * 4);
            piVar3[4] = iVar6 + iVar20 * param_7 * 2;
            iVar5 = *(int *)(local_38 + iVar4 * 4);
            iVar4 = *(int *)(iVar2 + -0x34);
            piVar3[5] = iVar17 + iVar18 * param_7 * 2;
            iVar6 = *(int *)(iVar2 + -0x30);
            piVar3[6] = iVar5 + iVar14 * param_7 * 2;
            piVar3[7] = *(int *)(local_38 + iVar6 * 4) + iVar4 * param_7 * 2;
            piVar3 = piVar3 + 8;
            iVar2 = iVar2 + 0x40;
          } while (iVar13 != (iVar8 - 9U & 0xfffffff8) + 8);
        }
        iVar2 = iVar12 + iVar13 * 8;
        piVar3 = piVar7 + iVar13;
        do {
          iVar4 = iVar13 * 8;
          iVar13 = iVar13 + 1;
          piVar1 = (int *)(iVar2 + 4);
          iVar2 = iVar2 + 8;
          *piVar3 = *(int *)(local_38 + *piVar1 * 4) + *(int *)(iVar12 + iVar4) * param_7 * 2;
          piVar3 = piVar3 + 1;
        } while (iVar13 < iVar8);
      }
      if (param_6 + -3 < 1) {
        iVar13 = 0;
      }
      else {
        local_50 = local_3c;
        local_5c = 0;
        local_58 = *piVar7 + 0x10;
        do {
          iVar13 = local_5c * 2;
          HintPreloadData(local_58);
          HintPreloadData(local_58 + 2);
          uVar21 = (uint)*(ushort *)(local_58 + -0x10);
          uVar27 = *(ushort *)(local_58 + -0xe);
          uVar10 = (uint)*(ushort *)(local_58 + -0xc);
          uVar11 = *(ushort *)(local_58 + -10);
          if (1 < iVar8) {
            if (iVar8 < 10) {
              iVar2 = 1;
            }
            else {
              iVar2 = 1;
              piVar3 = piVar7 + 0xf;
              do {
                iVar2 = iVar2 + 8;
                uVar26 = (uint)*(ushort *)(piVar3[-0xe] + iVar13);
                iVar4 = piVar3[-0xe] + iVar13;
                iVar6 = piVar3[-0xd] + iVar13;
                uVar15 = (uint)*(ushort *)(piVar3[-0xd] + iVar13);
                iVar5 = piVar3[-0xc] + iVar13;
                uVar22 = (uint)*(ushort *)(piVar3[-0xc] + iVar13);
                if (uVar21 <= uVar26) {
                  uVar26 = uVar21;
                }
                if (uVar15 <= uVar26) {
                  uVar26 = uVar15;
                }
                if (uVar22 <= uVar26) {
                  uVar26 = uVar22;
                }
                if (*(ushort *)(iVar4 + 2) <= uVar27) {
                  uVar27 = *(ushort *)(iVar4 + 2);
                }
                uVar21 = (uint)*(ushort *)(piVar3[-0xb] + iVar13);
                if (*(ushort *)(iVar4 + 4) <= uVar10) {
                  uVar10 = (uint)*(ushort *)(iVar4 + 4);
                }
                HintPreloadData(piVar3);
                if (*(ushort *)(iVar4 + 6) <= uVar11) {
                  uVar11 = *(ushort *)(iVar4 + 6);
                }
                uVar15 = (uint)*(ushort *)(piVar3[-10] + iVar13);
                if (uVar26 <= uVar21) {
                  uVar21 = uVar26;
                }
                uVar16 = *(ushort *)(iVar6 + 2);
                if (uVar27 <= *(ushort *)(iVar6 + 2)) {
                  uVar16 = uVar27;
                }
                if (uVar15 <= uVar21) {
                  uVar21 = uVar15;
                }
                uVar26 = (uint)*(ushort *)(piVar3[-9] + iVar13);
                if (uVar21 <= *(ushort *)(piVar3[-9] + iVar13)) {
                  uVar26 = uVar21;
                }
                iVar4 = piVar3[-0xb] + iVar13;
                iVar14 = piVar3[-10] + iVar13;
                if (*(ushort *)(iVar6 + 4) <= uVar10) {
                  uVar10 = (uint)*(ushort *)(iVar6 + 4);
                }
                uVar23 = *(ushort *)(iVar6 + 6);
                if (uVar11 <= *(ushort *)(iVar6 + 6)) {
                  uVar23 = uVar11;
                }
                if (*(ushort *)(iVar5 + 2) <= uVar16) {
                  uVar16 = *(ushort *)(iVar5 + 2);
                }
                if (*(ushort *)(iVar5 + 4) <= uVar10) {
                  uVar10 = (uint)*(ushort *)(iVar5 + 4);
                }
                if (*(ushort *)(iVar5 + 6) <= uVar23) {
                  uVar23 = *(ushort *)(iVar5 + 6);
                }
                if (*(ushort *)(iVar4 + 2) <= uVar16) {
                  uVar16 = *(ushort *)(iVar4 + 2);
                }
                iVar5 = piVar3[-8] + iVar13;
                if (*(ushort *)(iVar4 + 4) <= uVar10) {
                  uVar10 = (uint)*(ushort *)(iVar4 + 4);
                }
                iVar6 = piVar3[-9] + iVar13;
                if (*(ushort *)(iVar4 + 6) <= uVar23) {
                  uVar23 = *(ushort *)(iVar4 + 6);
                }
                if (*(ushort *)(iVar14 + 2) <= uVar16) {
                  uVar16 = *(ushort *)(iVar14 + 2);
                }
                if (*(ushort *)(iVar14 + 4) <= uVar10) {
                  uVar10 = (uint)*(ushort *)(iVar14 + 4);
                }
                if (*(ushort *)(iVar14 + 6) <= uVar23) {
                  uVar23 = *(ushort *)(iVar14 + 6);
                }
                uVar11 = *(ushort *)(iVar6 + 2);
                if (uVar16 <= *(ushort *)(iVar6 + 2)) {
                  uVar11 = uVar16;
                }
                if (*(ushort *)(iVar6 + 4) <= uVar10) {
                  uVar10 = (uint)*(ushort *)(iVar6 + 4);
                }
                if (*(ushort *)(iVar6 + 6) <= uVar23) {
                  uVar23 = *(ushort *)(iVar6 + 6);
                }
                iVar4 = piVar3[-7] + iVar13;
                if (*(ushort *)(piVar3[-8] + iVar13) <= uVar26) {
                  uVar26 = (uint)*(ushort *)(piVar3[-8] + iVar13);
                }
                uVar21 = (uint)*(ushort *)(piVar3[-7] + iVar13);
                if (*(ushort *)(iVar5 + 2) <= uVar11) {
                  uVar11 = *(ushort *)(iVar5 + 2);
                }
                if (*(ushort *)(iVar5 + 4) <= uVar10) {
                  uVar10 = (uint)*(ushort *)(iVar5 + 4);
                }
                if (*(ushort *)(iVar5 + 6) <= uVar23) {
                  uVar23 = *(ushort *)(iVar5 + 6);
                }
                if (uVar26 <= uVar21) {
                  uVar21 = uVar26;
                }
                uVar27 = *(ushort *)(iVar4 + 2);
                if (uVar11 <= *(ushort *)(iVar4 + 2)) {
                  uVar27 = uVar11;
                }
                if (*(ushort *)(iVar4 + 4) <= uVar10) {
                  uVar10 = (uint)*(ushort *)(iVar4 + 4);
                }
                uVar11 = *(ushort *)(iVar4 + 6);
                if (uVar23 <= *(ushort *)(iVar4 + 6)) {
                  uVar11 = uVar23;
                }
                piVar3 = piVar3 + 8;
              } while (iVar2 != iVar9);
            }
            piVar3 = piVar7 + iVar2;
            do {
              iVar2 = iVar2 + 1;
              iVar4 = *piVar3 + iVar13;
              uVar26 = (uint)*(ushort *)(*piVar3 + iVar13);
              if (uVar26 <= uVar21) {
                uVar21 = uVar26;
              }
              if (*(ushort *)(iVar4 + 2) <= uVar27) {
                uVar27 = *(ushort *)(iVar4 + 2);
              }
              if (*(ushort *)(iVar4 + 4) <= uVar10) {
                uVar10 = (uint)*(ushort *)(iVar4 + 4);
              }
              if (*(ushort *)(iVar4 + 6) <= uVar11) {
                uVar11 = *(ushort *)(iVar4 + 6);
              }
              piVar3 = piVar3 + 1;
            } while (iVar2 < iVar8);
          }
          local_50[1] = uVar10 | (uint)uVar11 << 0x10;
          local_5c = local_5c + 4;
          local_58 = local_58 + 8;
          *local_50 = uVar21 | (uint)uVar27 << 0x10;
          local_50 = local_50 + 2;
        } while (local_5c < param_6 + -3);
        iVar13 = (param_6 - 4U & 0xfffffffc) + 4;
      }
      if (iVar13 < param_6) {
        iVar2 = *piVar7;
        puVar19 = (ushort *)(iVar13 * 2 + iVar2);
        puVar29 = (ushort *)((int)local_3c + iVar13 * 2);
        do {
          uVar27 = *puVar19;
          if (1 < iVar8) {
            if (iVar8 < 10) {
              iVar4 = 1;
            }
            else {
              iVar4 = 1;
              piVar3 = piVar7 + 0x18;
              do {
                iVar4 = iVar4 + 8;
                uVar16 = *(ushort *)((int)puVar19 + (piVar3[-0x17] - iVar2));
                uVar23 = *(ushort *)((int)puVar19 + (piVar3[-0x16] - iVar2));
                uVar11 = *(ushort *)((int)puVar19 + (piVar3[-0x15] - iVar2));
                if (uVar27 <= uVar16) {
                  uVar16 = uVar27;
                }
                HintPreloadData(piVar3);
                if (uVar23 <= uVar16) {
                  uVar16 = uVar23;
                }
                uVar27 = *(ushort *)((int)puVar19 + (piVar3[-0x14] - iVar2));
                uVar23 = *(ushort *)((int)puVar19 + (piVar3[-0x13] - iVar2));
                if (uVar11 <= uVar16) {
                  uVar16 = uVar11;
                }
                if (uVar16 <= uVar27) {
                  uVar27 = uVar16;
                }
                uVar11 = *(ushort *)((int)puVar19 + (piVar3[-0x12] - iVar2));
                if (uVar23 <= uVar27) {
                  uVar27 = uVar23;
                }
                if (uVar11 <= uVar27) {
                  uVar27 = uVar11;
                }
                uVar11 = *(ushort *)((int)puVar19 + (piVar3[-0x11] - iVar2));
                uVar16 = *(ushort *)((int)puVar19 + (piVar3[-0x10] - iVar2));
                if (uVar11 <= uVar27) {
                  uVar27 = uVar11;
                }
                if (uVar16 <= uVar27) {
                  uVar27 = uVar16;
                }
                piVar3 = piVar3 + 8;
              } while (iVar4 != iVar9);
            }
            piVar3 = piVar7 + iVar4;
            do {
              iVar4 = iVar4 + 1;
              uVar11 = *(ushort *)((int)puVar19 + (*piVar3 - iVar2));
              if (uVar11 <= uVar27) {
                uVar27 = uVar11;
              }
              piVar3 = piVar3 + 1;
            } while (iVar4 < iVar8);
          }
          iVar13 = iVar13 + 1;
          *puVar29 = uVar27;
          puVar19 = puVar19 + 1;
          puVar29 = puVar29 + 1;
        } while (param_6 != iVar13);
      }
      local_3c = (uint *)((int)local_3c + param_4);
      local_38 = local_38 + 4;
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  return;
}

