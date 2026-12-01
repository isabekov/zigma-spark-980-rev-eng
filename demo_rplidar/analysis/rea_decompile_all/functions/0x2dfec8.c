// rea decompile_all
// name: FUN_002dfec8
// address: 0x2dfec8
// body: available
// range: 0x2dfec8-0x2e024d inclusive
// range: 0x2e0288-0x2e034d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002dfec8(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  ulonglong *puVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint uVar8;
  int iVar9;
  double *pdVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint in_fpscr;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  
  if (param_3 + -3 < 1) {
    iVar14 = 0;
  }
  else {
    iVar9 = param_1 + 0x3c;
    iVar15 = 0;
    iVar14 = param_2 + 0x38;
    do {
      iVar15 = iVar15 + 4;
      uVar12 = (int)*(uint *)(iVar9 + -0x38) >> 0xb & 0x1fe;
      iVar1 = uVar12 * 8;
      uVar11 = (int)*(uint *)(iVar9 + -0x30) >> 0xb & 0x1fe;
      iVar2 = uVar11 * 8;
      dVar17 = *(double *)(&DAT_0040bed0 + (uint)(uVar12 == 0x1fe) * 8) +
               ((double)(*(ulonglong *)(iVar9 + -0x3c) & 0xfffffffffff | 0x3ff0000000000000) - 1.0)
               * *(double *)(&DAT_0040aeb8 + iVar1);
      dVar18 = *(double *)(&DAT_0040bed0 + (uint)(uVar11 == 0x1fe) * 8) +
               ((double)(*(ulonglong *)(iVar9 + -0x34) & 0xfffffffffff | 0x3ff0000000000000) - 1.0)
               * *(double *)(&DAT_0040aeb8 + iVar2);
      dVar22 = (double)VectorSignedToFloat(((*(uint *)(iVar9 + -0x38) & 0x7fffffff) >> 0x14) - 0x3ff
                                           ,(byte)(in_fpscr >> 0x16) & 3);
      dVar20 = dVar17 * dVar17;
      dVar21 = *(double *)(&DAT_0040aeb0 + iVar2);
      dVar24 = (double)VectorSignedToFloat(((*(uint *)(iVar9 + -0x30) & 0x7fffffff) >> 0x14) - 0x3ff
                                           ,(byte)(in_fpscr >> 0x16) & 3);
      dVar23 = dVar18 * dVar18;
      uVar12 = *(uint *)(iVar9 + -0x28);
      uVar11 = *(uint *)(iVar9 + -0x20);
      uVar7 = *(ulonglong *)(iVar9 + -0x24);
      uVar13 = (int)uVar12 >> 0xb & 0x1fe;
      uVar6 = *(ulonglong *)(iVar9 + -0x2c);
      uVar8 = (int)uVar11 >> 0xb & 0x1fe;
      iVar2 = uVar13 * 8;
      HintPreloadData(iVar9);
      HintPreloadData(iVar14);
      iVar9 = iVar9 + 0x20;
      dVar25 = *(double *)(&DAT_0040aeb0 + iVar2);
      iVar3 = uVar8 * 8;
      dVar19 = *(double *)(&DAT_0040aeb8 + iVar2);
      dVar16 = *(double *)(&DAT_0040aeb0 + iVar3);
      *(double *)(iVar14 + -0x38) =
           (((dVar20 * 0.14285714285714288 + 0.2) * dVar20 + 0.3333333333333333) * dVar20 + 1.0) *
           dVar17 + (((dVar20 * -0.125 - 0.16666666666666666) * dVar20 - 0.25) * dVar20 - 0.5) *
                    dVar20 + *(double *)(&DAT_0040aeb0 + iVar1) + dVar22 * 0.6931471805599453;
      dVar22 = (double)VectorSignedToFloat(((uVar12 & 0x7fffffff) >> 0x14) - 0x3ff,
                                           (byte)(in_fpscr >> 0x16) & 3);
      dVar20 = *(double *)(&DAT_0040bed0 + (uint)(uVar8 == 0x1fe) * 8) +
               ((double)(uVar7 & 0xfffffffffff | 0x3ff0000000000000) - 1.0) *
               *(double *)(&DAT_0040aeb8 + iVar3);
      *(double *)(iVar14 + -0x30) =
           (((dVar23 * 0.14285714285714288 + 0.2) * dVar23 + 0.3333333333333333) * dVar23 + 1.0) *
           dVar18 + (((dVar23 * -0.125 - 0.16666666666666666) * dVar23 - 0.25) * dVar23 - 0.5) *
                    dVar23 + dVar21 + dVar24 * 0.6931471805599453;
      dVar17 = *(double *)(&DAT_0040bed0 + (uint)(uVar13 == 0x1fe) * 8) +
               ((double)(uVar6 & 0xfffffffffff | 0x3ff0000000000000) - 1.0) * dVar19;
      dVar21 = (double)VectorSignedToFloat(((uVar11 & 0x7fffffff) >> 0x14) - 0x3ff,
                                           (byte)(in_fpscr >> 0x16) & 3);
      dVar19 = dVar20 * dVar20;
      dVar18 = dVar17 * dVar17;
      *(double *)(iVar14 + -0x28) =
           (((dVar18 * 0.14285714285714288 + 0.2) * dVar18 + 0.3333333333333333) * dVar18 + 1.0) *
           dVar17 + (((dVar18 * -0.125 - 0.16666666666666666) * dVar18 - 0.25) * dVar18 - 0.5) *
                    dVar18 + dVar25 + dVar22 * 0.6931471805599453;
      *(double *)(iVar14 + -0x20) =
           (((dVar19 * 0.14285714285714288 + 0.2) * dVar19 + 0.3333333333333333) * dVar19 + 1.0) *
           dVar20 + (((dVar19 * -0.125 - 0.16666666666666666) * dVar19 - 0.25) * dVar19 - 0.5) *
                    dVar19 + dVar16 + dVar21 * 0.6931471805599453;
      iVar14 = iVar14 + 0x20;
    } while (iVar15 < param_3 + -3);
    iVar14 = (param_3 - 4U & 0xfffffffc) + 4;
  }
  if (iVar14 < param_3) {
    pdVar10 = (double *)(param_2 + iVar14 * 8);
    param_1 = param_1 + iVar14 * 8 + 0x24;
    do {
      puVar4 = (uint *)(param_1 + -0x20);
      iVar14 = iVar14 + 1;
      puVar5 = (ulonglong *)(param_1 + -0x24);
      uVar11 = (int)*puVar4 >> 0xb & 0x1fe;
      iVar9 = uVar11 * 8;
      HintPreloadData(param_1);
      param_1 = param_1 + 8;
      dVar16 = *(double *)(&DAT_0040bed0 + (uint)(uVar11 == 0x1fe) * 8) +
               ((double)(*puVar5 & 0xfffffffffff | 0x3ff0000000000000) - 1.0) *
               *(double *)(&DAT_0040aeb8 + iVar9);
      dVar17 = (double)VectorSignedToFloat(((*puVar4 & 0x7fffffff) >> 0x14) - 0x3ff,
                                           (byte)(in_fpscr >> 0x16) & 3);
      dVar20 = dVar16 * dVar16;
      *pdVar10 = (((dVar20 * 0.14285714285714288 + 0.2) * dVar20 + 0.3333333333333333) * dVar20 +
                 1.0) * dVar16 +
                 (((dVar20 * -0.125 - 0.16666666666666666) * dVar20 - 0.25) * dVar20 - 0.5) * dVar20
                 + *(double *)(&DAT_0040aeb0 + iVar9) + dVar17 * 0.6931471805599453;
      pdVar10 = pdVar10 + 1;
    } while (param_3 != iVar14);
  }
  return;
}

