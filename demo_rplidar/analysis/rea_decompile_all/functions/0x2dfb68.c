// rea decompile_all
// name: FUN_002dfb68
// address: 0x2dfb68
// body: available
// range: 0x2dfb68-0x2dfe9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002dfb68(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint *puVar7;
  uint *puVar6;
  uint uVar8;
  uint uVar9;
  float *pfVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  uint in_fpscr;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  float fVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  
  if (param_3 + -3 < 1) {
    iVar5 = 0;
  }
  else {
    iVar15 = 0;
    iVar5 = param_1 + 0x2c;
    iVar17 = param_2 + 0x2c;
    do {
      uVar14 = *(uint *)(iVar5 + -0x2c);
      iVar15 = iVar15 + 4;
      uVar12 = *(uint *)(iVar5 + -0x28);
      uVar9 = *(uint *)(iVar5 + -0x20);
      HintPreloadData(iVar5);
      uVar4 = *(uint *)(iVar5 + -0x24);
      HintPreloadData(iVar17);
      uVar16 = (int)uVar14 >> 0xe & 0x1fe;
      uVar13 = (int)uVar12 >> 0xe & 0x1fe;
      uVar11 = (int)uVar4 >> 0xe & 0x1fe;
      uVar8 = (int)uVar9 >> 0xe & 0x1fe;
      iVar1 = uVar16 * 8;
      dVar25 = *(double *)(&DAT_0040aeb0 + iVar1);
      iVar2 = uVar13 * 8;
      iVar3 = uVar8 * 8;
      dVar19 = (double)*(float *)(&DAT_0040bec8 + (uint)(uVar16 == 0x1fe) * 4) +
               ((double)(float)(uVar14 & 0x7fff | 0x3f800000) - 1.0) *
               *(double *)(&DAT_0040aeb8 + iVar1);
      dVar29 = (double)*(float *)(&DAT_0040bec8 + (uint)(uVar8 == 0x1fe) * 4) +
               ((double)(float)(uVar9 & 0x7fff | 0x3f800000) - 1.0) *
               *(double *)(&DAT_0040aeb8 + iVar3);
      dVar28 = (double)*(float *)(&DAT_0040bec8 + (uint)(uVar11 == 0x1fe) * 4) +
               ((double)(float)(uVar4 & 0x7fff | 0x3f800000) - 1.0) *
               *(double *)(&DAT_0040aeb8 + uVar11 * 8);
      dVar22 = (double)VectorSignedToFloat(((uVar14 & 0x7fffffff) >> 0x17) - 0x7f,
                                           (byte)(in_fpscr >> 0x16) & 3);
      dVar20 = (double)*(float *)(&DAT_0040bec8 + (uint)(uVar13 == 0x1fe) * 4) +
               ((double)(float)(uVar12 & 0x7fff | 0x3f800000) - 1.0) *
               *(double *)(&DAT_0040aeb8 + iVar2);
      dVar21 = (double)VectorSignedToFloat(((uVar12 & 0x7fffffff) >> 0x17) - 0x7f,
                                           (byte)(in_fpscr >> 0x16) & 3);
      dVar18 = *(double *)(&DAT_0040aeb0 + iVar2);
      dVar23 = (double)VectorSignedToFloat(((uVar4 & 0x7fffffff) >> 0x17) - 0x7f,
                                           (byte)(in_fpscr >> 0x16) & 3);
      dVar26 = *(double *)(&DAT_0040aeb0 + iVar3);
      dVar27 = (double)VectorSignedToFloat(((uVar9 & 0x7fffffff) >> 0x17) - 0x7f,
                                           (byte)(in_fpscr >> 0x16) & 3);
      *(float *)(iVar17 + -0x24) =
           (float)(*(double *)(&DAT_0040aeb0 + uVar11 * 8) + dVar23 * 0.6931471805599453 +
                  ((dVar28 * 0.3333333432674408 - 0.5) * dVar28 + 1.0) * dVar28);
      *(float *)(iVar17 + -0x2c) =
           (float)(dVar25 + dVar22 * 0.6931471805599453 +
                  ((dVar19 * 0.3333333432674408 - 0.5) * dVar19 + 1.0) * dVar19);
      *(float *)(iVar17 + -0x28) =
           (float)(dVar18 + dVar21 * 0.6931471805599453 +
                  ((dVar20 * 0.3333333432674408 - 0.5) * dVar20 + 1.0) * dVar20);
      *(float *)(iVar17 + -0x20) =
           (float)(dVar26 + dVar27 * 0.6931471805599453 +
                  ((dVar29 * 0.3333333432674408 - 0.5) * dVar29 + 1.0) * dVar29);
      iVar5 = iVar5 + 0x10;
      iVar17 = iVar17 + 0x10;
    } while (iVar15 < param_3 + -3);
    iVar5 = (param_3 - 4U & 0xfffffffc) + 4;
  }
  if (iVar5 < param_3) {
    pfVar10 = (float *)(param_2 + iVar5 * 4);
    puVar6 = (uint *)(iVar5 * 4 + param_1);
    do {
      puVar7 = puVar6 + 1;
      uVar8 = *puVar6;
      uVar4 = (int)uVar8 >> 0xe & 0x1fe;
      iVar5 = uVar4 * 8;
      dVar18 = (double)VectorSignedToFloat(((uVar8 & 0x7fffffff) >> 0x17) - 0x7f,
                                           (byte)(in_fpscr >> 0x16) & 3);
      fVar24 = (float)(((double)(float)(uVar8 & 0x7fff | 0x3f800000) - 1.0) *
                      *(double *)(&DAT_0040aeb8 + iVar5)) +
               *(float *)(&DAT_0040bec8 + (uint)(uVar4 == 0x1fe) * 4);
      *pfVar10 = (float)((double)(((fVar24 * 0.33333334 - 0.5) * fVar24 + 1.0) * fVar24) +
                        *(double *)(&DAT_0040aeb0 + iVar5) + dVar18 * 0.6931471805599453);
      pfVar10 = pfVar10 + 1;
      puVar6 = puVar7;
    } while ((uint *)(param_1 + param_3 * 4) != puVar7);
  }
  return;
}

