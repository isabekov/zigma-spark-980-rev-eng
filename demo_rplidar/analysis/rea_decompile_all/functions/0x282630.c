// rea decompile_all
// name: FUN_00282630
// address: 0x282630
// body: available
// range: 0x282630-0x2827fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00282630(uint *param_1)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  bool bVar11;
  
  uVar1 = param_1[1];
  puVar9 = (uint *)param_1[10];
  if (((int)uVar1 < 1) || (1 < (int)*puVar9)) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    puVar7 = puVar9;
    do {
      uVar5 = uVar5 + 1;
      if (uVar5 == uVar1) break;
      puVar7 = puVar7 + 1;
    } while ((int)*puVar7 < 2);
  }
  iVar10 = uVar1 - 1;
  puVar7 = (uint *)param_1[0xb];
  if ((int)uVar5 < iVar10) {
    uVar6 = uVar1 - 2;
    if (puVar7[uVar1 - 2] <= puVar7[iVar10] * puVar9[iVar10]) {
      puVar3 = puVar7 + (uVar1 - 2);
      puVar4 = puVar9 + iVar10;
      do {
        bVar11 = uVar5 == uVar6;
        uVar6 = uVar6 - 1;
        if (bVar11) goto LAB_002826b2;
        uVar8 = *puVar3;
        puVar4 = puVar4 + -1;
        puVar3 = puVar3 + -1;
      } while (*puVar3 <= *puVar4 * uVar8);
    }
  }
  else {
LAB_002826b2:
    if (*puVar7 * ((int)*puVar9 >> 0x1f) + (int)((ulonglong)*puVar7 * (ulonglong)*puVar9 >> 0x20) ==
        0) {
      uVar5 = *param_1 | 0x4000;
      goto LAB_002826d6;
    }
  }
  uVar5 = *param_1 & 0xffffbfff;
LAB_002826d6:
  *param_1 = uVar5;
  if (2 < (int)uVar1) {
    param_1[3] = 0xffffffff;
    param_1[2] = 0xffffffff;
  }
  if (param_1[4] == 0) {
    param_1[8] = 0;
    uVar5 = 0;
  }
  else {
    uVar6 = *puVar9;
    uVar5 = *puVar7 * uVar6 + param_1[6];
    param_1[8] = uVar5;
    if ((int)uVar6 < 1) {
      param_1[7] = uVar5;
      return;
    }
    uVar5 = puVar7[iVar10] * puVar9[iVar10] + param_1[4];
    param_1[7] = uVar5;
    if (iVar10 < 1) {
      return;
    }
    if ((int)uVar1 < 10) {
      iVar2 = 0;
    }
    else {
      iVar2 = 0;
      puVar4 = puVar9 + 0x13;
      puVar3 = puVar7 + 0x13;
      do {
        iVar2 = iVar2 + 8;
        HintPreloadData(puVar4);
        HintPreloadData(puVar3);
        uVar5 = uVar5 + puVar3[-0xc] * (puVar4[-0xc] - 1) +
                        puVar3[-0xd] * (puVar4[-0xd] - 1) +
                        puVar3[-0xe] * (puVar4[-0xe] - 1) +
                        puVar3[-0xf] * (puVar4[-0xf] - 1) +
                        puVar3[-0x10] * (puVar4[-0x10] - 1) +
                        puVar3[-0x11] * (puVar4[-0x11] - 1) +
                        puVar3[-0x13] * (puVar4[-0x13] - 1) + puVar3[-0x12] * (puVar4[-0x12] - 1);
        puVar4 = puVar4 + 8;
        puVar3 = puVar3 + 8;
      } while (iVar2 != (uVar1 - 10 & 0xfffffff8) + 8);
    }
    puVar7 = puVar7 + iVar2;
    puVar9 = puVar9 + iVar2;
    do {
      iVar2 = iVar2 + 1;
      uVar5 = *puVar7 * (*puVar9 - 1) + uVar5;
      puVar7 = puVar7 + 1;
      puVar9 = puVar9 + 1;
    } while (iVar2 < iVar10);
  }
  param_1[7] = uVar5;
  return;
}

