// rea decompile_all
// name: FUN_0023a130
// address: 0x23a130
// body: available
// range: 0x23a130-0x23a2d5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023a130(int param_1,undefined4 param_2,int *param_3,int *param_4,int *param_5)

{
  uint uVar1;
  int *piVar2;
  float *pfVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  uint in_fpscr;
  uint uVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  float fVar17;
  float fVar18;
  double dVar16;
  double dVar19;
  int local_50;
  int local_4c;
  
  fVar17 = (float)VectorUnsignedToFloat
                            (((int *)*param_3)[1] - *(int *)*param_3 >> 3,
                             (byte)(in_fpscr >> 0x16) & 3);
  dVar11 = pow(1.1,(double)(200.0 / fVar17));
  dVar12 = pow(1.5,(double)(200.0 / fVar17));
  iVar5 = param_5[1];
  uVar1 = in_fpscr & 0xfffffff | (uint)(dVar12 < 50.0) << 0x1f | (uint)(dVar12 == 50.0) << 0x1e;
  uVar10 = uVar1 | (uint)NAN(dVar12) << 0x1c;
  if (50.0 < dVar11) {
    dVar11 = 50.0;
  }
  bVar4 = (byte)(uVar1 >> 0x18);
  if (!(bool)(bVar4 >> 6 & 1) && bVar4 >> 7 == ((byte)(uVar10 >> 0x1c) & 1)) {
    dVar12 = 50.0;
  }
  if (*param_5 != iVar5) {
    iVar9 = *param_5 + 0x1e;
    do {
      pfVar3 = (float *)(iVar9 + -0x16);
      *pfVar3 = 0.0;
      iVar6 = *(int *)(iVar9 + -0x1e);
      piVar7 = *(int **)(*param_3 + iVar6 * 0xc);
      piVar8 = *(int **)(*param_3 + iVar6 * 0xc + 4);
      if (piVar7 == piVar8) {
        piVar7 = piVar8;
        fVar17 = 0.0;
      }
      else {
        do {
          local_50 = *piVar7;
          piVar2 = piVar7 + 1;
          piVar7 = piVar7 + 2;
          local_50 = *(short *)(iVar9 + -0x1a) + local_50;
          local_4c = (int)*(short *)(iVar9 + -0x18) + *piVar2;
          fVar17 = (float)FUN_00206d50(param_2,&local_50);
          fVar18 = *pfVar3;
          *pfVar3 = fVar17 + fVar18;
        } while (piVar8 != piVar7);
        iVar6 = *(int *)(iVar9 + -0x1e);
        piVar8 = *(int **)(*param_3 + iVar6 * 0xc + 4);
        piVar7 = *(int **)(*param_3 + iVar6 * 0xc);
        fVar17 = fVar17 + fVar18;
      }
      dVar13 = *(double *)(param_4 + 4);
      fVar18 = (float)VectorUnsignedToFloat
                                ((int)piVar8 - (int)piVar7 >> 3,(byte)(uVar10 >> 0x16) & 3);
      dVar14 = (double)VectorSignedToFloat(-(int)*(short *)(iVar9 + -0x18),
                                           (byte)(uVar10 >> 0x16) & 3);
      dVar15 = (double)VectorSignedToFloat(-(int)*(short *)(iVar9 + -0x1a),
                                           (byte)(uVar10 >> 0x16) & 3);
      dVar19 = (double)VectorSignedToFloat(iVar6 - *param_4,(byte)(uVar10 >> 0x16) & 3);
      dVar16 = *(double *)(param_4 + 2);
      HintPreloadData(iVar9);
      *pfVar3 = fVar17 / fVar18;
      dVar13 = hypot(dVar14 * dVar13,dVar15 * dVar13);
      dVar13 = dVar13 * *(double *)(param_1 + 0x10) * dVar11 +
               ABS(dVar19 * dVar16) * *(double *)(param_1 + 0x18) * dVar12;
      dVar13 = exp(-(dVar13 * dVar13));
      iVar6 = iVar9 + -0x12;
      iVar9 = iVar9 + 0xc;
      *pfVar3 = (float)((double)*pfVar3 * dVar13);
    } while (iVar5 != iVar6);
  }
  return;
}

