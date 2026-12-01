// rea decompile_all
// name: FUN_00366ff4
// address: 0x366ff4
// body: available
// range: 0x366ff4-0x36720d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00366ff4(int param_1,undefined1 *param_2,undefined1 *param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  
  iVar13 = *(int *)(param_1 + 4) * param_5;
  if (param_5 == iVar13) {
    uVar10 = param_4 * param_5;
    if (0 < (int)uVar10) {
      if (uVar10 < 0xc || param_3 < param_2 + 4 && param_2 < param_3 + 4) {
        param_3 = param_3 + -1;
        puVar9 = param_2;
        do {
          puVar5 = puVar9 + 1;
          param_3 = param_3 + 1;
          *param_3 = *puVar9;
          puVar9 = puVar5;
        } while (param_2 + uVar10 != puVar5);
        return;
      }
      uVar6 = -(int)param_2 & 3;
      if (((uVar6 == 0) || (*param_3 = *param_2, uVar6 == 1)) ||
         (param_3[1] = param_2[1], uVar6 == 2)) {
        uVar14 = uVar6;
      }
      else {
        param_3[2] = param_2[2];
        uVar14 = 3;
      }
      puVar3 = (undefined4 *)(param_2 + uVar6);
      puVar7 = (undefined4 *)(param_3 + uVar6);
      uVar11 = (uVar10 - uVar6) - 4 >> 2;
      iVar13 = (uVar11 + 1) * 4;
      if (uVar11 - 8 < 0xfffffff6 || uVar11 == 0xfffffffe) {
        uVar12 = (uVar11 - 8 & 0xfffffff8) + 8;
        uVar16 = 0;
        do {
          puVar4 = puVar3 + 8;
          uVar16 = uVar16 + 8;
          HintPreloadData(puVar3 + 0x1d);
          puVar8 = puVar7 + 8;
          *puVar7 = *puVar3;
          puVar7[1] = puVar3[1];
          puVar7[2] = puVar3[2];
          puVar7[3] = puVar3[3];
          puVar7[4] = puVar3[4];
          puVar7[5] = puVar3[5];
          puVar7[6] = puVar3[6];
          puVar7[7] = puVar3[7];
          puVar7 = puVar8;
          puVar3 = puVar4;
        } while (uVar16 != uVar12);
      }
      else {
        uVar12 = 0;
      }
      do {
        uVar12 = uVar12 + 1;
        *puVar7 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar7 = puVar7 + 1;
      } while (uVar12 < uVar11 + 1);
      iVar17 = uVar14 + iVar13;
      if (iVar13 != uVar10 - uVar6) {
        iVar13 = iVar17 + 1;
        param_3[iVar17] = param_2[iVar17];
        if (iVar13 < (int)uVar10) {
          iVar17 = iVar17 + 2;
          param_3[iVar13] = param_2[iVar13];
          if (iVar17 < (int)uVar10) {
            param_3[iVar17] = param_2[iVar17];
            return;
          }
        }
      }
    }
  }
  else if (0 < param_5) {
    puVar9 = param_3 + param_5;
    iVar17 = param_4 * param_5 + param_5 * -2;
    do {
      if (iVar17 < 0) {
        iVar15 = 0;
      }
      else {
        iVar15 = 0;
        do {
          uVar10 = (uint)(byte)param_2[iVar15 + param_5];
          for (iVar2 = param_5 * 2; iVar2 < iVar13; iVar2 = iVar2 + param_5) {
            uVar10 = uVar10 + (byte)(&DAT_004114f0)[(byte)param_2[iVar2 + iVar15] - uVar10] & 0xff;
          }
          param_3[iVar15] = (&DAT_004114f0)[(byte)param_2[iVar15] - uVar10] + (char)uVar10;
          param_3[iVar15 + param_5] =
               (char)uVar10 + (&DAT_004114f0)[(byte)param_2[iVar2 + iVar15] - uVar10];
          iVar15 = iVar15 + param_5 * 2;
        } while (iVar15 <= iVar17);
      }
      for (; iVar15 < param_4 * param_5; iVar15 = iVar15 + param_5) {
        uVar10 = (uint)(byte)param_2[iVar15];
        if (param_5 < iVar13) {
          iVar2 = param_5;
          do {
            iVar1 = iVar2 + iVar15;
            iVar2 = iVar2 + param_5;
            uVar10 = uVar10 + (byte)(&DAT_004114f0)[(byte)param_2[iVar1] - uVar10] & 0xff;
          } while (iVar2 < iVar13);
        }
        param_3[iVar15] = (char)uVar10;
      }
      param_3 = param_3 + 1;
      param_2 = param_2 + 1;
    } while (param_3 != puVar9);
  }
  return;
}

