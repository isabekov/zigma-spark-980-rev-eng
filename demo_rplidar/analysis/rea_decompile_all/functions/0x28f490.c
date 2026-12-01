// rea decompile_all
// name: FUN_0028f490
// address: 0x28f490
// body: available
// range: 0x28f490-0x28f7a9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028f490(int param_1,int param_2,int *param_3,int *param_4,int *param_5,int *param_6,
                 int param_7,int param_8)

{
  short *psVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  char *pcVar13;
  int iVar14;
  int iVar15;
  
  iVar8 = *param_3;
  iVar5 = *param_4;
  iVar7 = *param_5;
  iVar15 = *param_6;
  if (param_2 == 0) {
    if (0 < param_7) {
      if (param_7 < 0x11) {
        iVar14 = 0;
      }
      else {
        iVar9 = param_8 + 1;
        iVar3 = param_8 + 2;
        iVar6 = param_8;
        iVar11 = param_1 + 0x22;
        do {
          iVar4 = (int)*(short *)(iVar11 + -0x22);
          iVar10 = (int)*(short *)(iVar11 + -0x20);
          iVar14 = (int)*(short *)(iVar11 + -0x1e);
          if (iVar4 < iVar8) {
            iVar7 = iVar6;
          }
          if (iVar4 <= iVar8) {
            iVar8 = iVar4;
          }
          if (iVar5 < iVar4) {
            iVar15 = iVar6;
          }
          HintPreloadData(iVar11);
          if (iVar5 < iVar4) {
            iVar5 = iVar4;
          }
          if (iVar10 < iVar8) {
            iVar7 = iVar9;
          }
          iVar6 = iVar6 + 0x10;
          if (iVar10 <= iVar8) {
            iVar8 = iVar10;
          }
          if (iVar5 < iVar10) {
            iVar5 = iVar10;
            iVar15 = iVar9;
          }
          iVar4 = (int)*(short *)(iVar11 + -0x1c);
          if (iVar14 < iVar8) {
            iVar7 = iVar3;
          }
          if (iVar14 <= iVar8) {
            iVar8 = iVar14;
          }
          if (iVar5 < iVar14) {
            iVar5 = iVar14;
            iVar15 = iVar3;
          }
          iVar10 = (int)*(short *)(iVar11 + -0x1a);
          iVar14 = iVar8;
          if (iVar4 <= iVar8) {
            iVar14 = iVar4;
          }
          if (iVar5 < iVar4) {
            iVar15 = iVar9 + 2;
          }
          if (iVar4 < iVar8) {
            iVar7 = iVar9 + 2;
          }
          iVar8 = (int)*(short *)(iVar11 + -0x18);
          if (iVar5 < iVar4) {
            iVar5 = iVar4;
          }
          iVar4 = iVar14;
          if (iVar10 <= iVar14) {
            iVar4 = iVar10;
          }
          if (iVar5 < iVar10) {
            iVar15 = iVar9 + 3;
          }
          if (iVar10 < iVar14) {
            iVar7 = iVar9 + 3;
          }
          iVar14 = (int)*(short *)(iVar11 + -0x16);
          if (iVar5 < iVar10) {
            iVar5 = iVar10;
          }
          iVar2 = (int)*(short *)(iVar11 + -0x14);
          iVar10 = iVar4;
          if (iVar8 <= iVar4) {
            iVar10 = iVar8;
          }
          if (iVar5 < iVar8) {
            iVar15 = iVar9 + 4;
          }
          if (iVar8 < iVar4) {
            iVar7 = iVar9 + 4;
          }
          if (iVar5 < iVar8) {
            iVar5 = iVar8;
          }
          iVar4 = (int)*(short *)(iVar11 + -0x12);
          iVar8 = iVar10;
          if (iVar14 <= iVar10) {
            iVar8 = iVar14;
          }
          if (iVar5 < iVar14) {
            iVar15 = iVar9 + 5;
          }
          if (iVar14 < iVar10) {
            iVar7 = iVar9 + 5;
          }
          if (iVar5 < iVar14) {
            iVar5 = iVar14;
          }
          iVar14 = (int)*(short *)(iVar11 + -0x10);
          iVar10 = iVar8;
          if (iVar2 <= iVar8) {
            iVar10 = iVar2;
          }
          if (iVar5 < iVar2) {
            iVar15 = iVar9 + 6;
          }
          if (iVar2 < iVar8) {
            iVar7 = iVar9 + 6;
          }
          if (iVar5 < iVar2) {
            iVar5 = iVar2;
          }
          iVar2 = (int)*(short *)(iVar11 + -0xe);
          iVar8 = iVar10;
          if (iVar4 <= iVar10) {
            iVar8 = iVar4;
          }
          if (iVar5 < iVar4) {
            iVar15 = iVar9 + 7;
          }
          if (iVar4 < iVar10) {
            iVar7 = iVar9 + 7;
          }
          iVar10 = iVar9 + 8;
          if (iVar5 < iVar4) {
            iVar5 = iVar4;
          }
          iVar12 = (int)*(short *)(iVar11 + -0xc);
          iVar4 = iVar8;
          if (iVar14 <= iVar8) {
            iVar4 = iVar14;
          }
          if (iVar14 < iVar8) {
            iVar7 = iVar10;
          }
          if (iVar14 <= iVar5) {
            iVar14 = iVar5;
            iVar10 = iVar15;
          }
          iVar8 = (int)*(short *)(iVar11 + -10);
          iVar15 = iVar4;
          if (iVar2 <= iVar4) {
            iVar15 = iVar2;
          }
          if (iVar14 < iVar2) {
            iVar10 = iVar9 + 9;
          }
          if (iVar2 < iVar4) {
            iVar7 = iVar9 + 9;
          }
          if (iVar14 < iVar2) {
            iVar14 = iVar2;
          }
          iVar4 = iVar15;
          if (iVar12 <= iVar15) {
            iVar4 = iVar12;
          }
          if (iVar14 < iVar12) {
            iVar10 = iVar9 + 10;
          }
          if (iVar12 < iVar15) {
            iVar7 = iVar9 + 10;
          }
          iVar5 = (int)*(short *)(iVar11 + -8);
          if (iVar14 < iVar12) {
            iVar14 = iVar12;
          }
          iVar2 = iVar9 + 0xb;
          iVar12 = (int)*(short *)(iVar11 + -6);
          iVar15 = iVar4;
          if (iVar8 <= iVar4) {
            iVar15 = iVar8;
          }
          if (iVar8 < iVar4) {
            iVar7 = iVar2;
          }
          else {
          }
          if (iVar8 <= iVar14) {
            iVar8 = iVar14;
            iVar2 = iVar10;
          }
          iVar14 = iVar15;
          if (iVar5 <= iVar15) {
            iVar14 = iVar5;
          }
          if (iVar5 < iVar15) {
            iVar7 = iVar9 + 0xc;
          }
          iVar15 = iVar9 + 0xc;
          if (iVar5 <= iVar8) {
            iVar15 = iVar2;
          }
          iVar4 = (int)*(short *)(iVar11 + -4);
          if (iVar5 < iVar8) {
            iVar5 = iVar8;
          }
          iVar10 = iVar14;
          if (iVar12 <= iVar14) {
            iVar10 = iVar12;
          }
          if (iVar12 < iVar14) {
            iVar7 = iVar9 + 0xd;
          }
          else {
          }
          if (iVar5 < iVar12) {
            iVar5 = iVar12;
            iVar15 = iVar9 + 0xd;
          }
          iVar2 = iVar9 + 0xe;
          iVar14 = (0xf - param_8) + iVar9;
          iVar9 = iVar9 + 0x10;
          iVar8 = iVar10;
          if (iVar4 <= iVar10) {
            iVar8 = iVar4;
          }
          if (iVar5 < iVar4) {
            iVar15 = iVar2;
          }
          if (iVar4 < iVar10) {
            iVar7 = iVar2;
          }
          iVar3 = iVar3 + 0x10;
          if (iVar5 < iVar4) {
            iVar5 = iVar4;
          }
          iVar11 = iVar11 + 0x20;
        } while (param_8 + 0x11 + (param_7 - 0x11U & 0xfffffff0) != iVar9);
      }
      param_8 = param_8 + iVar14;
      iVar6 = iVar5;
      psVar1 = (short *)(param_1 + iVar14 * 2);
      iVar11 = iVar8;
      do {
        iVar3 = (int)*psVar1;
        iVar14 = iVar14 + 1;
        iVar8 = iVar11;
        if (iVar3 <= iVar11) {
          iVar8 = iVar3;
        }
        iVar5 = iVar3;
        if (iVar3 < iVar6) {
          iVar5 = iVar6;
        }
        if (iVar3 < iVar11) {
          iVar7 = param_8;
        }
        if (iVar6 < iVar3) {
          iVar15 = param_8;
        }
        param_8 = param_8 + 1;
        iVar6 = iVar5;
        psVar1 = psVar1 + 1;
        iVar11 = iVar8;
      } while (iVar14 < param_7);
    }
  }
  else if (0 < param_7) {
    pcVar13 = (char *)(param_2 + -1);
    psVar1 = (short *)(param_1 + -2);
    param_7 = param_7 + param_8;
    do {
      pcVar13 = pcVar13 + 1;
      psVar1 = psVar1 + 1;
      iVar14 = (int)*psVar1;
      if (*pcVar13 != '\0') {
        if (iVar14 < iVar8) {
          iVar8 = iVar14;
          iVar7 = param_8;
        }
        if (iVar5 < iVar14) {
          iVar5 = iVar14;
          iVar15 = param_8;
        }
      }
      param_8 = param_8 + 1;
    } while (param_7 != param_8);
  }
  *param_5 = iVar7;
  *param_6 = iVar15;
  *param_3 = iVar8;
  *param_4 = iVar5;
  return;
}

