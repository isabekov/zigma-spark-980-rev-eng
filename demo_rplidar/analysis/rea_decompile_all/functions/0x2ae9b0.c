// rea decompile_all
// name: FUN_002ae9b0
// address: 0x2ae9b0
// body: available
// range: 0x2ae9b0-0x2aee0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ae9b0(uint *param_1,int param_2,uint *param_3,int param_4,uint *param_5,int param_6,
                 int *param_7)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  byte *pbVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint *puVar18;
  uint *puVar19;
  uint *puVar20;
  uint uVar21;
  uint uVar22;
  byte *pbVar23;
  byte *pbVar24;
  uint *puVar25;
  uint uVar26;
  uint *local_68;
  int local_64;
  
  iVar9 = *param_7;
  local_64 = param_7[1];
  if (local_64 != 0) {
    uVar10 = iVar9 - 4;
    uVar11 = (uVar10 >> 2) + 1;
    uVar15 = (uVar10 >> 2) - 1 >> 1;
    uVar7 = uVar15 - 4;
    uVar15 = uVar15 + 1;
    uVar16 = (uVar7 & 0xfffffffc) + 4;
    local_68 = param_5 + 2;
    do {
      if (iVar9 < 4) {
        iVar17 = 0;
      }
      else {
        if ((((uint)param_5 | (uint)param_1 | (uint)param_3) & 7) == 0 &&
            (((local_68 <= param_3 || param_3 + 2 <= param_5) &&
             (local_68 <= param_1 || param_1 + 2 <= param_5)) && 1 < uVar11)) {
          if (uVar10 < 4) {
            iVar17 = 0;
          }
          else {
            if (uVar7 < 0xfffffffb) {
              uVar22 = 0;
              puVar20 = param_3;
              puVar6 = param_5;
              puVar19 = param_1;
              do {
                puVar25 = puVar19 + 8;
                puVar18 = puVar6 + 8;
                puVar5 = puVar20 + 8;
                uVar22 = uVar22 + 4;
                uVar21 = puVar19[1];
                uVar26 = puVar20[1];
                HintPreloadData(puVar19 + 0x20);
                *puVar6 = *puVar20 & *puVar19;
                puVar6[1] = uVar26 & uVar21;
                uVar21 = puVar19[3];
                uVar26 = puVar20[3];
                puVar6[2] = puVar20[2] & puVar19[2];
                puVar6[3] = uVar26 & uVar21;
                uVar21 = puVar19[5];
                uVar26 = puVar20[5];
                puVar6[4] = puVar20[4] & puVar19[4];
                puVar6[5] = uVar26 & uVar21;
                uVar21 = puVar19[7];
                uVar26 = puVar20[7];
                puVar6[6] = puVar19[6] & puVar20[6];
                puVar6[7] = uVar21 & uVar26;
                puVar20 = puVar5;
                puVar6 = puVar18;
                puVar19 = puVar25;
              } while (uVar22 != uVar16);
              uVar22 = uVar16;
            }
            else {
              uVar22 = 0;
              puVar5 = param_3;
              puVar18 = param_5;
              puVar25 = param_1;
            }
            puVar25 = puVar25 + -2;
            puVar5 = puVar5 + -2;
            do {
              uVar22 = uVar22 + 1;
              uVar21 = puVar25[3];
              uVar26 = puVar5[3];
              *puVar18 = puVar5[2] & puVar25[2];
              puVar18[1] = uVar26 & uVar21;
              puVar18 = puVar18 + 2;
              puVar25 = puVar25 + 2;
              puVar5 = puVar5 + 2;
            } while (uVar22 < uVar15);
            if (uVar11 == uVar15 * 2) goto LAB_002aeba2;
            iVar17 = uVar15 * 8;
          }
          iVar3 = iVar17 + 1;
          bVar1 = *(byte *)((int)param_1 + iVar3);
          iVar8 = iVar17 + 2;
          bVar2 = *(byte *)((int)param_3 + iVar3);
          iVar12 = iVar17 + 3;
          *(byte *)((int)param_5 + iVar17) =
               *(byte *)((int)param_1 + iVar17) & *(byte *)((int)param_3 + iVar17);
          *(byte *)((int)param_5 + iVar3) = bVar1 & bVar2;
          bVar1 = *(byte *)((int)param_1 + iVar12);
          bVar2 = *(byte *)((int)param_3 + iVar12);
          *(byte *)((int)param_5 + iVar8) =
               *(byte *)((int)param_1 + iVar8) & *(byte *)((int)param_3 + iVar8);
          *(byte *)((int)param_5 + iVar12) = bVar1 & bVar2;
        }
        else {
          puVar5 = param_3;
          puVar18 = param_5;
          puVar25 = param_1;
          do {
            puVar20 = puVar25 + 1;
            uVar22 = *puVar25;
            uVar21 = *puVar5;
            *(byte *)((int)puVar18 + 1) = *(byte *)((int)puVar25 + 1) & *(byte *)((int)puVar5 + 1);
            *(byte *)puVar18 = (byte)uVar22 & (byte)uVar21;
            bVar1 = *(byte *)((int)puVar25 + 2);
            bVar2 = *(byte *)((int)puVar5 + 2);
            *(byte *)((int)puVar18 + 3) = *(byte *)((int)puVar25 + 3) & *(byte *)((int)puVar5 + 3);
            *(byte *)((int)puVar18 + 2) = bVar1 & bVar2;
            puVar5 = puVar5 + 1;
            puVar18 = puVar18 + 1;
            puVar25 = puVar20;
          } while (puVar20 != (uint *)((int)param_1 + (uVar10 & 0xfffffffc) + 4));
        }
LAB_002aeba2:
        iVar17 = uVar11 * 4;
      }
      if (iVar17 < iVar9) {
        iVar3 = iVar17 + 4;
        pbVar13 = (byte *)((int)param_5 + iVar17);
        pbVar4 = (byte *)((int)param_3 + iVar17);
        pbVar23 = (byte *)((int)param_1 + iVar17);
        if ((uint)(iVar9 - iVar17) < 9 ||
            (pbVar23 < (byte *)((int)param_5 + iVar3) && pbVar13 < (byte *)(iVar3 + (int)param_1) ||
            pbVar4 < (byte *)((int)param_5 + iVar3) && pbVar13 < (byte *)((int)param_3 + iVar3))) {
          do {
            pbVar24 = pbVar23 + 1;
            *pbVar13 = *pbVar4 & *pbVar23;
            pbVar4 = pbVar4 + 1;
            pbVar13 = pbVar13 + 1;
            pbVar23 = pbVar24;
          } while (pbVar24 != (byte *)((int)param_1 + iVar9));
        }
        else {
          uVar22 = -(int)pbVar23 & 3;
          iVar3 = iVar17;
          if (uVar22 != 0) {
            iVar12 = iVar17 + 1;
            iVar8 = iVar17;
            if (uVar22 == 1) {
              iVar8 = iVar12;
            }
            *pbVar13 = *pbVar23 & *pbVar4;
            iVar3 = iVar8;
            if (uVar22 != 1) {
              iVar14 = iVar8 + 2;
              iVar3 = iVar14;
              if (uVar22 != 2) {
                iVar3 = iVar8 + 3;
              }
              *(byte *)((int)param_5 + iVar12) =
                   *(byte *)((int)param_1 + iVar12) & *(byte *)((int)param_3 + iVar12);
              if (uVar22 != 2) {
                *(byte *)((int)param_5 + iVar14) =
                     *(byte *)((int)param_1 + iVar14) & *(byte *)((int)param_3 + iVar14);
              }
            }
          }
          iVar8 = (iVar9 - iVar17) - uVar22;
          iVar17 = uVar22 + iVar17;
          uVar22 = iVar8 - 4U >> 2;
          puVar25 = (uint *)((int)param_1 + iVar17);
          puVar5 = (uint *)((int)param_3 + iVar17);
          iVar12 = (uVar22 + 1) * 4;
          puVar18 = (uint *)(iVar17 + (int)param_5);
          if (uVar22 - 8 < 0xfffffff6 || uVar22 == 0xfffffffe) {
            uVar21 = (uVar22 - 8 & 0xfffffff8) + 8;
            uVar26 = 0;
            puVar6 = puVar5;
            puVar19 = puVar18;
            puVar20 = puVar25;
            do {
              puVar25 = puVar20 + 8;
              uVar26 = uVar26 + 8;
              HintPreloadData(puVar20 + 0x14);
              puVar5 = puVar6 + 8;
              puVar18 = puVar19 + 8;
              *puVar19 = *puVar6 & *puVar20;
              puVar19[1] = puVar6[1] & puVar20[1];
              puVar19[2] = puVar6[2] & puVar20[2];
              puVar19[3] = puVar6[3] & puVar20[3];
              puVar19[4] = puVar6[4] & puVar20[4];
              puVar19[5] = puVar6[5] & puVar20[5];
              puVar19[6] = puVar6[6] & puVar20[6];
              puVar19[7] = puVar6[7] & puVar20[7];
              puVar6 = puVar5;
              puVar19 = puVar18;
              puVar20 = puVar25;
            } while (uVar26 != uVar21);
          }
          else {
            uVar21 = 0;
          }
          do {
            uVar21 = uVar21 + 1;
            *puVar18 = *puVar5 & *puVar25;
            puVar5 = puVar5 + 1;
            puVar18 = puVar18 + 1;
            puVar25 = puVar25 + 1;
          } while (uVar21 < uVar22 + 1);
          iVar3 = iVar3 + iVar12;
          if (iVar8 != iVar12) {
            iVar17 = iVar3 + 1;
            *(byte *)((int)param_5 + iVar3) =
                 *(byte *)((int)param_3 + iVar3) & *(byte *)((int)param_1 + iVar3);
            if (iVar17 < iVar9) {
              iVar3 = iVar3 + 2;
              *(byte *)((int)param_5 + iVar17) =
                   *(byte *)((int)param_1 + iVar17) & *(byte *)((int)param_3 + iVar17);
              if (iVar3 < iVar9) {
                *(byte *)((int)param_5 + iVar3) =
                     *(byte *)((int)param_1 + iVar3) & *(byte *)((int)param_3 + iVar3);
              }
            }
          }
        }
      }
      param_1 = (uint *)((int)param_1 + param_2);
      param_3 = (uint *)((int)param_3 + param_4);
      param_5 = (uint *)((int)param_5 + param_6);
      local_68 = (uint *)((int)local_68 + param_6);
      local_64 = local_64 + -1;
    } while (local_64 != 0);
  }
  return;
}

