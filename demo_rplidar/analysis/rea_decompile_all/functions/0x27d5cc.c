// rea decompile_all
// name: FUN_0027d5cc
// address: 0x27d5cc
// body: available
// range: 0x27d5cc-0x27d7b1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0027d5cc(float *param_1,uint param_2,undefined4 param_3,undefined4 param_4,double *param_5,
                 uint param_6,int *param_7)

{
  float *pfVar1;
  bool bVar2;
  int iVar3;
  double *pdVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  iVar7 = param_7[1];
  iVar8 = *param_7;
  if (iVar7 != 0) {
    do {
      if (iVar8 + -3 < 1) {
        iVar3 = 0;
      }
      else {
        if (iVar8 < 0xc) {
          iVar3 = 0;
        }
        else {
          iVar3 = 0;
          pfVar5 = param_1;
          pdVar4 = param_5;
          do {
            iVar3 = iVar3 + 8;
            fVar9 = *pfVar5;
            fVar10 = pfVar5[3];
            fVar11 = pfVar5[2];
            fVar12 = pfVar5[5];
            fVar13 = pfVar5[4];
            fVar14 = pfVar5[7];
            fVar15 = pfVar5[6];
            HintPreloadData(pdVar4 + 0x1b);
            HintPreloadData(pdVar4 + 0x1f);
            pdVar4[1] = (double)pfVar5[1];
            *pdVar4 = (double)fVar9;
            pdVar4[3] = (double)fVar10;
            pdVar4[2] = (double)fVar11;
            pdVar4[5] = (double)fVar12;
            pdVar4[4] = (double)fVar13;
            pdVar4[7] = (double)fVar14;
            pdVar4[6] = (double)fVar15;
            pfVar5 = pfVar5 + 8;
            pdVar4 = pdVar4 + 8;
          } while (iVar3 != (iVar8 - 0xcU & 0xfffffff8) + 8);
        }
        pfVar5 = param_1 + iVar3;
        pdVar4 = param_5 + iVar3;
        do {
          pfVar1 = pfVar5 + 1;
          fVar9 = *pfVar5;
          iVar3 = iVar3 + 4;
          fVar10 = pfVar5[3];
          fVar11 = pfVar5[2];
          pfVar5 = pfVar5 + 4;
          pdVar4[1] = (double)*pfVar1;
          *pdVar4 = (double)fVar9;
          pdVar4[3] = (double)fVar10;
          pdVar4[2] = (double)fVar11;
          pdVar4 = pdVar4 + 4;
        } while (iVar3 < iVar8 + -3);
        iVar3 = (iVar8 - 4U & 0xfffffffc) + 4;
      }
      if (iVar3 < iVar8) {
        iVar6 = iVar3 + 1;
        if (-0x7ffffffa < iVar8 && iVar6 < iVar8 + -7) {
          pfVar5 = param_1 + iVar3;
          pdVar4 = param_5 + iVar3;
          do {
            iVar6 = iVar3;
            fVar9 = pfVar5[1];
            fVar10 = pfVar5[2];
            fVar11 = pfVar5[3];
            fVar12 = pfVar5[4];
            iVar3 = iVar6 + 8;
            fVar13 = pfVar5[5];
            fVar14 = pfVar5[6];
            fVar15 = pfVar5[7];
            HintPreloadData(pdVar4 + 0x14);
            HintPreloadData(pdVar4 + 0x18);
            *pdVar4 = (double)*pfVar5;
            pdVar4[1] = (double)fVar9;
            pdVar4[2] = (double)fVar10;
            pdVar4[3] = (double)fVar11;
            pdVar4[4] = (double)fVar12;
            pdVar4[5] = (double)fVar13;
            pdVar4[6] = (double)fVar14;
            pdVar4[7] = (double)fVar15;
            pfVar5 = pfVar5 + 8;
            pdVar4 = pdVar4 + 8;
          } while (iVar6 + 9 < iVar8 + -7);
          iVar6 = iVar6 + 9;
        }
        pfVar5 = param_1 + iVar3;
        pdVar4 = param_5 + iVar3;
        do {
          fVar9 = *pfVar5;
          pfVar5 = pfVar5 + 1;
          *pdVar4 = (double)fVar9;
          pdVar4 = pdVar4 + 1;
          bVar2 = iVar6 < iVar8;
          iVar6 = iVar6 + 1;
        } while (bVar2);
      }
      iVar7 = iVar7 + -1;
      param_1 = (float *)((int)param_1 + (param_2 & 0xfffffffc));
      param_5 = (double *)((int)param_5 + (param_6 & 0xfffffff8));
    } while (iVar7 != 0);
  }
  return;
}

