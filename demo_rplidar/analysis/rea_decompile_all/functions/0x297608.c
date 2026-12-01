// rea decompile_all
// name: FUN_00297608
// address: 0x297608
// body: available
// range: 0x297608-0x297879 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00297608(float *param_1,char *param_2,double *param_3,int param_4,int param_5)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  bool bVar9;
  char *pcVar11;
  char *pcVar10;
  int iVar12;
  float *pfVar13;
  int iVar14;
  double dVar15;
  float fVar16;
  double dVar17;
  
  dVar17 = *param_3;
  if (param_2 == (char *)0x0) {
    param_5 = param_5 * param_4;
    if (param_5 + -3 < 1) {
      dVar15 = 0.0;
      iVar14 = 0;
    }
    else {
      if (param_5 < 0xc) {
        dVar15 = 0.0;
        iVar14 = 0;
      }
      else {
        dVar15 = 0.0;
        iVar14 = 0;
        pfVar13 = param_1;
        do {
          pfVar1 = pfVar13 + 1;
          iVar14 = iVar14 + 8;
          pfVar2 = pfVar13 + 5;
          fVar16 = *pfVar13;
          pfVar3 = pfVar13 + 4;
          pfVar4 = pfVar13 + 2;
          pfVar5 = pfVar13 + 6;
          pfVar6 = pfVar13 + 3;
          pfVar7 = pfVar13 + 7;
          HintPreloadData(pfVar13 + 0x23);
          pfVar13 = pfVar13 + 8;
          dVar15 = (double)*pfVar2 * (double)*pfVar2 + (double)*pfVar3 * (double)*pfVar3 +
                   (double)*pfVar5 * (double)*pfVar5 + (double)*pfVar7 * (double)*pfVar7 +
                   (double)*pfVar1 * (double)*pfVar1 + (double)fVar16 * (double)fVar16 +
                   (double)*pfVar4 * (double)*pfVar4 + (double)*pfVar6 * (double)*pfVar6 + dVar15;
        } while (iVar14 != (param_5 - 0xcU & 0xfffffff8) + 8);
      }
      pfVar13 = param_1 + iVar14;
      do {
        iVar14 = iVar14 + 4;
        dVar15 = dVar15 + (double)pfVar13[1] * (double)pfVar13[1] +
                          (double)*pfVar13 * (double)*pfVar13 +
                          (double)pfVar13[2] * (double)pfVar13[2] +
                          (double)pfVar13[3] * (double)pfVar13[3];
        pfVar13 = pfVar13 + 4;
      } while (iVar14 < param_5 + -3);
      iVar14 = (param_5 - 4U & 0xfffffffc) + 4;
    }
    if (iVar14 < param_5) {
      iVar12 = iVar14 + 1;
      if (iVar12 < param_5 + -7) {
        pfVar13 = param_1 + iVar14 + 0x19;
        do {
          iVar12 = iVar14;
          pfVar1 = pfVar13 + -0x19;
          pfVar2 = pfVar13 + -0x18;
          pfVar3 = pfVar13 + -0x17;
          pfVar4 = pfVar13 + -0x16;
          iVar14 = iVar12 + 8;
          pfVar5 = pfVar13 + -0x15;
          pfVar6 = pfVar13 + -0x14;
          pfVar7 = pfVar13 + -0x13;
          pfVar8 = pfVar13 + -0x12;
          HintPreloadData(pfVar13);
          pfVar13 = pfVar13 + 8;
          dVar15 = dVar15 + (double)*pfVar1 * (double)*pfVar1 + (double)*pfVar2 * (double)*pfVar2 +
                   (double)*pfVar3 * (double)*pfVar3 + (double)*pfVar4 * (double)*pfVar4 +
                   (double)*pfVar5 * (double)*pfVar5 + (double)*pfVar6 * (double)*pfVar6 +
                   (double)*pfVar7 * (double)*pfVar7 + (double)*pfVar8 * (double)*pfVar8;
        } while (iVar12 + 9 < param_5 + -7);
        iVar12 = iVar12 + 9;
      }
      param_1 = param_1 + iVar14;
      do {
        fVar16 = *param_1;
        param_1 = param_1 + 1;
        dVar15 = dVar15 + (double)fVar16 * (double)fVar16;
        bVar9 = iVar12 < param_5;
        iVar12 = iVar12 + 1;
      } while (bVar9);
    }
    dVar17 = dVar17 + dVar15;
  }
  else if (0 < param_4) {
    pcVar11 = param_2;
    do {
      pcVar10 = pcVar11 + 1;
      if ((*pcVar11 != '\0') && (0 < param_5)) {
        if (param_5 < 9) {
          iVar14 = 0;
        }
        else {
          pfVar13 = param_1 + 0x19;
          iVar14 = 0;
          do {
            pfVar1 = pfVar13 + -0x19;
            iVar14 = iVar14 + 8;
            pfVar2 = pfVar13 + -0x18;
            pfVar3 = pfVar13 + -0x17;
            pfVar4 = pfVar13 + -0x16;
            pfVar5 = pfVar13 + -0x15;
            pfVar6 = pfVar13 + -0x14;
            pfVar7 = pfVar13 + -0x13;
            pfVar8 = pfVar13 + -0x12;
            HintPreloadData(pfVar13);
            pfVar13 = pfVar13 + 8;
            dVar17 = dVar17 + (double)*pfVar1 * (double)*pfVar1 + (double)*pfVar2 * (double)*pfVar2
                     + (double)*pfVar3 * (double)*pfVar3 + (double)*pfVar4 * (double)*pfVar4 +
                     (double)*pfVar5 * (double)*pfVar5 + (double)*pfVar6 * (double)*pfVar6 +
                     (double)*pfVar7 * (double)*pfVar7 + (double)*pfVar8 * (double)*pfVar8;
          } while (iVar14 != (param_5 - 9U & 0xfffffff8) + 8);
        }
        pfVar13 = param_1 + iVar14;
        do {
          fVar16 = *pfVar13;
          pfVar13 = pfVar13 + 1;
          iVar14 = iVar14 + 1;
          dVar17 = dVar17 + (double)fVar16 * (double)fVar16;
        } while (iVar14 < param_5);
      }
      param_1 = param_1 + param_5;
      pcVar11 = pcVar10;
    } while (pcVar10 != param_2 + param_4);
  }
  *param_3 = dVar17;
  return 0;
}

