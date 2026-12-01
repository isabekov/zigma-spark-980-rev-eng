// rea decompile_all
// name: FUN_00297888
// address: 0x297888
// body: available
// range: 0x297888-0x297c1d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00297888(int param_1,float *param_2,char *param_3,double *param_4,int param_5,int param_6)

{
  float *pfVar1;
  bool bVar2;
  float *pfVar3;
  char *pcVar5;
  char *pcVar4;
  int iVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  float fVar16;
  double dVar17;
  double dVar18;
  float fVar20;
  double dVar19;
  double dVar21;
  
  dVar21 = *param_4;
  if (param_3 == (char *)0x0) {
    param_6 = param_6 * param_5;
    if (param_6 + -3 < 1) {
      dVar10 = 0.0;
      iVar9 = 0;
    }
    else {
      if (param_6 < 0xc) {
        dVar10 = 0.0;
        iVar9 = 0;
      }
      else {
        dVar10 = 0.0;
        iVar6 = param_1 + 0x6c;
        iVar9 = 0;
        pfVar3 = param_2;
        do {
          iVar9 = iVar9 + 8;
          dVar18 = (double)(*(float *)(iVar6 + -0x68) - pfVar3[1]);
          dVar19 = (double)(*(float *)(iVar6 + -0x58) - pfVar3[5]);
          dVar11 = (double)(*(float *)(iVar6 + -0x6c) - *pfVar3);
          dVar13 = (double)(*(float *)(iVar6 + -0x5c) - pfVar3[4]);
          dVar15 = (double)(*(float *)(iVar6 + -100) - pfVar3[2]);
          dVar12 = (double)(*(float *)(iVar6 + -0x54) - pfVar3[6]);
          pfVar7 = (float *)(iVar6 + -0x50);
          dVar14 = (double)(*(float *)(iVar6 + -0x60) - pfVar3[3]);
          HintPreloadData(iVar6);
          iVar6 = iVar6 + 0x20;
          dVar17 = (double)(*pfVar7 - pfVar3[7]);
          dVar10 = dVar19 * dVar19 + dVar13 * dVar13 + dVar12 * dVar12 + dVar17 * dVar17 +
                   dVar18 * dVar18 + dVar11 * dVar11 + dVar15 * dVar15 + dVar14 * dVar14 + dVar10;
          pfVar3 = pfVar3 + 8;
        } while (iVar9 != (param_6 - 0xcU & 0xfffffff8) + 8);
      }
      pfVar3 = param_2 + iVar9;
      pfVar7 = (float *)(param_1 + iVar9 * 4);
      do {
        iVar9 = iVar9 + 4;
        dVar10 = dVar10 + (double)(*pfVar7 - *pfVar3) * (double)(*pfVar7 - *pfVar3) +
                          (double)(pfVar7[1] - pfVar3[1]) * (double)(pfVar7[1] - pfVar3[1]) +
                          (double)(pfVar7[2] - pfVar3[2]) * (double)(pfVar7[2] - pfVar3[2]) +
                          (double)(pfVar7[3] - pfVar3[3]) * (double)(pfVar7[3] - pfVar3[3]);
        pfVar3 = pfVar3 + 4;
        pfVar7 = pfVar7 + 4;
      } while (iVar9 < param_6 + -3);
      iVar9 = (param_6 - 4U & 0xfffffffc) + 4;
    }
    if (iVar9 < param_6) {
      iVar6 = iVar9 + 1;
      if (iVar6 < param_6 + -7) {
        iVar8 = param_1 + (iVar9 + 0x13) * 4;
        pfVar3 = param_2 + iVar9 + 0x13;
        do {
          iVar6 = iVar9;
          iVar9 = iVar6 + 8;
          dVar18 = (double)(*(float *)(iVar8 + -0x4c) - pfVar3[-0x13]);
          dVar15 = (double)(*(float *)(iVar8 + -0x48) - pfVar3[-0x12]);
          dVar11 = (double)(*(float *)(iVar8 + -0x44) - pfVar3[-0x11]);
          dVar12 = (double)(*(float *)(iVar8 + -0x40) - pfVar3[-0x10]);
          dVar13 = (double)(*(float *)(iVar8 + -0x3c) - pfVar3[-0xf]);
          pfVar7 = (float *)(iVar8 + -0x30);
          dVar14 = (double)(*(float *)(iVar8 + -0x38) - pfVar3[-0xe]);
          pfVar1 = pfVar3 + -0xc;
          dVar17 = (double)(*(float *)(iVar8 + -0x34) - pfVar3[-0xd]);
          HintPreloadData(iVar8);
          iVar8 = iVar8 + 0x20;
          HintPreloadData(pfVar3);
          pfVar3 = pfVar3 + 8;
          dVar19 = (double)(*pfVar7 - *pfVar1);
          dVar10 = dVar10 + dVar18 * dVar18 + dVar15 * dVar15 + dVar11 * dVar11 + dVar12 * dVar12 +
                   dVar13 * dVar13 + dVar14 * dVar14 + dVar17 * dVar17 + dVar19 * dVar19;
        } while (iVar6 + 9 < param_6 + -7);
        iVar6 = iVar6 + 9;
      }
      pfVar3 = (float *)(param_1 + iVar9 * 4);
      param_2 = param_2 + iVar9;
      do {
        fVar20 = *param_2;
        param_2 = param_2 + 1;
        fVar16 = *pfVar3;
        pfVar3 = pfVar3 + 1;
        dVar10 = dVar10 + (double)(fVar16 - fVar20) * (double)(fVar16 - fVar20);
        bVar2 = iVar6 < param_6;
        iVar6 = iVar6 + 1;
      } while (bVar2);
    }
    *param_4 = dVar21 + dVar10;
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
          iVar6 = param_1 + 0x4c;
          pfVar3 = param_2 + 0x13;
          iVar9 = 0;
          do {
            iVar9 = iVar9 + 8;
            dVar14 = (double)(*(float *)(iVar6 + -0x4c) - pfVar3[-0x13]);
            dVar17 = (double)(*(float *)(iVar6 + -0x48) - pfVar3[-0x12]);
            dVar10 = (double)(*(float *)(iVar6 + -0x44) - pfVar3[-0x11]);
            dVar11 = (double)(*(float *)(iVar6 + -0x40) - pfVar3[-0x10]);
            dVar12 = (double)(*(float *)(iVar6 + -0x3c) - pfVar3[-0xf]);
            pfVar7 = (float *)(iVar6 + -0x30);
            dVar13 = (double)(*(float *)(iVar6 + -0x38) - pfVar3[-0xe]);
            pfVar1 = pfVar3 + -0xc;
            dVar15 = (double)(*(float *)(iVar6 + -0x34) - pfVar3[-0xd]);
            HintPreloadData(iVar6);
            iVar6 = iVar6 + 0x20;
            HintPreloadData(pfVar3);
            pfVar3 = pfVar3 + 8;
            dVar18 = (double)(*pfVar7 - *pfVar1);
            dVar21 = dVar21 + dVar14 * dVar14 + dVar17 * dVar17 + dVar10 * dVar10 + dVar11 * dVar11
                     + dVar12 * dVar12 + dVar13 * dVar13 + dVar15 * dVar15 + dVar18 * dVar18;
          } while (iVar9 != (param_6 - 9U & 0xfffffff8) + 8);
        }
        pfVar7 = (float *)(param_1 + iVar9 * 4);
        pfVar3 = param_2 + iVar9;
        do {
          fVar20 = *pfVar3;
          pfVar3 = pfVar3 + 1;
          iVar9 = iVar9 + 1;
          fVar16 = *pfVar7;
          pfVar7 = pfVar7 + 1;
          dVar21 = dVar21 + (double)(fVar16 - fVar20) * (double)(fVar16 - fVar20);
        } while (iVar9 < param_6);
      }
      param_1 = param_1 + param_6 * 4;
      param_2 = param_2 + param_6;
      pcVar5 = pcVar4;
    } while (pcVar4 != param_3 + param_5);
  }
  *param_4 = dVar21;
  return 0;
}

