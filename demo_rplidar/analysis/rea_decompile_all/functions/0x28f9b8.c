// rea decompile_all
// name: FUN_0028f9b8
// address: 0x28f9b8
// body: available
// range: 0x28f9b8-0x28fc25 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028f9b8(float *param_1,int param_2,float *param_3,float *param_4,int *param_5,int *param_6
                 ,int param_7,int param_8)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  fVar11 = *param_3;
  iVar8 = *param_5;
  fVar13 = *param_4;
  iVar4 = *param_6;
  if (param_2 == 0) {
    if (0 < param_7) {
      if (param_7 < 9) {
        iVar5 = 0;
      }
      else {
        pfVar6 = param_1 + 0x11;
        iVar7 = param_8 + 1;
        iVar9 = param_8;
        do {
          fVar15 = pfVar6[-0x11];
          fVar14 = pfVar6[-0x10];
          fVar10 = pfVar6[-0xf];
          iVar5 = (8 - param_8) + iVar9;
          fVar12 = pfVar6[-0xe];
          if (fVar15 < fVar11) {
            fVar11 = fVar15;
            iVar8 = iVar9;
          }
          if (fVar13 < fVar15) {
            iVar4 = iVar9;
            fVar13 = fVar15;
          }
          if (fVar14 < fVar11) {
            fVar11 = fVar14;
            iVar8 = iVar7;
          }
          if (fVar13 < fVar14) {
            iVar4 = iVar7;
            fVar13 = fVar14;
          }
          iVar7 = iVar7 + 8;
          if (fVar10 < fVar11) {
            iVar8 = iVar9 + 2;
          }
          fVar15 = pfVar6[-0xd];
          if (fVar10 < fVar11) {
            fVar11 = fVar10;
          }
          if (fVar13 < fVar10) {
            iVar4 = iVar9 + 2;
            fVar13 = fVar10;
          }
          if (fVar12 < fVar11) {
            iVar8 = iVar9 + 3;
          }
          fVar10 = pfVar6[-0xc];
          if (fVar12 < fVar11) {
            fVar11 = fVar12;
          }
          if (fVar13 < fVar12) {
            iVar4 = iVar9 + 3;
            fVar13 = fVar12;
          }
          if (fVar15 < fVar11) {
            iVar8 = iVar9 + 4;
          }
          fVar12 = pfVar6[-0xb];
          if (fVar15 < fVar11) {
            fVar11 = fVar15;
          }
          if (fVar13 < fVar15) {
            iVar4 = iVar9 + 4;
            fVar13 = fVar15;
          }
          iVar1 = iVar9 + 6;
          if (fVar10 < fVar11) {
            iVar8 = iVar9 + 5;
          }
          fVar15 = pfVar6[-10];
          if (fVar10 < fVar11) {
            fVar11 = fVar10;
          }
          if (fVar13 < fVar10) {
            iVar4 = iVar9 + 5;
            fVar13 = fVar10;
          }
          iVar3 = iVar9 + 7;
          iVar9 = iVar9 + 8;
          if (fVar12 < fVar11) {
            fVar11 = fVar12;
            iVar8 = iVar1;
          }
          if (fVar13 < fVar12) {
            iVar4 = iVar1;
            fVar13 = fVar12;
          }
          if (fVar15 < fVar11) {
            fVar11 = fVar15;
            iVar8 = iVar3;
          }
          if (fVar13 < fVar15) {
            fVar13 = fVar15;
            iVar4 = iVar3;
          }
          HintPreloadData(pfVar6);
          pfVar6 = pfVar6 + 8;
        } while (iVar9 != (param_7 - 9U & 0xfffffff8) + param_8 + 8);
      }
      param_1 = param_1 + iVar5;
      param_8 = param_8 + iVar5;
      do {
        fVar15 = *param_1;
        param_1 = param_1 + 1;
        iVar5 = iVar5 + 1;
        if (fVar15 < fVar11) {
          fVar11 = fVar15;
          iVar8 = param_8;
        }
        else {
        }
        if (fVar15 <= fVar13) {
        }
        else {
          iVar4 = param_8;
          fVar13 = fVar15;
        }
        param_8 = param_8 + 1;
      } while (iVar5 < param_7);
    }
  }
  else if (0 < param_7) {
    pcVar2 = (char *)(param_2 + -1);
    param_7 = param_7 + param_8;
    do {
      pcVar2 = pcVar2 + 1;
      fVar15 = *param_1;
      param_1 = param_1 + 1;
      if (*pcVar2 != '\0') {
        if (fVar15 < fVar11) {
          fVar11 = fVar15;
          iVar8 = param_8;
        }
        if (fVar13 < fVar15) {
          iVar4 = param_8;
          fVar13 = fVar15;
        }
      }
      param_8 = param_8 + 1;
    } while (param_8 != param_7);
  }
  *param_5 = iVar8;
  *param_6 = iVar4;
  *param_3 = fVar11;
  *param_4 = fVar13;
  return;
}

