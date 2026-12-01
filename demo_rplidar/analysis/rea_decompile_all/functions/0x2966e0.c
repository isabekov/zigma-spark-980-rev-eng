// rea decompile_all
// name: FUN_002966e0
// address: 0x2966e0
// body: available
// range: 0x2966e0-0x296af7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_002966e0(int param_1,float *param_2,char *param_3,double *param_4,int param_5,int param_6)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  float *pfVar15;
  bool bVar16;
  float *pfVar17;
  char *pcVar19;
  char *pcVar18;
  int iVar20;
  float *pfVar21;
  int iVar22;
  int iVar23;
  double dVar24;
  double dVar25;
  float fVar26;
  float fVar27;
  
  dVar25 = *param_4;
  if (param_3 == (char *)0x0) {
    param_6 = param_6 * param_5;
    if (param_6 + -3 < 1) {
      dVar24 = 0.0;
      iVar23 = 0;
    }
    else {
      if (param_6 < 0xc) {
        dVar24 = 0.0;
        iVar23 = 0;
      }
      else {
        dVar24 = 0.0;
        iVar20 = param_1 + 0x6c;
        iVar23 = 0;
        pfVar17 = param_2;
        do {
          iVar23 = iVar23 + 8;
          pfVar21 = (float *)(iVar20 + -0x6c);
          pfVar1 = (float *)(iVar20 + -0x68);
          pfVar11 = (float *)(iVar20 + -100);
          pfVar2 = (float *)(iVar20 + -0x58);
          pfVar3 = (float *)(iVar20 + -0x5c);
          pfVar12 = (float *)(iVar20 + -0x60);
          pfVar13 = (float *)(iVar20 + -0x54);
          pfVar4 = (float *)(iVar20 + -0x50);
          HintPreloadData(iVar20);
          iVar20 = iVar20 + 0x20;
          dVar24 = ABS((double)(*pfVar3 - pfVar17[4])) + ABS((double)(*pfVar2 - pfVar17[5])) +
                   ABS((double)(*pfVar13 - pfVar17[6])) + ABS((double)(*pfVar4 - pfVar17[7])) +
                   ABS((double)(*pfVar21 - *pfVar17)) + ABS((double)(*pfVar1 - pfVar17[1])) +
                   ABS((double)(*pfVar11 - pfVar17[2])) + ABS((double)(*pfVar12 - pfVar17[3])) +
                   dVar24;
          pfVar17 = pfVar17 + 8;
        } while (iVar23 != (param_6 - 0xcU & 0xfffffff8) + 8);
      }
      pfVar17 = param_2 + iVar23;
      pfVar21 = (float *)(param_1 + iVar23 * 4);
      do {
        iVar23 = iVar23 + 4;
        dVar24 = dVar24 + ABS((double)(pfVar21[1] - pfVar17[1])) +
                          ABS((double)(*pfVar21 - *pfVar17)) +
                          ABS((double)(pfVar21[2] - pfVar17[2])) +
                          ABS((double)(pfVar21[3] - pfVar17[3]));
        pfVar17 = pfVar17 + 4;
        pfVar21 = pfVar21 + 4;
      } while (iVar23 < param_6 + -3);
      iVar23 = (param_6 - 4U & 0xfffffffc) + 4;
    }
    if (iVar23 < param_6) {
      iVar20 = iVar23 + 1;
      if (iVar20 < param_6 + -7) {
        iVar22 = param_1 + (iVar23 + 0x13) * 4;
        pfVar17 = param_2 + iVar23 + 0x13;
        do {
          iVar20 = iVar23;
          pfVar21 = pfVar17 + -0x13;
          pfVar1 = (float *)(iVar22 + -0x4c);
          pfVar11 = pfVar17 + -0x12;
          pfVar2 = (float *)(iVar22 + -0x48);
          iVar23 = iVar20 + 8;
          pfVar3 = (float *)(iVar22 + -0x44);
          pfVar12 = pfVar17 + -0x11;
          pfVar13 = pfVar17 + -0x10;
          pfVar4 = (float *)(iVar22 + -0x40);
          pfVar5 = pfVar17 + -0xf;
          pfVar6 = (float *)(iVar22 + -0x3c);
          pfVar7 = pfVar17 + -0xe;
          pfVar14 = (float *)(iVar22 + -0x38);
          pfVar8 = pfVar17 + -0xd;
          pfVar9 = (float *)(iVar22 + -0x34);
          pfVar15 = (float *)(iVar22 + -0x30);
          pfVar10 = pfVar17 + -0xc;
          HintPreloadData(iVar22);
          iVar22 = iVar22 + 0x20;
          HintPreloadData(pfVar17);
          pfVar17 = pfVar17 + 8;
          dVar24 = ABS((double)(*pfVar15 - *pfVar10)) +
                   ABS((double)(*pfVar9 - *pfVar8)) +
                   ABS((double)(*pfVar14 - *pfVar7)) +
                   ABS((double)(*pfVar6 - *pfVar5)) +
                   ABS((double)(*pfVar4 - *pfVar13)) +
                   ABS((double)(*pfVar3 - *pfVar12)) +
                   ABS((double)(*pfVar2 - *pfVar11)) + ABS((double)(*pfVar1 - *pfVar21)) + dVar24;
        } while (iVar20 + 9 < param_6 + -7);
        iVar20 = iVar20 + 9;
      }
      pfVar17 = (float *)(param_1 + iVar23 * 4);
      param_2 = param_2 + iVar23;
      do {
        fVar27 = *param_2;
        param_2 = param_2 + 1;
        fVar26 = *pfVar17;
        pfVar17 = pfVar17 + 1;
        dVar24 = dVar24 + ABS((double)(fVar26 - fVar27));
        bVar16 = iVar20 < param_6;
        iVar20 = iVar20 + 1;
      } while (bVar16);
    }
    *param_4 = dVar25 + dVar24;
    return 0;
  }
  if (0 < param_5) {
    pcVar19 = param_3;
    do {
      pcVar18 = pcVar19 + 1;
      if ((*pcVar19 != '\0') && (0 < param_6)) {
        if (param_6 < 9) {
          iVar23 = 0;
        }
        else {
          iVar20 = param_1 + 0x4c;
          pfVar17 = param_2 + 0x13;
          iVar23 = 0;
          do {
            pfVar21 = pfVar17 + -0x13;
            iVar23 = iVar23 + 8;
            pfVar1 = (float *)(iVar20 + -0x4c);
            pfVar11 = pfVar17 + -0x12;
            pfVar2 = (float *)(iVar20 + -0x48);
            pfVar3 = (float *)(iVar20 + -0x44);
            pfVar12 = pfVar17 + -0x11;
            pfVar13 = pfVar17 + -0x10;
            pfVar4 = (float *)(iVar20 + -0x40);
            pfVar5 = pfVar17 + -0xf;
            pfVar6 = (float *)(iVar20 + -0x3c);
            pfVar7 = (float *)(iVar20 + -0x38);
            pfVar14 = pfVar17 + -0xe;
            pfVar8 = pfVar17 + -0xd;
            pfVar9 = (float *)(iVar20 + -0x34);
            pfVar15 = pfVar17 + -0xc;
            pfVar10 = (float *)(iVar20 + -0x30);
            HintPreloadData(iVar20);
            iVar20 = iVar20 + 0x20;
            HintPreloadData(pfVar17);
            pfVar17 = pfVar17 + 8;
            dVar25 = (double)ABS(*pfVar10 - *pfVar15) +
                     (double)ABS(*pfVar9 - *pfVar8) +
                     (double)ABS(*pfVar7 - *pfVar14) +
                     (double)ABS(*pfVar6 - *pfVar5) +
                     (double)ABS(*pfVar4 - *pfVar13) +
                     (double)ABS(*pfVar3 - *pfVar12) +
                     (double)ABS(*pfVar2 - *pfVar11) + (double)ABS(*pfVar1 - *pfVar21) + dVar25;
          } while (iVar23 != (param_6 - 9U & 0xfffffff8) + 8);
        }
        pfVar21 = (float *)(param_1 + iVar23 * 4);
        pfVar17 = param_2 + iVar23;
        do {
          fVar27 = *pfVar17;
          pfVar17 = pfVar17 + 1;
          iVar23 = iVar23 + 1;
          fVar26 = *pfVar21;
          pfVar21 = pfVar21 + 1;
          dVar25 = dVar25 + (double)ABS(fVar26 - fVar27);
        } while (iVar23 < param_6);
      }
      param_1 = param_1 + param_6 * 4;
      param_2 = param_2 + param_6;
      pcVar19 = pcVar18;
    } while (pcVar18 != param_3 + param_5);
  }
  *param_4 = dVar25;
  return 0;
}

