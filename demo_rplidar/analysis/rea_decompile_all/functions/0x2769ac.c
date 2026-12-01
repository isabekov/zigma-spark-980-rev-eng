// rea decompile_all
// name: FUN_002769ac
// address: 0x2769ac
// body: available
// range: 0x2769ac-0x276c93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002769ac(double *param_1,uint param_2,undefined4 param_3,undefined4 param_4,float *param_5,
                 uint param_6,int *param_7,double *param_8)

{
  double *pdVar1;
  bool bVar2;
  int iVar3;
  float *pfVar4;
  double *pdVar5;
  int iVar6;
  int iVar7;
  int iVar8;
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
  
  iVar7 = param_7[1];
  dVar15 = *param_8;
  dVar14 = param_8[1];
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
          pfVar4 = param_5;
          pdVar5 = param_1;
          do {
            pdVar1 = pdVar5 + 1;
            iVar3 = iVar3 + 8;
            dVar12 = *pdVar5;
            dVar17 = pdVar5[3];
            dVar16 = pdVar5[2];
            dVar9 = pdVar5[5];
            dVar10 = pdVar5[4];
            dVar11 = pdVar5[7];
            dVar13 = pdVar5[6];
            HintPreloadData(pdVar5 + 0x17);
            HintPreloadData(pdVar5 + 0x1b);
            pdVar5 = pdVar5 + 8;
            pfVar4[1] = (float)(dVar14 + dVar15 * *pdVar1);
            *pfVar4 = (float)(dVar14 + dVar15 * dVar12);
            pfVar4[3] = (float)(dVar14 + dVar15 * dVar17);
            pfVar4[2] = (float)(dVar14 + dVar15 * dVar16);
            pfVar4[5] = (float)(dVar14 + dVar15 * dVar9);
            pfVar4[4] = (float)(dVar14 + dVar15 * dVar10);
            pfVar4[7] = (float)(dVar14 + dVar15 * dVar11);
            pfVar4[6] = (float)(dVar14 + dVar15 * dVar13);
            pfVar4 = pfVar4 + 8;
          } while (iVar3 != (iVar8 - 0xcU & 0xfffffff8) + 8);
        }
        pdVar5 = param_1 + iVar3;
        pfVar4 = param_5 + iVar3;
        do {
          iVar3 = iVar3 + 4;
          dVar9 = *pdVar5;
          dVar10 = pdVar5[3];
          dVar11 = pdVar5[2];
          pfVar4[1] = (float)(dVar14 + dVar15 * pdVar5[1]);
          *pfVar4 = (float)(dVar14 + dVar15 * dVar9);
          pfVar4[3] = (float)(dVar14 + dVar15 * dVar10);
          pfVar4[2] = (float)(dVar14 + dVar15 * dVar11);
          pdVar5 = pdVar5 + 4;
          pfVar4 = pfVar4 + 4;
        } while (iVar3 < iVar8 + -3);
        iVar3 = (iVar8 - 4U & 0xfffffffc) + 4;
      }
      if (iVar3 < iVar8) {
        iVar6 = iVar3 + 1;
        if (-0x7ffffffa < iVar8 && iVar6 < iVar8 + -7) {
          pdVar5 = param_1 + iVar3;
          pfVar4 = param_5 + iVar3;
          do {
            iVar6 = iVar3;
            dVar13 = *pdVar5;
            dVar12 = pdVar5[1];
            dVar18 = pdVar5[2];
            iVar3 = iVar6 + 8;
            dVar17 = pdVar5[3];
            dVar9 = pdVar5[4];
            dVar10 = pdVar5[5];
            dVar11 = pdVar5[6];
            dVar16 = pdVar5[7];
            HintPreloadData(pdVar5 + 0x11);
            HintPreloadData(pdVar5 + 0x15);
            pdVar5 = pdVar5 + 8;
            *pfVar4 = (float)(dVar14 + dVar15 * dVar13);
            pfVar4[1] = (float)(dVar14 + dVar15 * dVar12);
            pfVar4[2] = (float)(dVar14 + dVar15 * dVar18);
            pfVar4[3] = (float)(dVar14 + dVar15 * dVar17);
            pfVar4[4] = (float)(dVar14 + dVar15 * dVar9);
            pfVar4[5] = (float)(dVar14 + dVar15 * dVar10);
            pfVar4[6] = (float)(dVar14 + dVar15 * dVar11);
            pfVar4[7] = (float)(dVar14 + dVar15 * dVar16);
            pfVar4 = pfVar4 + 8;
          } while (iVar6 + 9 < iVar8 + -7);
          iVar6 = iVar6 + 9;
        }
        pdVar5 = param_1 + iVar3;
        pfVar4 = param_5 + iVar3;
        do {
          dVar9 = *pdVar5;
          pdVar5 = pdVar5 + 1;
          *pfVar4 = (float)(dVar14 + dVar15 * dVar9);
          pfVar4 = pfVar4 + 1;
          bVar2 = iVar6 < iVar8;
          iVar6 = iVar6 + 1;
        } while (bVar2);
      }
      iVar7 = iVar7 + -1;
      param_1 = (double *)((int)param_1 + (param_2 & 0xfffffff8));
      param_5 = (float *)((int)param_5 + (param_6 & 0xfffffffc));
    } while (iVar7 != 0);
  }
  return;
}

