// rea decompile_all
// name: FUN_00367218
// address: 0x367218
// body: available
// range: 0x367218-0x367495 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00367218(int param_1,undefined2 *param_2,undefined2 *param_3,int param_4,int param_5)

{
  short *psVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  short sVar5;
  short sVar6;
  undefined2 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  
  iVar11 = *(int *)(param_1 + 4) * param_5;
  if (param_5 == iVar11) {
    uVar17 = param_4 * param_5;
    if (0 < (int)uVar17) {
      if (uVar17 < 0xe || param_3 < param_2 + 2 && param_2 < param_3 + 2) {
        iVar11 = 0;
        if (0x10 < (int)uVar17) {
          iVar11 = 0;
          puVar4 = param_2 + 0x19;
          puVar7 = param_3 + 0x19;
          do {
            iVar11 = iVar11 + 0x10;
            HintPreloadData(puVar4);
            HintPreloadData(puVar7);
            puVar7[-0x19] = puVar4[-0x19];
            puVar7[-0x18] = puVar4[-0x18];
            puVar7[-0x17] = puVar4[-0x17];
            puVar7[-0x16] = puVar4[-0x16];
            puVar7[-0x15] = puVar4[-0x15];
            puVar7[-0x14] = puVar4[-0x14];
            puVar7[-0x13] = puVar4[-0x13];
            puVar7[-0x12] = puVar4[-0x12];
            puVar7[-0x11] = puVar4[-0x11];
            puVar7[-0x10] = puVar4[-0x10];
            puVar7[-0xf] = puVar4[-0xf];
            puVar7[-0xe] = puVar4[-0xe];
            puVar7[-0xd] = puVar4[-0xd];
            puVar7[-0xc] = puVar4[-0xc];
            puVar7[-0xb] = puVar4[-0xb];
            puVar7[-10] = puVar4[-10];
            puVar4 = puVar4 + 0x10;
            puVar7 = puVar7 + 0x10;
          } while (iVar11 != (uVar17 - 0x11 & 0xfffffff0) + 0x10);
        }
        puVar4 = param_2 + iVar11;
        puVar7 = param_3 + iVar11;
        do {
          iVar11 = iVar11 + 1;
          *puVar7 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar7 = puVar7 + 1;
        } while (iVar11 < (int)uVar17);
        return;
      }
      iVar16 = (int)param_2 << 0x1e;
      iVar11 = iVar16 >> 0x1f;
      if (iVar16 < 0) {
        *param_3 = *param_2;
      }
      uVar12 = (uVar17 + iVar11) - 2 >> 1;
      puVar3 = (undefined4 *)(param_2 + -iVar11);
      puVar9 = (undefined4 *)(param_3 + -iVar11);
      iVar15 = (uVar12 + 1) * 2;
      if (uVar12 - 8 < 0xfffffff6 || uVar12 == 0xfffffffe) {
        uVar13 = (uVar12 - 8 & 0xfffffff8) + 8;
        uVar14 = 0;
        do {
          puVar2 = puVar3 + 8;
          uVar14 = uVar14 + 8;
          HintPreloadData(puVar3 + 0x1d);
          puVar10 = puVar9 + 8;
          *puVar9 = *puVar3;
          puVar9[1] = puVar3[1];
          puVar9[2] = puVar3[2];
          puVar9[3] = puVar3[3];
          puVar9[4] = puVar3[4];
          puVar9[5] = puVar3[5];
          puVar9[6] = puVar3[6];
          puVar9[7] = puVar3[7];
          puVar9 = puVar10;
          puVar3 = puVar2;
        } while (uVar14 != uVar13);
      }
      else {
        uVar13 = 0;
      }
      do {
        uVar13 = uVar13 + 1;
        *puVar9 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar9 = puVar9 + 1;
      } while (uVar13 < uVar12 + 1);
      iVar16 = (uint)(iVar16 < 0) + iVar15;
      if (iVar15 != uVar17 + iVar11) {
        param_3[iVar16] = param_2[iVar16];
        return;
      }
    }
  }
  else {
    param_4 = param_4 * param_5;
    if (0 < param_5) {
      iVar16 = param_4 + param_5 * -2;
      puVar4 = param_3 + param_5;
      do {
        if (iVar16 < 0) {
          iVar15 = 0;
        }
        else {
          iVar15 = 0;
          puVar7 = param_2;
          do {
            iVar8 = param_5 * 2;
            sVar6 = param_2[param_5 + iVar15];
            while (iVar8 < iVar11) {
              psVar1 = puVar7 + iVar8;
              iVar8 = iVar8 + param_5;
              if (*psVar1 <= sVar6) {
                sVar6 = *psVar1;
              }
            }
            sVar5 = param_2[iVar15];
            if (sVar6 <= (short)param_2[iVar15]) {
              sVar5 = sVar6;
            }
            param_3[iVar15] = sVar5;
            psVar1 = puVar7 + iVar8;
            puVar7 = puVar7 + param_5 * 2;
            if (*psVar1 <= sVar6) {
              sVar6 = *psVar1;
            }
            param_3[param_5 + iVar15] = sVar6;
            iVar15 = iVar15 + param_5 * 2;
          } while (iVar15 <= iVar16);
        }
        if (iVar15 < param_4) {
          puVar7 = param_2 + iVar15;
          do {
            sVar6 = param_2[iVar15];
            if (param_5 < iVar11) {
              iVar8 = param_5;
              do {
                psVar1 = puVar7 + iVar8;
                iVar8 = iVar8 + param_5;
                if (*psVar1 <= sVar6) {
                  sVar6 = *psVar1;
                }
              } while (iVar8 < iVar11);
            }
            param_3[iVar15] = sVar6;
            iVar15 = iVar15 + param_5;
            puVar7 = puVar7 + param_5;
          } while (iVar15 < param_4);
        }
        param_3 = param_3 + 1;
        param_2 = param_2 + 1;
      } while (param_3 != puVar4);
    }
  }
  return;
}

