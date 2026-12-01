// rea decompile_all
// name: FUN_0039f234
// address: 0x39f234
// body: available
// range: 0x39f234-0x39f529 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0039f234(int param_1,byte *param_2,byte *param_3)

{
  uint *puVar1;
  uint *puVar2;
  byte bVar3;
  uint uVar4;
  byte *pbVar5;
  byte bVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *pbVar17;
  uint uVar18;
  uint *puVar19;
  uint uVar20;
  byte *local_40;
  
  uVar4 = (int)(*(byte *)(param_1 + 0xb) + 7) >> 3;
  pbVar16 = param_2 + uVar4;
  if (param_2 < pbVar16) {
    if (uVar4 < 8 || param_3 < param_2 + 4 && param_2 < param_3 + 4) {
      pbVar5 = param_2;
      pbVar15 = param_3;
      do {
        pbVar17 = pbVar5 + 1;
        *pbVar5 = *pbVar5 + *pbVar15;
        pbVar5 = pbVar17;
        pbVar15 = pbVar15 + 1;
      } while (pbVar16 != pbVar17);
    }
    else {
      uVar7 = -(int)param_2 & 3;
      if (uVar7 == 0) {
        pbVar5 = param_2;
        local_40 = param_3;
      }
      else {
        local_40 = param_3 + 1;
        *param_2 = *param_2 + *param_3;
        pbVar5 = param_2 + 1;
        if (uVar7 != 1) {
          local_40 = param_3 + 2;
          param_2[1] = param_2[1] + param_3[1];
          pbVar5 = param_2 + 2;
          if (uVar7 == 3) {
            local_40 = param_3 + 3;
            param_2[2] = param_3[2] + param_2[2];
            pbVar5 = param_2 + 3;
          }
        }
      }
      puVar10 = (uint *)(param_2 + uVar7);
      uVar20 = (uVar4 - uVar7) - 4 >> 2;
      puVar8 = (uint *)(param_3 + uVar7);
      uVar12 = uVar20 + 1;
      iVar13 = uVar12 * 4;
      if (uVar20 - 8 < 0xfffffff6 || uVar20 == 0xfffffffe) {
        uVar20 = (uVar20 - 8 & 0xfffffff8) + 8;
        uVar18 = 0;
        puVar9 = puVar8;
        puVar1 = puVar10 + 8;
        puVar2 = puVar10 + 8;
        do {
          puVar19 = puVar2;
          puVar10 = puVar1;
          uVar18 = uVar18 + 8;
          HintPreloadData(puVar10 + 0xc);
          puVar8 = puVar9 + 8;
          puVar19[-8] = (*puVar9 & 0x7f7f7f7f) + (puVar10[-8] & 0x7f7f7f7f) ^
                        (puVar10[-8] ^ *puVar9) & 0x80808080;
          puVar19[-7] = (puVar9[1] & 0x7f7f7f7f) + (puVar10[-7] & 0x7f7f7f7f) ^
                        (puVar10[-7] ^ puVar9[1]) & 0x80808080;
          puVar19[-6] = (puVar9[2] & 0x7f7f7f7f) + (puVar10[-6] & 0x7f7f7f7f) ^
                        (puVar10[-6] ^ puVar9[2]) & 0x80808080;
          puVar19[-5] = (puVar9[3] & 0x7f7f7f7f) + (puVar10[-5] & 0x7f7f7f7f) ^
                        (puVar10[-5] ^ puVar9[3]) & 0x80808080;
          puVar19[-4] = (puVar9[4] & 0x7f7f7f7f) + (puVar10[-4] & 0x7f7f7f7f) ^
                        (puVar10[-4] ^ puVar9[4]) & 0x80808080;
          puVar19[-3] = (puVar9[5] & 0x7f7f7f7f) + (puVar10[-3] & 0x7f7f7f7f) ^
                        (puVar10[-3] ^ puVar9[5]) & 0x80808080;
          puVar19[-2] = (puVar9[6] & 0x7f7f7f7f) + (puVar10[-2] & 0x7f7f7f7f) ^
                        (puVar10[-2] ^ puVar9[6]) & 0x80808080;
          puVar19[-1] = (puVar9[7] & 0x7f7f7f7f) + (puVar10[-1] & 0x7f7f7f7f) ^
                        (puVar10[-1] ^ puVar9[7]) & 0x80808080;
          puVar9 = puVar8;
          puVar1 = puVar10 + 8;
          puVar2 = puVar19 + 8;
        } while (uVar18 != uVar20);
      }
      else {
        uVar20 = 0;
        puVar19 = puVar10;
      }
      puVar10 = puVar10 + -1;
      do {
        puVar10 = puVar10 + 1;
        uVar20 = uVar20 + 1;
        *puVar19 = (*puVar8 & 0x7f7f7f7f) + (*puVar10 & 0x7f7f7f7f) ^
                   (*puVar10 ^ *puVar8) & 0x80808080;
        puVar8 = puVar8 + 1;
        puVar19 = puVar19 + 1;
      } while (uVar20 < uVar12);
      if (((uVar4 - uVar7 != iVar13) &&
          (pbVar5[uVar12 * 4] = local_40[uVar12 * 4] + pbVar5[uVar12 * 4],
          pbVar5 + iVar13 + 1 < pbVar16)) &&
         (pbVar5[iVar13 + 1] = pbVar5[iVar13 + 1] + local_40[iVar13 + 1],
         pbVar5 + iVar13 + 2 < pbVar16)) {
        pbVar5[iVar13 + 2] = pbVar5[iVar13 + 2] + local_40[iVar13 + 2];
      }
    }
    param_3 = param_3 + (int)(pbVar16 + (1 - (int)(param_2 + 1)));
    pbVar16 = pbVar16 + (1 - (int)(param_2 + 1)) + (int)param_2;
  }
  else {
    pbVar16 = param_2;
  }
  iVar13 = *(int *)(param_1 + 4);
  if (pbVar16 < param_2 + iVar13) {
    pbVar5 = pbVar16 + -uVar4;
    pbVar15 = param_3 + -uVar4;
    do {
      bVar3 = *pbVar15;
      uVar12 = (uint)*param_3 - (uint)bVar3;
      uVar7 = (uint)*pbVar5 - (uint)bVar3;
      iVar14 = (uVar12 ^ (int)uVar12 >> 0x1f) - ((int)uVar12 >> 0x1f);
      iVar11 = (uVar7 ^ (int)uVar7 >> 0x1f) - ((int)uVar7 >> 0x1f);
      uVar4 = (int)(uVar12 + uVar7) >> 0x1f;
      bVar6 = *param_3;
      if (iVar14 <= iVar11) {
        bVar6 = *pbVar5;
      }
      if (iVar14 <= iVar11) {
        iVar11 = iVar14;
      }
      if (iVar11 <= (int)((uVar12 + uVar7 ^ uVar4) - uVar4)) {
        bVar3 = bVar6;
      }
      pbVar17 = pbVar16 + 1;
      *pbVar16 = bVar3 + *pbVar16;
      param_3 = param_3 + 1;
      pbVar5 = pbVar5 + 1;
      pbVar16 = pbVar17;
      pbVar15 = pbVar15 + 1;
    } while (param_2 + iVar13 != pbVar17);
  }
  return;
}

