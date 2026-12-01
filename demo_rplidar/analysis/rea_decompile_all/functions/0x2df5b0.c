// rea decompile_all
// name: FUN_002df5b0
// address: 0x2df5b0
// body: available
// range: 0x2df5b0-0x2df969 inclusive
// range: 0x2df9d4-0x2dfaff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002df5b0(int param_1,int param_2,int param_3)

{
  double *pdVar1;
  double *pdVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint in_fpscr;
  double dVar7;
  uint uVar9;
  uint uVar10;
  double dVar8;
  uint uVar15;
  uint uVar16;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar17;
  double dVar18;
  undefined8 local_b0;
  double local_a8;
  
  if (param_3 + -3 < 1) {
    iVar4 = 0;
  }
  else {
    iVar6 = param_1 + 0x58;
    iVar5 = 0;
    iVar4 = param_2 + 0x58;
    do {
      HintPreloadData(iVar6);
      uVar3 = *(int *)(iVar6 + -0x54) >> 0x14;
      uVar9 = *(int *)(iVar6 + -0x4c) >> 0x14;
      uVar10 = *(int *)(iVar6 + -0x44) >> 0x14;
      if ((uVar3 & 0x7ff) < 0x40a) {
        dVar17 = *(double *)(iVar6 + -0x58) * 92.33248261689366;
        if (0x409 < (uVar9 & 0x7ff)) goto LAB_002df8c8;
LAB_002df60e:
        dVar18 = *(double *)(iVar6 + -0x50) * 92.33248261689366;
        if (0x409 < (uVar10 & 0x7ff)) goto LAB_002df8ea;
LAB_002df62a:
        dVar13 = *(double *)(iVar6 + -0x48) * 92.33248261689366;
      }
      else {
        dVar17 = -192000.0;
        if (-1 < (int)uVar3) {
          dVar17 = 192000.0;
        }
        if ((uVar9 & 0x7ff) < 0x40a) goto LAB_002df60e;
LAB_002df8c8:
        dVar18 = -192000.0;
        if (-1 < (int)uVar9) {
          dVar18 = 192000.0;
        }
        if ((uVar10 & 0x7ff) < 0x40a) goto LAB_002df62a;
LAB_002df8ea:
        dVar13 = -192000.0;
        if (-1 < (int)uVar10) {
          dVar13 = 192000.0;
        }
      }
      uVar3 = (uint)((longlong)*(double *)(iVar6 + -0x40) >> 0x34);
      if ((uVar3 & 0x7ff) < 0x40a) {
        dVar14 = *(double *)(iVar6 + -0x40) * 92.33248261689366;
      }
      else {
        dVar14 = 192000.0;
        if ((int)uVar3 < 0) {
          dVar14 = -192000.0;
        }
      }
      uVar15 = VectorFloatToSigned(dVar17,(byte)(in_fpscr >> 0x16) & 3);
      uVar16 = VectorFloatToSigned(dVar18,(byte)(in_fpscr >> 0x16) & 3);
      uVar9 = VectorFloatToSigned(dVar13,(byte)(in_fpscr >> 0x16) & 3);
      dVar11 = (double)VectorSignedToFloat(uVar15,(byte)(in_fpscr >> 0x16) & 3);
      uVar3 = ((int)uVar15 >> 6) + 0x3ff;
      uVar10 = VectorFloatToSigned(dVar14,(byte)(in_fpscr >> 0x16) & 3);
      dVar7 = (double)VectorSignedToFloat(uVar16,(byte)(in_fpscr >> 0x16) & 3);
      dVar8 = (double)VectorSignedToFloat(uVar9,(byte)(in_fpscr >> 0x16) & 3);
      dVar12 = (double)VectorSignedToFloat(uVar10,(byte)(in_fpscr >> 0x16) & 3);
      dVar11 = (dVar17 - dVar11) * 0.015625;
      dVar17 = (dVar18 - dVar7) * 0.015625;
      dVar13 = (dVar13 - dVar8) * 0.015625;
      dVar18 = (dVar14 - dVar12) * 0.015625;
      if ((uVar3 & 0xfffff800) == 0) {
        local_b0 = (double)(CONCAT44(uVar3 * 0x100000,uVar3) & 0xfffffffffffff800);
      }
      else {
        local_b0 = 0.0;
        if (-1 < (int)uVar3) {
          local_b0 = INFINITY;
        }
      }
      uVar3 = ((int)uVar16 >> 6) + 0x3ff;
      if ((uVar3 & 0xfffff800) == 0) {
        dVar14 = (double)(CONCAT44(uVar3 * 0x100000,uVar3) & 0xfffffffffffff800);
      }
      else {
        dVar14 = 0.0;
        if (-1 < (int)uVar3) {
          dVar14 = INFINITY;
        }
      }
      uVar3 = ((int)uVar9 >> 6) + 0x3ff;
      if ((uVar3 & 0xfffff800) == 0) {
        dVar7 = (double)(CONCAT44(uVar3 * 0x100000,uVar3) & 0xfffffffffffff800);
      }
      else {
        dVar7 = 0.0;
        if (-1 < (int)uVar3) {
          dVar7 = INFINITY;
        }
      }
      uVar3 = ((int)uVar10 >> 6) + 0x3ff;
      if ((uVar3 & 0xfffff800) == 0) {
        local_a8 = (double)(CONCAT44(uVar3 * 0x100000,uVar3) & 0xfffffffffffff800);
      }
      else {
        local_a8 = 0.0;
        if (-1 < (int)uVar3) {
          local_a8 = INFINITY;
        }
      }
      iVar5 = iVar5 + 4;
      iVar6 = iVar6 + 0x20;
      HintPreloadData(iVar4);
      dVar12 = *(double *)(&DAT_0040aca8 + (uVar9 & 0x3f) * 8);
      dVar8 = *(double *)(&DAT_0040aca8 + (uVar10 & 0x3f) * 8);
      *(double *)(iVar4 + -0x50) =
           (((((dVar17 * 0.13825440165858396 + 0.9945944344074722) * dVar17 + 5.7396048189422615) *
              dVar17 + 24.841498169168357) * dVar17 + 71.67741243389332) * dVar17 +
           103.4086474621308) * dVar14 * *(double *)(&DAT_0040aca8 + (uVar16 & 0x3f) * 8);
      dVar17 = *(double *)(&DAT_0040aca8 + (uVar15 & 0x3f) * 8);
      *(double *)(iVar4 + -0x48) =
           (((((dVar13 * 0.13825440165858396 + 0.9945944344074722) * dVar13 + 5.7396048189422615) *
              dVar13 + 24.841498169168357) * dVar13 + 71.67741243389332) * dVar13 +
           103.4086474621308) * dVar7 * dVar12;
      *(double *)(iVar4 + -0x58) =
           (((((dVar11 * 0.13825440165858396 + 0.9945944344074722) * dVar11 + 5.7396048189422615) *
              dVar11 + 24.841498169168357) * dVar11 + 71.67741243389332) * dVar11 +
           103.4086474621308) * local_b0 * dVar17;
      *(double *)(iVar4 + -0x40) =
           (((((dVar18 * 0.13825440165858396 + 0.9945944344074722) * dVar18 + 5.7396048189422615) *
              dVar18 + 24.841498169168357) * dVar18 + 71.67741243389332) * dVar18 +
           103.4086474621308) * local_a8 * dVar8;
      iVar4 = iVar4 + 0x20;
    } while (iVar5 < param_3 + -3);
    iVar4 = (param_3 - 4U & 0xfffffffc) + 4;
  }
  if (iVar4 < param_3) {
    pdVar2 = (double *)(param_2 + iVar4 * 8);
    pdVar1 = (double *)(param_1 + iVar4 * 8);
    do {
      HintPreloadData(pdVar1 + 5);
      uVar3 = *(int *)((int)pdVar1 + 4) >> 0x14;
      if ((uVar3 & 0x7ff) < 0x40a) {
        dVar17 = *pdVar1 * 92.33248261689366;
      }
      else {
        dVar17 = -192000.0;
        if (-1 < (int)uVar3) {
          dVar17 = 192000.0;
        }
      }
      uVar9 = VectorFloatToSigned(dVar17,(byte)(in_fpscr >> 0x16) & 3);
      uVar3 = ((int)uVar9 >> 6) + 0x3ff;
      if ((uVar3 & 0xfffff800) == 0) {
        dVar18 = (double)(CONCAT44(uVar3 * 0x100000,uVar3) & 0xfffffffffffff800);
      }
      else {
        dVar18 = INFINITY;
        if ((int)uVar3 < 0) {
          dVar18 = 0.0;
        }
      }
      iVar4 = iVar4 + 1;
      dVar13 = (double)VectorSignedToFloat(uVar9,(byte)(in_fpscr >> 0x16) & 3);
      dVar17 = (dVar17 - dVar13) * 0.015625;
      *pdVar2 = (((((dVar17 * 0.13825440165858396 + 0.9945944344074722) * dVar17 +
                   5.7396048189422615) * dVar17 + 24.841498169168357) * dVar17 + 71.67741243389332)
                 * dVar17 + 103.4086474621308) *
                dVar18 * *(double *)(&DAT_0040aca8 + (uVar9 & 0x3f) * 8);
      pdVar2 = pdVar2 + 1;
      pdVar1 = pdVar1 + 1;
    } while (param_3 != iVar4);
  }
  return;
}

