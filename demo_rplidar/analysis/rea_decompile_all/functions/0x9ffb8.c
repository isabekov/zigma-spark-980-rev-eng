// rea decompile_all
// name: FUN_0009ffb8
// address: 0x9ffb8
// body: available
// range: 0x9ffb8-0xa035f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0009ffb8(undefined4 *param_1,float *param_2)

{
  uint uVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  float *pfVar9;
  undefined8 *puVar10;
  uint in_fpscr;
  float fVar11;
  float fVar12;
  double dVar13;
  double dVar14;
  float fVar16;
  double dVar15;
  float fVar18;
  double dVar17;
  double dVar19;
  double dVar20;
  float fVar21;
  float fVar22;
  
  puVar10 = (undefined8 *)*param_1;
  uVar7 = param_1[1] - (int)puVar10 >> 3;
  if (uVar7 < 2) {
    return 0;
  }
  fVar21 = ABS((float)puVar10[uVar7 - 1] - (float)*puVar10);
  fVar22 = ABS((float)((ulonglong)puVar10[uVar7 - 1] >> 0x20) - (float)((ulonglong)*puVar10 >> 0x20)
              );
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar21 < fVar22) << 0x1f | (uint)(fVar21 == fVar22) << 0x1e;
  bVar5 = (byte)(uVar1 >> 0x18);
  if ((bool)(bVar5 >> 6 & 1) || (bool)(bVar5 >> 7) != (NAN(fVar21) || NAN(fVar22))) {
    if ((int)uVar7 < 1) goto LAB_000a032a;
    dVar19 = 0.0;
    dVar14 = dVar19;
    dVar17 = dVar19;
    dVar20 = dVar19;
    if ((int)uVar7 < 5) {
      iVar6 = 0;
    }
    else {
      iVar8 = (int)puVar10 + 0x84;
      iVar6 = 0;
      do {
        fVar11 = *(float *)(iVar8 + -0x80);
        iVar6 = iVar6 + 4;
        pfVar9 = (float *)(iVar8 + -0x84);
        fVar12 = *(float *)(iVar8 + -0x78);
        pfVar2 = (float *)(iVar8 + -0x7c);
        fVar18 = *(float *)(iVar8 + -0x70);
        pfVar3 = (float *)(iVar8 + -0x74);
        fVar16 = *(float *)(iVar8 + -0x68);
        pfVar4 = (float *)(iVar8 + -0x6c);
        HintPreloadData(iVar8);
        iVar8 = iVar8 + 0x20;
        dVar20 = (double)(fVar11 * fVar11) + dVar20 + (double)(fVar12 * fVar12) +
                 (double)(fVar18 * fVar18) + (double)(fVar16 * fVar16);
        dVar17 = (((dVar17 - (double)(fVar11 * *pfVar9)) - (double)(fVar12 * *pfVar2)) -
                 (double)(fVar18 * *pfVar3)) - (double)(fVar16 * *pfVar4);
        dVar19 = (double)fVar11 + dVar19 + (double)fVar12 + (double)fVar18 + (double)fVar16;
        dVar14 = (((dVar14 - (double)*pfVar9) - (double)*pfVar2) - (double)*pfVar3) -
                 (double)*pfVar4;
      } while (iVar6 != (uVar7 - 5 & 0xfffffffc) + 4);
    }
    pfVar9 = (float *)(puVar10 + iVar6);
    do {
      fVar12 = pfVar9[1];
      fVar11 = *pfVar9;
      iVar6 = iVar6 + 1;
      pfVar9 = pfVar9 + 2;
      dVar19 = dVar19 + (double)fVar12;
      dVar14 = dVar14 - (double)fVar11;
      dVar20 = dVar20 + (double)(fVar12 * fVar12);
      dVar17 = dVar17 - (double)(fVar11 * fVar12);
    } while (iVar6 < (int)uVar7);
  }
  else {
    if ((int)uVar7 < 1) {
LAB_000a032a:
      dVar19 = 0.0;
      dVar14 = dVar19;
      dVar15 = dVar19;
      dVar17 = dVar19;
      dVar20 = dVar19;
      goto LAB_000a0138;
    }
    dVar19 = 0.0;
    dVar14 = dVar19;
    dVar17 = dVar19;
    dVar20 = dVar19;
    if ((int)uVar7 < 5) {
      iVar6 = 0;
    }
    else {
      iVar8 = (int)puVar10 + 0x84;
      iVar6 = 0;
      do {
        fVar11 = *(float *)(iVar8 + -0x84);
        iVar6 = iVar6 + 4;
        pfVar9 = (float *)(iVar8 + -0x80);
        fVar12 = *(float *)(iVar8 + -0x7c);
        pfVar2 = (float *)(iVar8 + -0x78);
        fVar16 = *(float *)(iVar8 + -0x74);
        pfVar3 = (float *)(iVar8 + -0x70);
        fVar18 = *(float *)(iVar8 + -0x6c);
        pfVar4 = (float *)(iVar8 + -0x68);
        HintPreloadData(iVar8);
        iVar8 = iVar8 + 0x20;
        dVar20 = (double)(fVar11 * fVar11) + dVar20 + (double)(fVar12 * fVar12) +
                 (double)(fVar16 * fVar16) + (double)(fVar18 * fVar18);
        dVar17 = (((dVar17 - (double)(fVar11 * *pfVar9)) - (double)(*pfVar2 * fVar12)) -
                 (double)(*pfVar3 * fVar16)) - (double)(*pfVar4 * fVar18);
        dVar19 = (double)fVar11 + dVar19 + (double)fVar12 + (double)fVar16 + (double)fVar18;
        dVar14 = (((dVar14 - (double)*pfVar9) - (double)*pfVar2) - (double)*pfVar3) -
                 (double)*pfVar4;
      } while ((uVar7 - 5 & 0xfffffffc) + 4 != iVar6);
    }
    pfVar9 = (float *)(puVar10 + iVar6);
    do {
      fVar11 = *pfVar9;
      iVar6 = iVar6 + 1;
      pfVar2 = pfVar9 + 1;
      pfVar9 = pfVar9 + 2;
      dVar19 = dVar19 + (double)fVar11;
      dVar14 = dVar14 - (double)*pfVar2;
      dVar20 = dVar20 + (double)(fVar11 * fVar11);
      dVar17 = dVar17 - (double)(*pfVar2 * fVar11);
    } while (iVar6 < (int)uVar7);
  }
  dVar15 = dVar19 * dVar19;
LAB_000a0138:
  dVar13 = (double)VectorSignedToFloat(uVar7,(byte)(uVar1 >> 0x16) & 3);
  dVar15 = dVar20 * dVar13 - dVar15;
  if (ABS(dVar15) < 1e-07) {
    return 0;
  }
  dVar13 = (dVar17 * dVar13 - dVar19 * dVar14) / dVar15;
  if (fVar21 <= fVar22) {
    fVar22 = (float)dVar13;
    fVar21 = 1.0;
    fVar12 = fVar22 * fVar22;
    fVar11 = 1.0;
  }
  else {
    fVar21 = (float)dVar13;
    fVar22 = 1.0;
    fVar11 = fVar21 * fVar21;
    fVar12 = 1.0;
  }
  fVar11 = fVar11 + fVar12;
  *param_2 = fVar21 / fVar11;
  param_2[1] = fVar22 / fVar11;
  param_2[2] = (float)((dVar20 * dVar14 - dVar19 * dVar17) / dVar15) / fVar11;
  return 1;
}

