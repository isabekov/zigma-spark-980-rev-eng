// rea decompile_all
// name: FUN_002b34f0
// address: 0x2b34f0
// body: available
// range: 0x2b34f0-0x2b3917 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b34f0(int param_1,uint param_2,int param_3,uint param_4,float *param_5,uint param_6,
                 int *param_7,double *param_8)

{
  bool bVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  
  iVar9 = param_7[1];
  iVar10 = *param_7;
  dVar15 = *param_8;
  dVar14 = param_8[1];
  dVar13 = param_8[2];
  if (iVar9 != 0) {
    do {
      if (iVar10 + -3 < 1) {
        iVar8 = 0;
      }
      else {
        if (iVar10 < 0xc) {
          iVar8 = 0;
        }
        else {
          iVar8 = 0;
          iVar4 = param_1 + 0x4c;
          iVar2 = param_3 + 0x4c;
          pfVar3 = param_5;
          do {
            iVar8 = iVar8 + 8;
            fVar12 = *(float *)(iVar2 + -0x4c);
            fVar11 = *(float *)(iVar4 + -0x4c);
            HintPreloadData(iVar4);
            HintPreloadData(iVar2);
            pfVar3[1] = (float)((double)*(float *)(iVar2 + -0x48) * dVar14 +
                                (double)*(float *)(iVar4 + -0x48) * dVar15 + dVar13);
            *pfVar3 = (float)((double)fVar12 * dVar14 + (double)fVar11 * dVar15 + dVar13);
            fVar12 = *(float *)(iVar2 + -0x44);
            fVar11 = *(float *)(iVar4 + -0x44);
            pfVar3[3] = (float)((double)*(float *)(iVar2 + -0x40) * dVar14 +
                                (double)*(float *)(iVar4 + -0x40) * dVar15 + dVar13);
            pfVar3[2] = (float)((double)fVar12 * dVar14 + (double)fVar11 * dVar15 + dVar13);
            fVar12 = *(float *)(iVar2 + -0x3c);
            fVar11 = *(float *)(iVar4 + -0x3c);
            pfVar3[5] = (float)((double)*(float *)(iVar2 + -0x38) * dVar14 +
                                (double)*(float *)(iVar4 + -0x38) * dVar15 + dVar13);
            pfVar3[4] = (float)((double)fVar12 * dVar14 + (double)fVar11 * dVar15 + dVar13);
            fVar12 = *(float *)(iVar2 + -0x34);
            fVar11 = *(float *)(iVar4 + -0x34);
            pfVar3[7] = (float)((double)*(float *)(iVar2 + -0x30) * dVar14 +
                                (double)*(float *)(iVar4 + -0x30) * dVar15 + dVar13);
            pfVar3[6] = (float)((double)fVar12 * dVar14 + (double)fVar11 * dVar15 + dVar13);
            iVar4 = iVar4 + 0x20;
            iVar2 = iVar2 + 0x20;
            pfVar3 = pfVar3 + 8;
          } while (iVar8 != (iVar10 - 0xcU & 0xfffffff8) + 8);
        }
        pfVar3 = (float *)(param_3 + iVar8 * 4);
        pfVar7 = param_5 + iVar8;
        pfVar6 = (float *)(param_1 + iVar8 * 4);
        do {
          iVar8 = iVar8 + 4;
          fVar12 = *pfVar3;
          fVar11 = *pfVar6;
          pfVar7[1] = (float)((double)pfVar3[1] * dVar14 + (double)pfVar6[1] * dVar15 + dVar13);
          *pfVar7 = (float)((double)fVar12 * dVar14 + (double)fVar11 * dVar15 + dVar13);
          fVar12 = pfVar3[2];
          fVar11 = pfVar6[2];
          pfVar7[3] = (float)((double)pfVar3[3] * dVar14 + (double)pfVar6[3] * dVar15 + dVar13);
          pfVar7[2] = (float)((double)fVar12 * dVar14 + (double)fVar11 * dVar15 + dVar13);
          pfVar3 = pfVar3 + 4;
          pfVar7 = pfVar7 + 4;
          pfVar6 = pfVar6 + 4;
        } while (iVar8 < iVar10 + -3);
        iVar8 = (iVar10 - 4U & 0xfffffffc) + 4;
      }
      if (iVar8 < iVar10) {
        iVar4 = iVar8 + 1;
        if (-0x7ffffffa < iVar10 && iVar4 < iVar10 + -7) {
          iVar4 = (iVar8 + 0xf) * 4;
          iVar2 = param_1 + iVar4;
          iVar5 = iVar4 + param_3;
          pfVar3 = param_5 + iVar8;
          do {
            iVar4 = iVar8;
            HintPreloadData(iVar2);
            HintPreloadData(iVar5);
            iVar8 = iVar4 + 8;
            *pfVar3 = (float)((double)*(float *)(iVar5 + -0x3c) * dVar14 +
                              (double)*(float *)(iVar2 + -0x3c) * dVar15 + dVar13);
            pfVar3[1] = (float)((double)*(float *)(iVar2 + -0x38) * dVar15 +
                                (double)*(float *)(iVar5 + -0x38) * dVar14 + dVar13);
            pfVar3[2] = (float)((double)*(float *)(iVar2 + -0x34) * dVar15 +
                                (double)*(float *)(iVar5 + -0x34) * dVar14 + dVar13);
            pfVar3[3] = (float)((double)*(float *)(iVar2 + -0x30) * dVar15 +
                                (double)*(float *)(iVar5 + -0x30) * dVar14 + dVar13);
            pfVar3[4] = (float)((double)*(float *)(iVar2 + -0x2c) * dVar15 +
                                (double)*(float *)(iVar5 + -0x2c) * dVar14 + dVar13);
            pfVar3[5] = (float)((double)*(float *)(iVar5 + -0x28) * dVar14 +
                                (double)*(float *)(iVar2 + -0x28) * dVar15 + dVar13);
            pfVar3[6] = (float)((double)*(float *)(iVar5 + -0x24) * dVar14 +
                                (double)*(float *)(iVar2 + -0x24) * dVar15 + dVar13);
            pfVar3[7] = (float)((double)*(float *)(iVar5 + -0x20) * dVar14 +
                                (double)*(float *)(iVar2 + -0x20) * dVar15 + dVar13);
            iVar2 = iVar2 + 0x20;
            iVar5 = iVar5 + 0x20;
            pfVar3 = pfVar3 + 8;
          } while (iVar4 + 9 < iVar10 + -7);
          iVar4 = iVar4 + 9;
        }
        pfVar7 = (float *)(param_1 + iVar8 * 4);
        pfVar3 = (float *)(param_3 + iVar8 * 4);
        pfVar6 = param_5 + iVar8;
        do {
          fVar12 = *pfVar7;
          pfVar7 = pfVar7 + 1;
          fVar11 = *pfVar3;
          pfVar3 = pfVar3 + 1;
          *pfVar6 = (float)((double)fVar12 * dVar15 + (double)fVar11 * dVar14 + dVar13);
          pfVar6 = pfVar6 + 1;
          bVar1 = iVar4 < iVar10;
          iVar4 = iVar4 + 1;
        } while (bVar1);
      }
      iVar9 = iVar9 + -1;
      param_1 = param_1 + (param_2 & 0xfffffffc);
      param_3 = param_3 + (param_4 & 0xfffffffc);
      param_5 = (float *)((int)param_5 + (param_6 & 0xfffffffc));
    } while (iVar9 != 0);
  }
  return;
}

