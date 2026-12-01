// rea decompile_all
// name: FUN_001020e0
// address: 0x1020e0
// body: available
// range: 0x1020e0-0x102243 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001020e0(undefined4 *param_1)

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
  float *pfVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined4 uVar19;
  int iVar20;
  undefined4 uVar21;
  int iVar22;
  int iVar23;
  bool bVar24;
  float fVar25;
  
  puVar14 = (undefined4 *)*param_1;
  puVar15 = (undefined4 *)param_1[1];
  iVar16 = (int)puVar15 - (int)puVar14 >> 3;
  if (0 < iVar16) {
    fVar25 = 0.0;
    if (iVar16 < 5) {
      iVar12 = 0;
      iVar9 = 0;
    }
    else {
      puVar13 = puVar14 + 0x1b;
      iVar22 = 0x18;
      iVar23 = 1;
      iVar12 = 0;
      do {
        iVar17 = iVar23 << 3;
        pfVar10 = (float *)(puVar13 + -0x1b);
        pfVar1 = (float *)(puVar13 + -0x1a);
        if (iVar23 == iVar16) {
          iVar17 = 0;
        }
        iVar8 = iVar22 + -8;
        if (iVar16 == iVar12 + 2) {
          iVar8 = 0;
        }
        pfVar2 = (float *)(puVar13 + -0x19);
        iVar18 = iVar22;
        if (iVar16 == iVar12 + 3) {
          iVar18 = 0;
        }
        iVar12 = iVar12 + 4;
        iVar9 = iVar12 * 8;
        pfVar3 = (float *)(puVar13 + -0x18);
        iVar23 = iVar23 + 4;
        iVar20 = iVar9;
        if (iVar16 == iVar12) {
          iVar20 = 0;
        }
        pfVar4 = (float *)(puVar13 + -0x17);
        iVar22 = iVar22 + 0x20;
        pfVar5 = (float *)(puVar13 + -0x16);
        pfVar6 = (float *)(puVar13 + -0x15);
        pfVar7 = (float *)(puVar13 + -0x14);
        HintPreloadData(puVar13);
        puVar13 = puVar13 + 8;
        fVar25 = fVar25 + (*(float *)(iVar17 + (int)puVar14) - *pfVar10) *
                          (((float *)(iVar17 + (int)puVar14))[1] + *pfVar1) +
                 (*(float *)((int)puVar14 + iVar8) - *pfVar2) *
                 (((float *)((int)puVar14 + iVar8))[1] + *pfVar3) +
                 (*(float *)(iVar18 + (int)puVar14) - *pfVar4) *
                 (((float *)(iVar18 + (int)puVar14))[1] + *pfVar5) +
                 (*(float *)(iVar20 + (int)puVar14) - *pfVar6) *
                 (((float *)(iVar20 + (int)puVar14))[1] + *pfVar7);
      } while (iVar23 < iVar16 + -3);
    }
    pfVar10 = (float *)(iVar9 + (int)puVar14);
    do {
      iVar12 = iVar12 + 1;
      iVar9 = (8 - (int)puVar14) + (int)pfVar10;
      if (iVar16 == iVar12) {
        iVar9 = 0;
      }
      fVar25 = fVar25 + (pfVar10[1] + ((float *)(iVar9 + (int)puVar14))[1]) *
                        (*(float *)(iVar9 + (int)puVar14) - *pfVar10);
      pfVar10 = pfVar10 + 2;
    } while (iVar12 < iVar16);
    if (0.0 < fVar25) {
      return;
    }
  }
  if ((puVar14 != puVar15) && (puVar14 < puVar15 + -2)) {
    puVar15 = puVar15 + -4;
    do {
      uVar21 = *puVar14;
      uVar19 = puVar14[1];
      bVar24 = puVar14 + 2 < puVar15;
      uVar11 = puVar15[2];
      puVar14[1] = puVar15[3];
      *puVar14 = uVar11;
      puVar15[2] = uVar21;
      puVar15[3] = uVar19;
      puVar15 = puVar15 + -2;
      puVar14 = puVar14 + 2;
    } while (bVar24);
  }
  return;
}

