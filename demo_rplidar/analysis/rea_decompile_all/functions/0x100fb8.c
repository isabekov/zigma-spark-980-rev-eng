// rea decompile_all
// name: FUN_00100fb8
// address: 0x100fb8
// body: available
// range: 0x100fb8-0x1010d5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_00100fb8(int param_1,int param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  float fVar19;
  float fVar20;
  
  iVar8 = param_2 - param_1 >> 3;
  if (iVar8 < 1) {
    return 0.0;
  }
  fVar19 = 0.0;
  fVar20 = fVar19;
  if (iVar8 < 5) {
    iVar13 = 0;
    iVar10 = 0;
  }
  else {
    iVar12 = param_1 + 0x6c;
    iVar18 = 0x18;
    iVar17 = 1;
    iVar13 = 0;
    do {
      iVar14 = iVar17 << 3;
      pfVar11 = (float *)(iVar12 + -0x6c);
      pfVar1 = (float *)(iVar12 + -0x68);
      if (iVar8 <= iVar17) {
        iVar14 = 0;
      }
      iVar9 = iVar18 + -8;
      if (iVar8 <= iVar13 + 2) {
        iVar9 = 0;
      }
      iVar15 = iVar18;
      if (iVar8 <= iVar13 + 3) {
        iVar15 = 0;
      }
      pfVar2 = (float *)(iVar12 + -100);
      iVar13 = iVar13 + 4;
      iVar10 = iVar13 * 8;
      iVar17 = iVar17 + 4;
      pfVar3 = (float *)(iVar12 + -0x60);
      iVar16 = iVar10;
      if (iVar8 <= iVar13) {
        iVar16 = 0;
      }
      iVar18 = iVar18 + 0x20;
      pfVar4 = (float *)(iVar12 + -0x5c);
      pfVar5 = (float *)(iVar12 + -0x58);
      pfVar6 = (float *)(iVar12 + -0x54);
      pfVar7 = (float *)(iVar12 + -0x50);
      HintPreloadData(iVar12);
      iVar12 = iVar12 + 0x20;
      fVar20 = fVar20 + *pfVar11 * ((float *)(iVar14 + param_1))[1] +
               ((float *)(param_1 + iVar9))[1] * *pfVar2 +
               *pfVar4 * ((float *)(iVar15 + param_1))[1] +
               *pfVar6 * ((float *)(iVar16 + param_1))[1];
      fVar19 = fVar19 + *pfVar1 * *(float *)(iVar14 + param_1) +
               *(float *)(param_1 + iVar9) * *pfVar3 + *pfVar5 * *(float *)(iVar15 + param_1) +
               *pfVar7 * *(float *)(iVar16 + param_1);
    } while (iVar17 < iVar8 + -3);
  }
  pfVar11 = (float *)(iVar10 + param_1);
  do {
    iVar13 = iVar13 + 1;
    iVar10 = (8 - param_1) + (int)pfVar11;
    if (iVar8 <= iVar13) {
      iVar10 = 0;
    }
    fVar20 = fVar20 + ((float *)(iVar10 + param_1))[1] * *pfVar11;
    fVar19 = fVar19 + *(float *)(iVar10 + param_1) * pfVar11[1];
    pfVar11 = pfVar11 + 2;
  } while (iVar13 < iVar8);
  return ABS(fVar20 - fVar19) * 0.5;
}

