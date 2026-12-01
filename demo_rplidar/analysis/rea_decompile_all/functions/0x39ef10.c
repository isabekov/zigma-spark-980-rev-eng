// rea decompile_all
// name: FUN_0039ef10
// address: 0x39ef10
// body: available
// range: 0x39ef10-0x39f17b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0039ef10(int param_1,char *param_2,char *param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  int iVar12;
  char *pcVar13;
  uint uVar14;
  uint local_2c;
  
  uVar9 = *(uint *)(param_1 + 4);
  if (uVar9 == 0) {
    return;
  }
  if (uVar9 < 8 || param_3 < param_2 + 4 && param_2 < param_3 + 4) {
    pcVar13 = param_2;
    do {
      pcVar11 = pcVar13 + 1;
      *pcVar13 = *pcVar13 + *param_3;
      pcVar13 = pcVar11;
      param_3 = param_3 + 1;
    } while (pcVar11 != param_2 + uVar9);
    return;
  }
  uVar3 = -(int)param_2 & 3;
  if (uVar3 == 0) {
    pcVar11 = param_3;
    pcVar13 = param_2;
  }
  else {
    *param_2 = *param_2 + *param_3;
    pcVar11 = param_3 + 1;
    pcVar13 = param_2 + 1;
    if (uVar3 != 1) {
      pcVar11 = param_3 + 2;
      pcVar13 = param_2 + 2;
      if (uVar3 == 3) {
        pcVar11 = param_3 + 3;
        pcVar13 = param_2 + 3;
        local_2c = uVar3;
      }
      param_2[1] = param_2[1] + param_3[1];
      if (uVar3 == 3) {
        param_2[2] = param_2[2] + param_3[2];
      }
      else {
        local_2c = 2;
      }
      goto LAB_0039ef8c;
    }
  }
  local_2c = uVar3;
LAB_0039ef8c:
  puVar7 = (uint *)(param_2 + uVar3);
  puVar5 = (uint *)(param_3 + uVar3);
  uVar4 = (uVar9 - uVar3) - 4 >> 2;
  uVar10 = uVar4 + 1;
  iVar12 = uVar10 * 4;
  if (uVar4 - 8 < 0xfffffff6 || uVar4 == 0xfffffffe) {
    uVar4 = (uVar4 - 8 & 0xfffffff8) + 8;
    uVar14 = 0;
    puVar6 = puVar5;
    puVar1 = puVar7 + 8;
    puVar2 = puVar7 + 8;
    do {
      puVar7 = puVar2;
      puVar8 = puVar1;
      uVar14 = uVar14 + 8;
      HintPreloadData(puVar8 + 0xc);
      puVar5 = puVar6 + 8;
      puVar7[-8] = (*puVar6 & 0x7f7f7f7f) + (puVar8[-8] & 0x7f7f7f7f) ^
                   (puVar8[-8] ^ *puVar6) & 0x80808080;
      puVar7[-7] = (puVar6[1] & 0x7f7f7f7f) + (puVar8[-7] & 0x7f7f7f7f) ^
                   (puVar8[-7] ^ puVar6[1]) & 0x80808080;
      puVar7[-6] = (puVar6[2] & 0x7f7f7f7f) + (puVar8[-6] & 0x7f7f7f7f) ^
                   (puVar8[-6] ^ puVar6[2]) & 0x80808080;
      puVar7[-5] = (puVar6[3] & 0x7f7f7f7f) + (puVar8[-5] & 0x7f7f7f7f) ^
                   (puVar8[-5] ^ puVar6[3]) & 0x80808080;
      puVar7[-4] = (puVar6[4] & 0x7f7f7f7f) + (puVar8[-4] & 0x7f7f7f7f) ^
                   (puVar8[-4] ^ puVar6[4]) & 0x80808080;
      puVar7[-3] = (puVar6[5] & 0x7f7f7f7f) + (puVar8[-3] & 0x7f7f7f7f) ^
                   (puVar8[-3] ^ puVar6[5]) & 0x80808080;
      puVar7[-2] = (puVar6[6] & 0x7f7f7f7f) + (puVar8[-2] & 0x7f7f7f7f) ^
                   (puVar8[-2] ^ puVar6[6]) & 0x80808080;
      puVar7[-1] = (puVar6[7] & 0x7f7f7f7f) + (puVar8[-1] & 0x7f7f7f7f) ^
                   (puVar8[-1] ^ puVar6[7]) & 0x80808080;
      puVar6 = puVar5;
      puVar1 = puVar8 + 8;
      puVar2 = puVar7 + 8;
    } while (uVar14 != uVar4);
  }
  else {
    uVar4 = 0;
    puVar8 = puVar7;
  }
  puVar8 = puVar8 + -1;
  do {
    puVar8 = puVar8 + 1;
    uVar4 = uVar4 + 1;
    *puVar7 = (*puVar5 & 0x7f7f7f7f) + (*puVar8 & 0x7f7f7f7f) ^ (*puVar8 ^ *puVar5) & 0x80808080;
    puVar7 = puVar7 + 1;
    puVar5 = puVar5 + 1;
  } while (uVar4 < uVar10);
  if (((uVar9 - uVar3 != iVar12) &&
      (pcVar13[uVar10 * 4] = pcVar11[uVar10 * 4] + pcVar13[uVar10 * 4],
      local_2c + iVar12 + 1 < uVar9)) &&
     (pcVar13[iVar12 + 1] = pcVar13[iVar12 + 1] + pcVar11[iVar12 + 1], local_2c + iVar12 + 2 < uVar9
     )) {
    pcVar13[iVar12 + 2] = pcVar13[iVar12 + 2] + pcVar11[iVar12 + 2];
  }
  return;
}

