// rea decompile_all
// name: FUN_00295620
// address: 0x295620
// body: available
// range: 0x295620-0x295a49 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00295620(int param_1,int *param_2,char *param_3,double *param_4,int param_5,int param_6)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  char *pcVar5;
  char *pcVar4;
  int iVar6;
  int iVar7;
  int iVar8;
  uint in_fpscr;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  
  dVar18 = *param_4;
  if (param_3 == (char *)0x0) {
    param_6 = param_6 * param_5;
    if (param_6 + -3 < 1) {
      dVar9 = 0.0;
      iVar7 = 0;
    }
    else {
      if (param_6 < 0xc) {
        dVar9 = 0.0;
        iVar7 = 0;
      }
      else {
        dVar9 = 0.0;
        iVar7 = 0;
        iVar6 = param_1 + 0x5c;
        piVar2 = param_2;
        do {
          iVar7 = iVar7 + 8;
          HintPreloadData(iVar6);
          dVar17 = (double)VectorSignedToFloat(*(int *)(iVar6 + -0x58) - piVar2[1],
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar16 = (double)VectorSignedToFloat(*(int *)(iVar6 + -0x48) - piVar2[5],
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar12 = (double)VectorSignedToFloat(*(int *)(iVar6 + -0x5c) - *piVar2,
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar13 = (double)VectorSignedToFloat(*(int *)(iVar6 + -0x4c) - piVar2[4],
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar10 = (double)VectorSignedToFloat(*(int *)(iVar6 + -0x54) - piVar2[2],
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar14 = (double)VectorSignedToFloat(*(int *)(iVar6 + -0x44) - piVar2[6],
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar11 = (double)VectorSignedToFloat(*(int *)(iVar6 + -0x50) - piVar2[3],
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar15 = (double)VectorSignedToFloat(*(int *)(iVar6 + -0x40) - piVar2[7],
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar9 = dVar16 * dVar16 + dVar13 * dVar13 + dVar14 * dVar14 + dVar15 * dVar15 +
                  dVar17 * dVar17 + dVar12 * dVar12 + dVar10 * dVar10 + dVar11 * dVar11 + dVar9;
          iVar6 = iVar6 + 0x20;
          piVar2 = piVar2 + 8;
        } while (iVar7 != (param_6 - 0xcU & 0xfffffff8) + 8);
      }
      piVar2 = (int *)(param_1 + iVar7 * 4);
      piVar3 = param_2 + iVar7;
      do {
        iVar7 = iVar7 + 4;
        dVar13 = (double)VectorSignedToFloat(*piVar2 - *piVar3,(byte)(in_fpscr >> 0x16) & 3);
        dVar11 = (double)VectorSignedToFloat(piVar2[1] - piVar3[1],(byte)(in_fpscr >> 0x16) & 3);
        dVar10 = (double)VectorSignedToFloat(piVar2[2] - piVar3[2],(byte)(in_fpscr >> 0x16) & 3);
        dVar12 = (double)VectorSignedToFloat(piVar2[3] - piVar3[3],(byte)(in_fpscr >> 0x16) & 3);
        dVar9 = dVar9 + dVar13 * dVar13 + dVar11 * dVar11 + dVar10 * dVar10 + dVar12 * dVar12;
        piVar2 = piVar2 + 4;
        piVar3 = piVar3 + 4;
      } while (iVar7 < param_6 + -3);
      iVar7 = (param_6 - 4U & 0xfffffffc) + 4;
    }
    if (iVar7 < param_6) {
      iVar6 = iVar7 + 1;
      if (iVar6 < param_6 + -7) {
        piVar2 = param_2 + iVar7 + 0x11;
        iVar8 = param_1 + (iVar7 + 0x11) * 4;
        do {
          iVar6 = iVar7;
          iVar7 = iVar6 + 8;
          HintPreloadData(iVar8);
          dVar14 = (double)VectorSignedToFloat(*(int *)(iVar8 + -0x44) - piVar2[-0x11],
                                               (byte)(in_fpscr >> 0x16) & 3);
          HintPreloadData(piVar2);
          dVar15 = (double)VectorSignedToFloat(*(int *)(iVar8 + -0x40) - piVar2[-0x10],
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar12 = (double)VectorSignedToFloat(*(int *)(iVar8 + -0x3c) - piVar2[-0xf],
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar16 = (double)VectorSignedToFloat(*(int *)(iVar8 + -0x38) - piVar2[-0xe],
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar10 = (double)VectorSignedToFloat(*(int *)(iVar8 + -0x34) - piVar2[-0xd],
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar11 = (double)VectorSignedToFloat(*(int *)(iVar8 + -0x30) - piVar2[-0xc],
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar13 = (double)VectorSignedToFloat(*(int *)(iVar8 + -0x2c) - piVar2[-0xb],
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar17 = (double)VectorSignedToFloat(*(int *)(iVar8 + -0x28) - piVar2[-10],
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar9 = dVar9 + dVar14 * dVar14 + dVar15 * dVar15 + dVar12 * dVar12 + dVar16 * dVar16 +
                  dVar10 * dVar10 + dVar11 * dVar11 + dVar13 * dVar13 + dVar17 * dVar17;
          piVar2 = piVar2 + 8;
          iVar8 = iVar8 + 0x20;
        } while (iVar6 + 9 < param_6 + -7);
        iVar6 = iVar6 + 9;
      }
      piVar2 = (int *)(param_1 + iVar7 * 4);
      piVar3 = param_2 + iVar7;
      do {
        dVar10 = (double)VectorSignedToFloat(*piVar2 - *piVar3,(byte)(in_fpscr >> 0x16) & 3);
        dVar9 = dVar9 + dVar10 * dVar10;
        bVar1 = iVar6 < param_6;
        piVar2 = piVar2 + 1;
        piVar3 = piVar3 + 1;
        iVar6 = iVar6 + 1;
      } while (bVar1);
    }
    *param_4 = dVar18 + dVar9;
    return 0;
  }
  if (0 < param_5) {
    pcVar5 = param_3;
    do {
      pcVar4 = pcVar5 + 1;
      if ((*pcVar5 != '\0') && (0 < param_6)) {
        if (param_6 < 9) {
          iVar7 = 0;
        }
        else {
          iVar7 = 0;
          piVar2 = param_2 + 0x11;
          iVar6 = param_1 + 0x44;
          do {
            iVar7 = iVar7 + 8;
            HintPreloadData(iVar6);
            HintPreloadData(piVar2);
            dVar14 = (double)VectorSignedToFloat(*(int *)(iVar6 + -0x44) - piVar2[-0x11],
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar12 = (double)VectorSignedToFloat(*(int *)(iVar6 + -0x40) - piVar2[-0x10],
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar15 = (double)VectorSignedToFloat(*(int *)(iVar6 + -0x3c) - piVar2[-0xf],
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar9 = (double)VectorSignedToFloat(*(int *)(iVar6 + -0x38) - piVar2[-0xe],
                                                (byte)(in_fpscr >> 0x16) & 3);
            dVar10 = (double)VectorSignedToFloat(*(int *)(iVar6 + -0x34) - piVar2[-0xd],
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar11 = (double)VectorSignedToFloat(*(int *)(iVar6 + -0x30) - piVar2[-0xc],
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar13 = (double)VectorSignedToFloat(*(int *)(iVar6 + -0x2c) - piVar2[-0xb],
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar16 = (double)VectorSignedToFloat(*(int *)(iVar6 + -0x28) - piVar2[-10],
                                                 (byte)(in_fpscr >> 0x16) & 3);
            dVar18 = dVar18 + dVar14 * dVar14 + dVar12 * dVar12 + dVar15 * dVar15 + dVar9 * dVar9 +
                     dVar10 * dVar10 + dVar11 * dVar11 + dVar13 * dVar13 + dVar16 * dVar16;
            piVar2 = piVar2 + 8;
            iVar6 = iVar6 + 0x20;
          } while (iVar7 != (param_6 - 9U & 0xfffffff8) + 8);
        }
        piVar2 = param_2 + iVar7;
        piVar3 = (int *)(param_1 + iVar7 * 4);
        do {
          iVar7 = iVar7 + 1;
          dVar9 = (double)VectorSignedToFloat(*piVar3 - *piVar2,(byte)(in_fpscr >> 0x16) & 3);
          dVar18 = dVar18 + dVar9 * dVar9;
          piVar2 = piVar2 + 1;
          piVar3 = piVar3 + 1;
        } while (iVar7 < param_6);
      }
      param_1 = param_1 + param_6 * 4;
      param_2 = param_2 + param_6;
      pcVar5 = pcVar4;
    } while (pcVar4 != param_3 + param_5);
  }
  *param_4 = dVar18;
  return 0;
}

