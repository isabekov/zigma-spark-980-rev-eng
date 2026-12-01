// rea decompile_all
// name: FUN_002df0e8
// address: 0x2df0e8
// body: available
// range: 0x2df0e8-0x2df49d inclusive
// range: 0x2df4f8-0x2df5ab inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002df0e8(int param_1,int param_2,int param_3)

{
  float *pfVar2;
  float *pfVar1;
  float *pfVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint in_fpscr;
  double dVar12;
  double dVar13;
  uint uVar16;
  uint uVar17;
  double dVar14;
  double dVar15;
  uint uVar20;
  uint uVar21;
  double dVar18;
  double dVar19;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double local_70;
  
  if (param_3 + -3 < 1) {
    iVar5 = 0;
  }
  else {
    iVar10 = param_1 + 0x2c;
    iVar9 = 0;
    iVar5 = param_2 + 0x2c;
    do {
      fVar4 = *(float *)(iVar10 + -0x2c);
      HintPreloadData(iVar10);
      fVar8 = *(float *)(iVar10 + -0x28);
      fVar7 = *(float *)(iVar10 + -0x24);
      fVar6 = *(float *)(iVar10 + -0x20);
      if ((uint)ABS(fVar4) >> 0x17 < 0x8a) {
        dVar22 = (double)fVar4 * 92.33248261689366;
        if (0x89 < (uint)ABS(fVar8) >> 0x17) goto LAB_002df3ae;
LAB_002df13e:
        dVar23 = (double)fVar8 * 92.33248261689366;
        if (0x89 < (uint)ABS(fVar7) >> 0x17) goto LAB_002df3c8;
LAB_002df158:
        dVar25 = (double)fVar7 * 92.33248261689366;
        if (0x89 < (uint)ABS(fVar6) >> 0x17) goto LAB_002df3e6;
LAB_002df172:
        dVar15 = (double)fVar6 * 92.33248261689366;
      }
      else {
        dVar22 = -192000.0;
        if (-1 < (int)fVar4) {
          dVar22 = 192000.0;
        }
        if ((uint)ABS(fVar8) >> 0x17 < 0x8a) goto LAB_002df13e;
LAB_002df3ae:
        dVar23 = -192000.0;
        if (-1 < (int)fVar8) {
          dVar23 = 192000.0;
        }
        if ((uint)ABS(fVar7) >> 0x17 < 0x8a) goto LAB_002df158;
LAB_002df3c8:
        dVar25 = 192000.0;
        if ((int)fVar7 < 0) {
          dVar25 = -192000.0;
        }
        if ((uint)ABS(fVar6) >> 0x17 < 0x8a) goto LAB_002df172;
LAB_002df3e6:
        dVar15 = 192000.0;
        if ((int)fVar6 < 0) {
          dVar15 = -192000.0;
        }
      }
      uVar20 = VectorFloatToSigned(dVar22,(byte)(in_fpscr >> 0x16) & 3);
      uVar21 = VectorFloatToSigned(dVar23,(byte)(in_fpscr >> 0x16) & 3);
      uVar16 = VectorFloatToSigned(dVar25,(byte)(in_fpscr >> 0x16) & 3);
      dVar18 = (double)VectorSignedToFloat(uVar20,(byte)(in_fpscr >> 0x16) & 3);
      uVar11 = ((int)uVar20 >> 6) + 0x7f;
      uVar17 = VectorFloatToSigned(dVar15,(byte)(in_fpscr >> 0x16) & 3);
      dVar12 = (double)VectorSignedToFloat(uVar21,(byte)(in_fpscr >> 0x16) & 3);
      dVar14 = (double)VectorSignedToFloat(uVar16,(byte)(in_fpscr >> 0x16) & 3);
      dVar19 = (double)VectorSignedToFloat(uVar17,(byte)(in_fpscr >> 0x16) & 3);
      dVar18 = (dVar22 - dVar18) * 0.015625;
      dVar22 = (dVar23 - dVar12) * 0.015625;
      dVar25 = (dVar25 - dVar14) * 0.015625;
      dVar23 = (dVar15 - dVar19) * 0.015625;
      if ((uVar11 & 0xffffff00) == 0) {
        dVar15 = (double)(float)(uVar11 * 0x800000);
      }
      else {
        dVar15 = INFINITY;
        if ((int)uVar11 < 0) {
          dVar15 = 0.0;
        }
      }
      uVar11 = ((int)uVar21 >> 6) + 0x7f;
      if ((uVar11 & 0xffffff00) == 0) {
        dVar12 = (double)(float)(uVar11 * 0x800000);
      }
      else {
        dVar12 = INFINITY;
        if ((int)uVar11 < 0) {
          dVar12 = 0.0;
        }
      }
      uVar11 = ((int)uVar16 >> 6) + 0x7f;
      if ((uVar11 & 0xffffff00) == 0) {
        local_70 = (double)(float)(uVar11 * 0x800000);
      }
      else {
        local_70 = 0.0;
        if (-1 < (int)uVar11) {
          local_70 = INFINITY;
        }
      }
      uVar11 = ((int)uVar17 >> 6) + 0x7f;
      if ((uVar11 & 0xffffff00) == 0) {
        dVar14 = (double)(float)(uVar11 * 0x800000);
      }
      else {
        dVar14 = INFINITY;
        if ((int)uVar11 < 0) {
          dVar14 = 0.0;
        }
      }
      HintPreloadData(iVar5);
      iVar9 = iVar9 + 4;
      iVar10 = iVar10 + 0x10;
      dVar24 = *(double *)(&DAT_0040aca8 + (uVar20 & 0x3f) * 8);
      dVar19 = *(double *)(&DAT_0040aca8 + (uVar16 & 0x3f) * 8);
      dVar13 = *(double *)(&DAT_0040aca8 + (uVar17 & 0x3f) * 8);
      *(float *)(iVar5 + -0x28) =
           (float)(((((dVar22 + 5.73953104019165) * dVar22 + 24.84149932861328) * dVar22 +
                    71.67741394042969) * dVar22 + 103.40864562988281) *
                  dVar12 * *(double *)(&DAT_0040aca8 + (uVar21 & 0x3f) * 8));
      *(float *)(iVar5 + -0x2c) =
           (float)(((((dVar18 + 5.73953104019165) * dVar18 + 24.84149932861328) * dVar18 +
                    71.67741394042969) * dVar18 + 103.40864562988281) * dVar15 * dVar24);
      *(float *)(iVar5 + -0x20) =
           (float)(((((dVar23 + 5.73953104019165) * dVar23 + 24.84149932861328) * dVar23 +
                    71.67741394042969) * dVar23 + 103.40864562988281) * dVar14 * dVar13);
      *(float *)(iVar5 + -0x24) =
           (float)(((((dVar25 + 5.73953104019165) * dVar25 + 24.84149932861328) * dVar25 +
                    71.67741394042969) * dVar25 + 103.40864562988281) * local_70 * dVar19);
      iVar5 = iVar5 + 0x10;
    } while (iVar9 < param_3 + -3);
    iVar5 = (param_3 - 4U & 0xfffffffc) + 4;
  }
  if (iVar5 < param_3) {
    pfVar3 = (float *)(param_2 + iVar5 * 4);
    pfVar1 = (float *)(param_1 + iVar5 * 4);
    do {
      pfVar2 = pfVar1 + 1;
      fVar4 = *pfVar1;
      if ((uint)ABS(fVar4) >> 0x17 < 0x8a) {
        dVar22 = (double)fVar4 * 92.33248261689366;
      }
      else {
        dVar22 = -192000.0;
        if (-1 < (int)fVar4) {
          dVar22 = 192000.0;
        }
      }
      uVar16 = VectorFloatToSigned(dVar22,(byte)(in_fpscr >> 0x16) & 3);
      uVar11 = ((int)uVar16 >> 6) + 0x7f;
      if ((uVar11 & 0xffffff00) == 0) {
        dVar23 = (double)(float)(uVar11 * 0x800000);
      }
      else {
        dVar23 = INFINITY;
        if ((int)uVar11 < 0) {
          dVar23 = 0.0;
        }
      }
      dVar25 = (double)VectorSignedToFloat(uVar16,(byte)(in_fpscr >> 0x16) & 3);
      dVar22 = (dVar22 - dVar25) * 0.015625;
      *pfVar3 = (float)(((((dVar22 + 5.73953104019165) * dVar22 + 24.84149932861328) * dVar22 +
                         71.67741394042969) * dVar22 + 103.40864562988281) *
                       dVar23 * *(double *)(&DAT_0040aca8 + (uVar16 & 0x3f) * 8));
      pfVar3 = pfVar3 + 1;
      pfVar1 = pfVar2;
    } while ((float *)(param_1 + param_3 * 4) != pfVar2);
  }
  return;
}

