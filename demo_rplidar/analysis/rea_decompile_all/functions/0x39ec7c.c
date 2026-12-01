// rea decompile_all
// name: FUN_0039ec7c
// address: 0x39ec7c
// body: available
// range: 0x39ec7c-0x39ef0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0039ec7c(int param_1,char *param_2)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  char *pcVar14;
  uint *puVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  
  uVar18 = *(uint *)(param_1 + 4);
  uVar4 = (int)(*(byte *)(param_1 + 0xb) + 7) >> 3;
  pcVar7 = param_2 + uVar4;
  if (uVar18 <= uVar4) {
    return;
  }
  iVar1 = -uVar4;
  if (uVar18 - uVar4 < 8 || pcVar7 < param_2 + 4 && param_2 < param_2 + uVar4 + 4) {
    pcVar14 = param_2;
    do {
      pcVar8 = pcVar7 + 1;
      *pcVar7 = *pcVar14 + *pcVar7;
      pcVar14 = pcVar14 + 1;
      pcVar7 = pcVar8;
    } while (pcVar8 != param_2 + uVar18);
    return;
  }
  uVar11 = -(int)pcVar7 & 3;
  if (uVar11 == 0) {
    pcVar14 = pcVar7;
    uVar16 = uVar4;
  }
  else {
    pcVar14 = pcVar7 + 1;
    uVar16 = uVar4 + 1;
    param_2[uVar4] = param_2[uVar4] + *param_2;
    if (uVar11 != 1) {
      pcVar8 = pcVar14 + iVar1;
      pcVar14 = pcVar7 + 2;
      uVar16 = uVar4 + 2;
      pcVar7[1] = *pcVar8 + pcVar7[1];
      if (uVar11 == 3) {
        pcVar8 = pcVar14 + iVar1;
        uVar16 = uVar4 + 3;
        pcVar14 = pcVar7 + 3;
        pcVar7[2] = *pcVar8 + pcVar7[2];
      }
    }
  }
  iVar9 = (uVar18 - uVar4) - uVar11;
  uVar13 = iVar9 - 4U >> 2;
  puVar10 = (uint *)(param_2 + uVar4 + uVar11);
  puVar5 = (uint *)(param_2 + uVar11);
  uVar11 = uVar13 + 1;
  iVar12 = uVar11 * 4;
  if (uVar13 - 8 < 0xfffffff6 || uVar13 == 0xfffffffe) {
    uVar13 = (uVar13 - 8 & 0xfffffff8) + 8;
    uVar17 = 0;
    puVar6 = puVar5;
    puVar2 = puVar10 + 8;
    puVar3 = puVar10 + 8;
    do {
      puVar15 = puVar3;
      puVar10 = puVar2;
      uVar17 = uVar17 + 8;
      HintPreloadData(puVar10 + 0xc);
      puVar5 = puVar6 + 8;
      puVar15[-8] = (*puVar6 & 0x7f7f7f7f) + (puVar10[-8] & 0x7f7f7f7f) ^
                    (puVar10[-8] ^ *puVar6) & 0x80808080;
      puVar15[-7] = (puVar6[1] & 0x7f7f7f7f) + (puVar10[-7] & 0x7f7f7f7f) ^
                    (puVar10[-7] ^ puVar6[1]) & 0x80808080;
      puVar15[-6] = (puVar6[2] & 0x7f7f7f7f) + (puVar10[-6] & 0x7f7f7f7f) ^
                    (puVar10[-6] ^ puVar6[2]) & 0x80808080;
      puVar15[-5] = (puVar6[3] & 0x7f7f7f7f) + (puVar10[-5] & 0x7f7f7f7f) ^
                    (puVar10[-5] ^ puVar6[3]) & 0x80808080;
      puVar15[-4] = (puVar6[4] & 0x7f7f7f7f) + (puVar10[-4] & 0x7f7f7f7f) ^
                    (puVar10[-4] ^ puVar6[4]) & 0x80808080;
      puVar15[-3] = (puVar6[5] & 0x7f7f7f7f) + (puVar10[-3] & 0x7f7f7f7f) ^
                    (puVar10[-3] ^ puVar6[5]) & 0x80808080;
      puVar15[-2] = (puVar6[6] & 0x7f7f7f7f) + (puVar10[-2] & 0x7f7f7f7f) ^
                    (puVar10[-2] ^ puVar6[6]) & 0x80808080;
      puVar15[-1] = (puVar6[7] & 0x7f7f7f7f) + (puVar10[-1] & 0x7f7f7f7f) ^
                    (puVar10[-1] ^ puVar6[7]) & 0x80808080;
      puVar6 = puVar5;
      puVar2 = puVar10 + 8;
      puVar3 = puVar15 + 8;
    } while (uVar17 != uVar13);
  }
  else {
    uVar13 = 0;
    puVar15 = puVar10;
  }
  puVar10 = puVar10 + -1;
  do {
    puVar10 = puVar10 + 1;
    uVar13 = uVar13 + 1;
    *puVar15 = (*puVar5 & 0x7f7f7f7f) + (*puVar10 & 0x7f7f7f7f) ^ (*puVar10 ^ *puVar5) & 0x80808080;
    puVar5 = puVar5 + 1;
    puVar15 = puVar15 + 1;
  } while (uVar13 < uVar11);
  if ((iVar9 != iVar12) &&
     (pcVar14[uVar11 * 4] = pcVar14[iVar1 + iVar12] + pcVar14[uVar11 * 4],
     uVar16 + iVar12 + 1 < uVar18)) {
    pcVar14[iVar12 + 1] = pcVar14[(1 - uVar4) + iVar12] + pcVar14[iVar12 + 1];
    if (uVar16 + iVar12 + 2 < uVar18) {
      pcVar14[iVar12 + 2] = pcVar14[iVar1 + iVar12 + 2] + pcVar14[iVar12 + 2];
    }
  }
  return;
}

