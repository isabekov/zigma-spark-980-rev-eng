// rea decompile_all
// name: FUN_00277a08
// address: 0x277a08
// body: available
// range: 0x277a08-0x277cef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00277a08(float *param_1,uint param_2,undefined4 param_3,undefined4 param_4,double *param_5,
                 uint param_6,int *param_7,double *param_8)

{
  bool bVar1;
  int iVar2;
  double *pdVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  double dVar14;
  double dVar15;
  float fVar16;
  
  iVar6 = param_7[1];
  dVar15 = *param_8;
  dVar14 = param_8[1];
  iVar7 = *param_7;
  if (iVar6 != 0) {
    do {
      if (iVar7 + -3 < 1) {
        iVar2 = 0;
      }
      else {
        if (iVar7 < 0xc) {
          iVar2 = 0;
        }
        else {
          iVar2 = 0;
          pfVar4 = param_1;
          pdVar3 = param_5;
          do {
            iVar2 = iVar2 + 8;
            fVar16 = *pfVar4;
            fVar8 = pfVar4[3];
            fVar9 = pfVar4[2];
            fVar10 = pfVar4[5];
            fVar11 = pfVar4[4];
            fVar12 = pfVar4[7];
            fVar13 = pfVar4[6];
            HintPreloadData(pdVar3 + 0x17);
            HintPreloadData(pdVar3 + 0x1b);
            pdVar3[1] = dVar14 + (double)pfVar4[1] * dVar15;
            *pdVar3 = dVar14 + (double)fVar16 * dVar15;
            pdVar3[3] = dVar14 + (double)fVar8 * dVar15;
            pdVar3[2] = dVar14 + (double)fVar9 * dVar15;
            pdVar3[5] = dVar14 + (double)fVar10 * dVar15;
            pdVar3[4] = dVar14 + (double)fVar11 * dVar15;
            pdVar3[7] = dVar14 + (double)fVar12 * dVar15;
            pdVar3[6] = dVar14 + (double)fVar13 * dVar15;
            pfVar4 = pfVar4 + 8;
            pdVar3 = pdVar3 + 8;
          } while (iVar2 != (iVar7 - 0xcU & 0xfffffff8) + 8);
        }
        pfVar4 = param_1 + iVar2;
        pdVar3 = param_5 + iVar2;
        do {
          iVar2 = iVar2 + 4;
          fVar8 = *pfVar4;
          fVar9 = pfVar4[3];
          fVar10 = pfVar4[2];
          pdVar3[1] = dVar14 + (double)pfVar4[1] * dVar15;
          *pdVar3 = dVar14 + (double)fVar8 * dVar15;
          pdVar3[3] = dVar14 + (double)fVar9 * dVar15;
          pdVar3[2] = dVar14 + (double)fVar10 * dVar15;
          pfVar4 = pfVar4 + 4;
          pdVar3 = pdVar3 + 4;
        } while (iVar2 < iVar7 + -3);
        iVar2 = (iVar7 - 4U & 0xfffffffc) + 4;
      }
      if (iVar2 < iVar7) {
        iVar5 = iVar2 + 1;
        if (-0x7ffffffa < iVar7 && iVar5 < iVar7 + -7) {
          pfVar4 = param_1 + iVar2;
          pdVar3 = param_5 + iVar2;
          do {
            iVar5 = iVar2;
            fVar16 = pfVar4[1];
            fVar8 = pfVar4[2];
            iVar2 = iVar5 + 8;
            fVar9 = pfVar4[3];
            fVar10 = pfVar4[4];
            fVar11 = pfVar4[5];
            fVar12 = pfVar4[6];
            fVar13 = pfVar4[7];
            HintPreloadData(pdVar3 + 0x11);
            HintPreloadData(pdVar3 + 0x15);
            *pdVar3 = dVar14 + (double)*pfVar4 * dVar15;
            pdVar3[1] = dVar14 + (double)fVar16 * dVar15;
            pdVar3[2] = dVar14 + (double)fVar8 * dVar15;
            pdVar3[3] = dVar14 + (double)fVar9 * dVar15;
            pdVar3[4] = dVar14 + (double)fVar10 * dVar15;
            pdVar3[5] = dVar14 + (double)fVar11 * dVar15;
            pdVar3[6] = dVar14 + (double)fVar12 * dVar15;
            pdVar3[7] = dVar14 + (double)fVar13 * dVar15;
            pfVar4 = pfVar4 + 8;
            pdVar3 = pdVar3 + 8;
          } while (iVar5 + 9 < iVar7 + -7);
          iVar5 = iVar5 + 9;
        }
        pfVar4 = param_1 + iVar2;
        pdVar3 = param_5 + iVar2;
        do {
          fVar8 = *pfVar4;
          pfVar4 = pfVar4 + 1;
          *pdVar3 = dVar14 + (double)fVar8 * dVar15;
          pdVar3 = pdVar3 + 1;
          bVar1 = iVar5 < iVar7;
          iVar5 = iVar5 + 1;
        } while (bVar1);
      }
      iVar6 = iVar6 + -1;
      param_1 = (float *)((int)param_1 + (param_2 & 0xfffffffc));
      param_5 = (double *)((int)param_5 + (param_6 & 0xfffffff8));
    } while (iVar6 != 0);
  }
  return;
}

