// rea decompile_all
// name: FUN_00275f00
// address: 0x275f00
// body: available
// range: 0x275f00-0x276413 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00275f00(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 uint param_6,int *param_7,double *param_8)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  short *psVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint in_fpscr;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  
  iVar9 = param_7[1];
  iVar10 = *param_7;
  if (iVar9 != 0) {
    fVar26 = (float)*param_8;
    fVar25 = (float)param_8[1];
    do {
      if (iVar10 + -3 < 1) {
        iVar3 = 0;
      }
      else {
        if (iVar10 < 0x14) {
          iVar3 = 0;
        }
        else {
          iVar3 = 0;
          iVar7 = param_1 + 0x2e;
          iVar5 = param_5 + 0x5c;
          do {
            iVar3 = iVar3 + 0x10;
            HintPreloadData(iVar7);
            HintPreloadData(iVar5);
            fVar11 = (float)VectorSignedToFloat((int)*(short *)(iVar7 + -0x2c),
                                                (byte)(in_fpscr >> 0x16) & 3);
            HintPreloadData(iVar5 + 0x20);
            fVar12 = (float)VectorSignedToFloat((int)*(short *)(iVar7 + -0x2e),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar13 = (float)VectorSignedToFloat((int)*(short *)(iVar7 + -0x28),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar14 = (float)VectorSignedToFloat((int)*(short *)(iVar7 + -0x2a),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar15 = (float)VectorSignedToFloat((int)*(short *)(iVar7 + -0x24),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar16 = (float)VectorSignedToFloat((int)*(short *)(iVar7 + -0x26),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar17 = (float)VectorSignedToFloat((int)*(short *)(iVar7 + -0x20),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar18 = (float)VectorSignedToFloat((int)*(short *)(iVar7 + -0x22),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar19 = (float)VectorSignedToFloat((int)*(short *)(iVar7 + -0x1c),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar20 = (float)VectorSignedToFloat((int)*(short *)(iVar7 + -0x1e),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar21 = (float)VectorSignedToFloat((int)*(short *)(iVar7 + -0x18),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar22 = (float)VectorSignedToFloat((int)*(short *)(iVar7 + -0x1a),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar23 = (float)VectorSignedToFloat((int)*(short *)(iVar7 + -0x14),
                                                (byte)(in_fpscr >> 0x16) & 3);
            sVar2 = *(short *)(iVar7 + -0x10);
            fVar24 = (float)VectorSignedToFloat((int)*(short *)(iVar7 + -0x16),
                                                (byte)(in_fpscr >> 0x16) & 3);
            *(float *)(iVar5 + -0x58) = fVar25 + fVar11 * fVar26;
            *(float *)(iVar5 + -0x5c) = fVar25 + fVar12 * fVar26;
            *(float *)(iVar5 + -0x50) = fVar25 + fVar13 * fVar26;
            *(float *)(iVar5 + -0x54) = fVar25 + fVar14 * fVar26;
            *(float *)(iVar5 + -0x48) = fVar25 + fVar15 * fVar26;
            *(float *)(iVar5 + -0x4c) = fVar25 + fVar16 * fVar26;
            *(float *)(iVar5 + -0x40) = fVar25 + fVar17 * fVar26;
            *(float *)(iVar5 + -0x44) = fVar25 + fVar18 * fVar26;
            *(float *)(iVar5 + -0x38) = fVar25 + fVar19 * fVar26;
            *(float *)(iVar5 + -0x3c) = fVar25 + fVar20 * fVar26;
            *(float *)(iVar5 + -0x30) = fVar25 + fVar21 * fVar26;
            *(float *)(iVar5 + -0x34) = fVar25 + fVar22 * fVar26;
            *(float *)(iVar5 + -0x28) = fVar25 + fVar23 * fVar26;
            fVar11 = (float)VectorSignedToFloat((int)sVar2,(byte)(in_fpscr >> 0x16) & 3);
            *(float *)(iVar5 + -0x2c) = fVar25 + fVar24 * fVar26;
            fVar12 = (float)VectorSignedToFloat((int)*(short *)(iVar7 + -0x12),
                                                (byte)(in_fpscr >> 0x16) & 3);
            *(float *)(iVar5 + -0x20) = fVar25 + fVar11 * fVar26;
            *(float *)(iVar5 + -0x24) = fVar25 + fVar12 * fVar26;
            iVar7 = iVar7 + 0x20;
            iVar5 = iVar5 + 0x40;
          } while (iVar3 != (iVar10 - 0x14U & 0xfffffff0) + 0x10);
        }
        psVar6 = (short *)(param_1 + iVar3 * 2);
        pfVar4 = (float *)(param_5 + iVar3 * 4);
        do {
          iVar3 = iVar3 + 4;
          fVar11 = (float)VectorSignedToFloat((int)psVar6[1],(byte)(in_fpscr >> 0x16) & 3);
          fVar12 = (float)VectorSignedToFloat((int)*psVar6,(byte)(in_fpscr >> 0x16) & 3);
          sVar2 = psVar6[2];
          fVar13 = (float)VectorSignedToFloat((int)psVar6[3],(byte)(in_fpscr >> 0x16) & 3);
          pfVar4[1] = fVar25 + fVar11 * fVar26;
          fVar11 = (float)VectorSignedToFloat((int)sVar2,(byte)(in_fpscr >> 0x16) & 3);
          *pfVar4 = fVar25 + fVar12 * fVar26;
          pfVar4[3] = fVar25 + fVar13 * fVar26;
          pfVar4[2] = fVar25 + fVar11 * fVar26;
          psVar6 = psVar6 + 4;
          pfVar4 = pfVar4 + 4;
        } while (iVar3 < iVar10 + -3);
        iVar3 = (iVar10 - 4U & 0xfffffffc) + 4;
      }
      if (iVar3 < iVar10) {
        iVar7 = iVar3 + 1;
        if (-0x7ffffff2 < iVar10 && iVar7 < iVar10 + -0xf) {
          iVar5 = param_1 + (iVar3 + 0x11) * 2;
          iVar8 = param_5 + (iVar3 + 0x11) * 4;
          do {
            iVar7 = iVar3;
            HintPreloadData(iVar5);
            HintPreloadData(iVar8);
            fVar24 = (float)VectorSignedToFloat((int)*(short *)(iVar5 + -0x22),
                                                (byte)(in_fpscr >> 0x16) & 3);
            HintPreloadData(iVar8 + 0x20);
            fVar11 = (float)VectorSignedToFloat((int)*(short *)(iVar5 + -0x20),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar12 = (float)VectorSignedToFloat((int)*(short *)(iVar5 + -0x1e),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar13 = (float)VectorSignedToFloat((int)*(short *)(iVar5 + -0x1c),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar14 = (float)VectorSignedToFloat((int)*(short *)(iVar5 + -0x1a),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar15 = (float)VectorSignedToFloat((int)*(short *)(iVar5 + -0x18),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar16 = (float)VectorSignedToFloat((int)*(short *)(iVar5 + -0x16),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar17 = (float)VectorSignedToFloat((int)*(short *)(iVar5 + -0x14),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar18 = (float)VectorSignedToFloat((int)*(short *)(iVar5 + -0x12),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar19 = (float)VectorSignedToFloat((int)*(short *)(iVar5 + -0x10),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar20 = (float)VectorSignedToFloat((int)*(short *)(iVar5 + -0xe),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar21 = (float)VectorSignedToFloat((int)*(short *)(iVar5 + -0xc),
                                                (byte)(in_fpscr >> 0x16) & 3);
            fVar22 = (float)VectorSignedToFloat((int)*(short *)(iVar5 + -10),
                                                (byte)(in_fpscr >> 0x16) & 3);
            sVar2 = *(short *)(iVar5 + -6);
            fVar23 = (float)VectorSignedToFloat((int)*(short *)(iVar5 + -8),
                                                (byte)(in_fpscr >> 0x16) & 3);
            *(float *)(iVar8 + -0x44) = fVar25 + fVar24 * fVar26;
            *(float *)(iVar8 + -0x40) = fVar25 + fVar11 * fVar26;
            iVar3 = iVar7 + 0x10;
            fVar11 = (float)VectorSignedToFloat((int)sVar2,(byte)(in_fpscr >> 0x16) & 3);
            *(float *)(iVar8 + -0x3c) = fVar25 + fVar12 * fVar26;
            *(float *)(iVar8 + -0x38) = fVar25 + fVar13 * fVar26;
            *(float *)(iVar8 + -0x34) = fVar25 + fVar14 * fVar26;
            *(float *)(iVar8 + -0x30) = fVar25 + fVar15 * fVar26;
            *(float *)(iVar8 + -0x2c) = fVar25 + fVar16 * fVar26;
            *(float *)(iVar8 + -0x28) = fVar25 + fVar17 * fVar26;
            *(float *)(iVar8 + -0x24) = fVar25 + fVar18 * fVar26;
            *(float *)(iVar8 + -0x20) = fVar25 + fVar19 * fVar26;
            *(float *)(iVar8 + -0x1c) = fVar25 + fVar20 * fVar26;
            *(float *)(iVar8 + -0x18) = fVar25 + fVar21 * fVar26;
            *(float *)(iVar8 + -0x14) = fVar25 + fVar22 * fVar26;
            *(float *)(iVar8 + -0x10) = fVar25 + fVar23 * fVar26;
            *(float *)(iVar8 + -0xc) = fVar25 + fVar11 * fVar26;
            fVar11 = (float)VectorSignedToFloat((int)*(short *)(iVar5 + -4),
                                                (byte)(in_fpscr >> 0x16) & 3);
            *(float *)(iVar8 + -8) = fVar25 + fVar11 * fVar26;
            iVar5 = iVar5 + 0x20;
            iVar8 = iVar8 + 0x40;
          } while (iVar7 + 0x11 < iVar10 + -0xf);
          iVar7 = iVar7 + 0x11;
        }
        pfVar4 = (float *)(param_5 + iVar3 * 4);
        psVar6 = (short *)(param_1 + iVar3 * 2);
        do {
          fVar11 = (float)VectorSignedToFloat((int)*psVar6,(byte)(in_fpscr >> 0x16) & 3);
          *pfVar4 = fVar25 + fVar11 * fVar26;
          pfVar4 = pfVar4 + 1;
          bVar1 = iVar7 < iVar10;
          psVar6 = psVar6 + 1;
          iVar7 = iVar7 + 1;
        } while (bVar1);
      }
      iVar9 = iVar9 + -1;
      param_1 = param_1 + (param_2 & 0xfffffffe);
      param_5 = param_5 + (param_6 & 0xfffffffc);
    } while (iVar9 != 0);
  }
  return;
}

