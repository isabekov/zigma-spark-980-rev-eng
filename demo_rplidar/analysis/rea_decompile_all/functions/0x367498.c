// rea decompile_all
// name: FUN_00367498
// address: 0x367498
// body: available
// range: 0x367498-0x367715 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00367498(int param_1,undefined2 *param_2,undefined2 *param_3,int param_4,int param_5)

{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  
  iVar15 = *(int *)(param_1 + 4) * param_5;
  if (param_5 == iVar15) {
    uVar14 = param_4 * param_5;
    if (0 < (int)uVar14) {
      if (uVar14 < 0xe || param_3 < param_2 + 2 && param_2 < param_3 + 2) {
        iVar15 = 0;
        if (0x10 < (int)uVar14) {
          iVar15 = 0;
          puVar6 = param_2 + 0x19;
          puVar7 = param_3 + 0x19;
          do {
            iVar15 = iVar15 + 0x10;
            HintPreloadData(puVar6);
            HintPreloadData(puVar7);
            puVar7[-0x19] = puVar6[-0x19];
            puVar7[-0x18] = puVar6[-0x18];
            puVar7[-0x17] = puVar6[-0x17];
            puVar7[-0x16] = puVar6[-0x16];
            puVar7[-0x15] = puVar6[-0x15];
            puVar7[-0x14] = puVar6[-0x14];
            puVar7[-0x13] = puVar6[-0x13];
            puVar7[-0x12] = puVar6[-0x12];
            puVar7[-0x11] = puVar6[-0x11];
            puVar7[-0x10] = puVar6[-0x10];
            puVar7[-0xf] = puVar6[-0xf];
            puVar7[-0xe] = puVar6[-0xe];
            puVar7[-0xd] = puVar6[-0xd];
            puVar7[-0xc] = puVar6[-0xc];
            puVar7[-0xb] = puVar6[-0xb];
            puVar7[-10] = puVar6[-10];
            puVar6 = puVar6 + 0x10;
            puVar7 = puVar7 + 0x10;
          } while (iVar15 != (uVar14 - 0x11 & 0xfffffff0) + 0x10);
        }
        puVar6 = param_2 + iVar15;
        puVar7 = param_3 + iVar15;
        do {
          iVar15 = iVar15 + 1;
          *puVar7 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar7 = puVar7 + 1;
        } while (iVar15 < (int)uVar14);
        return;
      }
      iVar16 = (int)param_2 << 0x1e;
      iVar15 = iVar16 >> 0x1f;
      if (iVar16 < 0) {
        *param_3 = *param_2;
      }
      uVar11 = (uVar14 + iVar15) - 2 >> 1;
      puVar5 = (undefined4 *)(param_2 + -iVar15);
      puVar8 = (undefined4 *)(param_3 + -iVar15);
      iVar17 = (uVar11 + 1) * 2;
      if (uVar11 - 8 < 0xfffffff6 || uVar11 == 0xfffffffe) {
        uVar12 = (uVar11 - 8 & 0xfffffff8) + 8;
        uVar13 = 0;
        do {
          puVar4 = puVar5 + 8;
          uVar13 = uVar13 + 8;
          HintPreloadData(puVar5 + 0x1d);
          puVar9 = puVar8 + 8;
          *puVar8 = *puVar5;
          puVar8[1] = puVar5[1];
          puVar8[2] = puVar5[2];
          puVar8[3] = puVar5[3];
          puVar8[4] = puVar5[4];
          puVar8[5] = puVar5[5];
          puVar8[6] = puVar5[6];
          puVar8[7] = puVar5[7];
          puVar8 = puVar9;
          puVar5 = puVar4;
        } while (uVar13 != uVar12);
      }
      else {
        uVar12 = 0;
      }
      do {
        uVar12 = uVar12 + 1;
        *puVar8 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar8 = puVar8 + 1;
      } while (uVar12 < uVar11 + 1);
      iVar16 = (uint)(iVar16 < 0) + iVar17;
      if (iVar17 != uVar14 + iVar15) {
        param_3[iVar16] = param_2[iVar16];
        return;
      }
    }
  }
  else {
    param_4 = param_4 * param_5;
    if (0 < param_5) {
      iVar16 = param_5 * 2;
      iVar17 = param_4 + param_5 * -2;
      puVar6 = param_3 + param_5;
      do {
        if (iVar17 < 0) {
          iVar18 = 0;
        }
        else {
          iVar18 = 0;
          puVar7 = param_2;
          do {
            uVar3 = param_2[param_5 + iVar18];
            iVar10 = iVar16;
            if (iVar16 < iVar15) {
              do {
                puVar1 = puVar7 + iVar10;
                iVar10 = iVar10 + param_5;
                if (*puVar1 <= uVar3) {
                  uVar3 = *puVar1;
                }
              } while (iVar10 < iVar15);
            }
            uVar2 = param_2[iVar18];
            if (uVar3 <= (ushort)param_2[iVar18]) {
              uVar2 = uVar3;
            }
            param_3[iVar18] = uVar2;
            uVar2 = puVar7[iVar10];
            if (uVar3 <= (ushort)puVar7[iVar10]) {
              uVar2 = uVar3;
            }
            param_3[param_5 + iVar18] = uVar2;
            iVar18 = iVar18 + iVar16;
            puVar7 = puVar7 + param_5 * 2;
          } while (iVar18 <= iVar17);
        }
        if (iVar18 < param_4) {
          puVar7 = param_2 + iVar18;
          do {
            uVar3 = param_2[iVar18];
            if (param_5 < iVar15) {
              iVar10 = param_5;
              do {
                puVar1 = puVar7 + iVar10;
                iVar10 = iVar10 + param_5;
                if (*puVar1 <= uVar3) {
                  uVar3 = *puVar1;
                }
              } while (iVar10 < iVar15);
            }
            param_3[iVar18] = uVar3;
            iVar18 = iVar18 + param_5;
            puVar7 = puVar7 + param_5;
          } while (iVar18 < param_4);
        }
        param_3 = param_3 + 1;
        param_2 = param_2 + 1;
      } while (param_3 != puVar6);
    }
  }
  return;
}

