// rea decompile_all
// name: FUN_00294ef0
// address: 0x294ef0
// body: available
// range: 0x294ef0-0x29539d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00294ef0(int param_1,int *param_2,char *param_3,double *param_4,int param_5,int param_6)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  char *pcVar5;
  char *pcVar4;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  uint in_fpscr;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  
  dVar13 = *param_4;
  if (param_3 == (char *)0x0) {
    param_6 = param_6 * param_5;
    if (param_6 + -3 < 1) {
      dVar11 = 0.0;
      iVar9 = 0;
    }
    else {
      if (param_6 < 0xc) {
        dVar11 = 0.0;
        iVar9 = 0;
      }
      else {
        dVar11 = 0.0;
        iVar9 = 0;
        piVar3 = param_2;
        iVar6 = param_1 + 0x5c;
        do {
          iVar9 = iVar9 + 8;
          HintPreloadData(iVar6);
          dVar12 = (double)VectorSignedToFloat(*(int *)(iVar6 + -0x5c) - *piVar3,
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar18 = (double)VectorSignedToFloat(*(int *)(iVar6 + -0x58) - piVar3[1],
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar19 = (double)VectorSignedToFloat(*(int *)(iVar6 + -0x4c) - piVar3[4],
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar14 = (double)VectorSignedToFloat(*(int *)(iVar6 + -0x54) - piVar3[2],
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar20 = (double)VectorSignedToFloat(*(int *)(iVar6 + -0x48) - piVar3[5],
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar16 = (double)VectorSignedToFloat(*(int *)(iVar6 + -0x50) - piVar3[3],
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar17 = (double)VectorSignedToFloat(*(int *)(iVar6 + -0x44) - piVar3[6],
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar15 = (double)VectorSignedToFloat(*(int *)(iVar6 + -0x40) - piVar3[7],
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar11 = ABS(dVar19) + ABS(dVar20) + ABS(dVar17) + ABS(dVar15) +
                   ABS(dVar12) + ABS(dVar18) + ABS(dVar14) + ABS(dVar16) + dVar11;
          piVar3 = piVar3 + 8;
          iVar6 = iVar6 + 0x20;
        } while (iVar9 != (param_6 - 0xcU & 0xfffffff8) + 8);
      }
      piVar3 = (int *)(param_1 + iVar9 * 4);
      piVar8 = param_2 + iVar9;
      do {
        iVar9 = iVar9 + 4;
        dVar12 = (double)VectorSignedToFloat(piVar3[1] - piVar8[1],(byte)(in_fpscr >> 0x16) & 3);
        dVar16 = (double)VectorSignedToFloat(*piVar3 - *piVar8,(byte)(in_fpscr >> 0x16) & 3);
        dVar17 = (double)VectorSignedToFloat(piVar3[2] - piVar8[2],(byte)(in_fpscr >> 0x16) & 3);
        dVar14 = (double)VectorSignedToFloat(piVar3[3] - piVar8[3],(byte)(in_fpscr >> 0x16) & 3);
        dVar11 = dVar11 + ABS(dVar12) + ABS(dVar16) + ABS(dVar17) + ABS(dVar14);
        piVar3 = piVar3 + 4;
        piVar8 = piVar8 + 4;
      } while (iVar9 < param_6 + -3);
      iVar9 = (param_6 - 4U & 0xfffffffc) + 4;
    }
    if (iVar9 < param_6) {
      iVar6 = iVar9 + 1;
      if (iVar6 < param_6 + -7) {
        iVar7 = param_1 + (iVar9 + 0x11) * 4;
        piVar3 = param_2 + iVar9 + 0x11;
        do {
          iVar6 = iVar9;
          HintPreloadData(iVar7);
          HintPreloadData(piVar3);
          iVar9 = iVar6 + 8;
          dVar15 = (double)VectorSignedToFloat(*(int *)(iVar7 + -0x44) - piVar3[-0x11],
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar16 = (double)VectorSignedToFloat(*(int *)(iVar7 + -0x40) - piVar3[-0x10],
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar12 = (double)VectorSignedToFloat(*(int *)(iVar7 + -0x3c) - piVar3[-0xf],
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar19 = (double)VectorSignedToFloat(*(int *)(iVar7 + -0x38) - piVar3[-0xe],
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar17 = (double)VectorSignedToFloat(*(int *)(iVar7 + -0x34) - piVar3[-0xd],
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar18 = (double)VectorSignedToFloat(*(int *)(iVar7 + -0x30) - piVar3[-0xc],
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar20 = (double)VectorSignedToFloat(*(int *)(iVar7 + -0x2c) - piVar3[-0xb],
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar14 = (double)VectorSignedToFloat(*(int *)(iVar7 + -0x28) - piVar3[-10],
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar11 = ABS(dVar14) +
                   ABS(dVar20) +
                   ABS(dVar18) +
                   ABS(dVar17) + ABS(dVar19) + ABS(dVar12) + ABS(dVar16) + ABS(dVar15) + dVar11;
          iVar7 = iVar7 + 0x20;
          piVar3 = piVar3 + 8;
        } while (iVar6 + 9 < param_6 + -7);
        iVar6 = iVar6 + 9;
      }
      piVar3 = param_2 + iVar9;
      piVar8 = (int *)(param_1 + iVar9 * 4);
      do {
        dVar16 = (double)VectorSignedToFloat(*piVar8 - *piVar3,(byte)(in_fpscr >> 0x16) & 3);
        dVar11 = dVar11 + ABS(dVar16);
        bVar1 = iVar6 < param_6;
        piVar3 = piVar3 + 1;
        iVar6 = iVar6 + 1;
        piVar8 = piVar8 + 1;
      } while (bVar1);
    }
    *param_4 = dVar13 + dVar11;
    return 0;
  }
  if (0 < param_5) {
    pcVar5 = param_3;
    do {
      pcVar4 = pcVar5 + 1;
      if ((*pcVar5 != '\0') && (0 < param_6)) {
        if (param_6 < 9) {
          iVar9 = 0;
        }
        else {
          iVar9 = 0;
          iVar6 = param_1 + 0x44;
          piVar3 = param_2 + 0x11;
          do {
            iVar9 = iVar9 + 8;
            HintPreloadData(iVar6);
            HintPreloadData(piVar3);
            uVar10 = *(int *)(iVar6 + -0x44) - piVar3[-0x11];
            uVar2 = (int)uVar10 >> 0x1f;
            dVar11 = (double)VectorSignedToFloat((uVar10 ^ uVar2) - uVar2,
                                                 (byte)(in_fpscr >> 0x16) & 3);
            iVar7 = *(int *)(iVar6 + -0x40) - piVar3[-0x10];
            if (iVar7 < 0) {
              iVar7 = -iVar7;
            }
            dVar16 = (double)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
            uVar10 = *(int *)(iVar6 + -0x3c) - piVar3[-0xf];
            uVar2 = (int)uVar10 >> 0x1f;
            dVar17 = (double)VectorSignedToFloat((uVar10 ^ uVar2) - uVar2,
                                                 (byte)(in_fpscr >> 0x16) & 3);
            iVar7 = *(int *)(iVar6 + -0x38) - piVar3[-0xe];
            if (iVar7 < 0) {
              iVar7 = -iVar7;
            }
            dVar14 = (double)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
            iVar7 = *(int *)(iVar6 + -0x34) - piVar3[-0xd];
            if (iVar7 < 0) {
              iVar7 = -iVar7;
            }
            dVar12 = (double)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
            iVar7 = *(int *)(iVar6 + -0x30) - piVar3[-0xc];
            if (iVar7 < 0) {
              iVar7 = -iVar7;
            }
            dVar18 = (double)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
            uVar10 = *(int *)(iVar6 + -0x2c) - piVar3[-0xb];
            uVar2 = (int)uVar10 >> 0x1f;
            iVar7 = *(int *)(iVar6 + -0x28) - piVar3[-10];
            if (iVar7 < 0) {
              iVar7 = -iVar7;
            }
            dVar19 = (double)VectorSignedToFloat((uVar10 ^ uVar2) - uVar2,
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar15 = (double)VectorSignedToFloat(iVar7,(byte)(in_fpscr >> 0x16) & 3);
            dVar13 = dVar15 + dVar19 + dVar18 + dVar12 + dVar14 + dVar17 + dVar16 + dVar11 + dVar13;
            iVar6 = iVar6 + 0x20;
            piVar3 = piVar3 + 8;
          } while (iVar9 != (param_6 - 9U & 0xfffffff8) + 8);
        }
        piVar3 = param_2 + iVar9;
        piVar8 = (int *)(param_1 + iVar9 * 4);
        do {
          iVar9 = iVar9 + 1;
          uVar2 = *piVar8 - *piVar3 >> 0x1f;
          dVar11 = (double)VectorSignedToFloat((*piVar8 - *piVar3 ^ uVar2) - uVar2,
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar13 = dVar13 + dVar11;
          piVar3 = piVar3 + 1;
          piVar8 = piVar8 + 1;
        } while (iVar9 < param_6);
      }
      param_1 = param_1 + param_6 * 4;
      param_2 = param_2 + param_6;
      pcVar5 = pcVar4;
    } while (pcVar4 != param_3 + param_5);
  }
  *param_4 = dVar13;
  return 0;
}

