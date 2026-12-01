// rea decompile_all
// name: FUN_002af6c4
// address: 0x2af6c4
// body: available
// range: 0x2af6c4-0x2afa2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002af6c4(uint *param_1,int param_2,undefined4 param_3,undefined4 param_4,uint *param_5,
                 int param_6,int *param_7)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  byte *pbVar12;
  int iVar13;
  byte *pbVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint *puVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  
  iVar19 = param_7[1];
  iVar20 = *param_7;
  if (iVar19 != 0) {
    uVar7 = iVar20 - 4;
    uVar8 = (uVar7 >> 2) - 1 >> 1;
    uVar4 = (uVar7 >> 2) + 1;
    uVar22 = uVar8 + 1;
    uVar8 = uVar8 - 4;
    uVar21 = (uVar8 & 0xfffffffc) + 4;
    do {
      if (iVar20 < 4) {
        iVar6 = 0;
      }
      else {
        if ((((uint)param_1 | (uint)param_5) & 7) == 0 &&
            ((param_5 + 2 <= param_1 || param_1 + 2 <= param_5) && 2 < uVar4)) {
          if (uVar7 < 4) {
            iVar6 = 0;
          }
          else {
            if (uVar8 < 0xfffffffb) {
              uVar15 = 0;
              puVar11 = param_5;
              puVar10 = param_1;
              do {
                puVar9 = puVar10 + 8;
                puVar18 = puVar11 + 8;
                uVar15 = uVar15 + 4;
                uVar2 = puVar10[1];
                HintPreloadData(puVar10 + 0x28);
                *puVar11 = ~*puVar10;
                puVar11[1] = ~uVar2;
                uVar2 = puVar10[3];
                puVar11[2] = ~puVar10[2];
                puVar11[3] = ~uVar2;
                uVar2 = puVar10[5];
                puVar11[4] = ~puVar10[4];
                puVar11[5] = ~uVar2;
                uVar2 = puVar10[6];
                puVar11[7] = ~puVar10[7];
                puVar11[6] = ~uVar2;
                puVar11 = puVar18;
                puVar10 = puVar9;
              } while (uVar15 != uVar21);
              uVar15 = uVar21;
            }
            else {
              uVar15 = 0;
              puVar9 = param_1;
              puVar18 = param_5;
            }
            puVar9 = puVar9 + -2;
            do {
              uVar15 = uVar15 + 1;
              uVar2 = puVar9[3];
              *puVar18 = ~puVar9[2];
              puVar18[1] = ~uVar2;
              puVar9 = puVar9 + 2;
              puVar18 = puVar18 + 2;
            } while (uVar15 < uVar22);
            if (uVar4 == uVar22 * 2) goto LAB_002af83e;
            iVar6 = uVar22 * 8;
          }
          bVar1 = *(byte *)((int)param_1 + iVar6 + 1);
          *(byte *)((int)param_5 + iVar6) = ~*(byte *)((int)param_1 + iVar6);
          *(byte *)((int)param_5 + iVar6 + 1) = ~bVar1;
          bVar1 = *(byte *)((int)param_1 + iVar6 + 3);
          *(byte *)((int)param_5 + iVar6 + 2) = ~*(byte *)((int)param_1 + iVar6 + 2);
          *(byte *)((int)param_5 + iVar6 + 3) = ~bVar1;
        }
        else {
          puVar9 = param_5;
          puVar18 = param_1;
          do {
            puVar11 = puVar18 + 1;
            uVar15 = *puVar18;
            *(byte *)((int)puVar9 + 1) = ~*(byte *)((int)puVar18 + 1);
            *(byte *)puVar9 = ~(byte)uVar15;
            bVar1 = *(byte *)((int)puVar18 + 2);
            *(byte *)((int)puVar9 + 3) = ~*(byte *)((int)puVar18 + 3);
            *(byte *)((int)puVar9 + 2) = ~bVar1;
            puVar9 = puVar9 + 1;
            puVar18 = puVar11;
          } while (puVar11 != (uint *)((int)param_1 + (uVar7 & 0xfffffffc) + 4));
        }
LAB_002af83e:
        iVar6 = uVar4 * 4;
      }
      if (iVar6 < iVar20) {
        pbVar5 = (byte *)((int)param_5 + iVar6);
        pbVar12 = (byte *)((int)param_1 + iVar6);
        if ((uint)(iVar20 - iVar6) < 9 ||
            pbVar5 < (byte *)(iVar6 + 4 + (int)param_1) &&
            pbVar12 < (byte *)((int)param_5 + iVar6 + 4)) {
          do {
            pbVar14 = pbVar12 + 1;
            *pbVar5 = ~*pbVar12;
            pbVar5 = pbVar5 + 1;
            pbVar12 = pbVar14;
          } while (pbVar14 != (byte *)((int)param_1 + iVar20));
        }
        else {
          uVar15 = -(int)pbVar12 & 3;
          iVar3 = iVar6;
          if (uVar15 != 0) {
            iVar13 = iVar6 + 1;
            if (uVar15 == 1) {
              iVar3 = iVar13;
            }
            *pbVar5 = ~*pbVar12;
            if (uVar15 != 1) {
              iVar16 = iVar3 + 2;
              if (uVar15 != 2) {
                iVar3 = iVar3 + 3;
              }
              else {
                iVar3 = iVar16;
              }
              *(byte *)((int)param_5 + iVar13) = ~*(byte *)((int)param_1 + iVar13);
              if (uVar15 != 2) {
                *(byte *)((int)param_5 + iVar16) = ~*(byte *)((int)param_1 + iVar16);
              }
            }
          }
          iVar13 = (iVar20 - iVar6) - uVar15;
          uVar2 = iVar13 - 4U >> 2;
          puVar18 = (uint *)((int)param_1 + uVar15 + iVar6);
          puVar9 = (uint *)(uVar15 + iVar6 + (int)param_5);
          iVar6 = (uVar2 + 1) * 4;
          if (uVar2 - 8 < 0xfffffff6 || uVar2 == 0xfffffffe) {
            uVar15 = (uVar2 - 8 & 0xfffffff8) + 8;
            uVar17 = 0;
            puVar10 = puVar9;
            puVar11 = puVar18;
            do {
              puVar18 = puVar11 + 8;
              uVar17 = uVar17 + 8;
              HintPreloadData(puVar11 + 0x19);
              puVar9 = puVar10 + 8;
              *puVar10 = ~*puVar11;
              puVar10[1] = ~puVar11[1];
              puVar10[2] = ~puVar11[2];
              puVar10[3] = ~puVar11[3];
              puVar10[4] = ~puVar11[4];
              puVar10[5] = ~puVar11[5];
              puVar10[6] = ~puVar11[6];
              puVar10[7] = ~puVar11[7];
              puVar10 = puVar9;
              puVar11 = puVar18;
            } while (uVar17 != uVar15);
          }
          else {
            uVar15 = 0;
          }
          do {
            uVar15 = uVar15 + 1;
            *puVar9 = ~*puVar18;
            puVar9 = puVar9 + 1;
            puVar18 = puVar18 + 1;
          } while (uVar15 < uVar2 + 1);
          iVar3 = iVar3 + iVar6;
          if (iVar13 != iVar6) {
            iVar6 = iVar3 + 1;
            *(byte *)((int)param_5 + iVar3) = ~*(byte *)((int)param_1 + iVar3);
            if (iVar6 < iVar20) {
              iVar3 = iVar3 + 2;
              *(byte *)((int)param_5 + iVar6) = ~*(byte *)((int)param_1 + iVar6);
              if (iVar3 < iVar20) {
                *(byte *)((int)param_5 + iVar3) = ~*(byte *)((int)param_1 + iVar3);
              }
            }
          }
        }
      }
      iVar19 = iVar19 + -1;
      param_1 = (uint *)((int)param_1 + param_2);
      param_5 = (uint *)((int)param_5 + param_6);
    } while (iVar19 != 0);
  }
  return;
}

