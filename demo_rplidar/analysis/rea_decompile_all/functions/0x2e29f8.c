// rea decompile_all
// name: FUN_002e29f8
// address: 0x2e29f8
// body: available
// range: 0x2e29f8-0x2e2cc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e29f8(double *param_1,uint param_2,double *param_3,uint param_4,double *param_5,
                 uint param_6,int *param_7,int param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  double *pdVar4;
  int iVar5;
  int iVar6;
  double *pdVar7;
  int iVar8;
  double *pdVar9;
  double *pdVar10;
  double *pdVar11;
  uint uVar12;
  double *pdVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  bool bVar18;
  double in_d0;
  double in_d1;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  
  iVar14 = *param_7;
  iVar8 = param_7[1];
  if (param_1 == (double *)0x0) {
    uVar12 = 0;
    uVar15 = 0;
  }
  else if (param_8 << 0x1d < 0) {
    uVar15 = 1;
    uVar12 = param_2 >> 4;
  }
  else {
    uVar12 = 1;
    uVar15 = param_2 >> 4;
  }
  if (iVar8 != 0) {
    iVar2 = (iVar14 - 4U >> 2) + 1;
    iVar17 = iVar14 + -3;
    iVar5 = iVar2 * 4;
    iVar6 = iVar14 + -1;
    do {
      if (param_1 == (double *)0x0) {
        if (iVar17 < 1) {
          iVar16 = 0;
        }
        else {
          iVar16 = 0;
          pdVar4 = param_3;
          pdVar7 = param_5;
          do {
            iVar16 = iVar16 + 4;
            dVar19 = pdVar4[2];
            dVar20 = pdVar4[3];
            dVar21 = *pdVar4;
            pdVar7[1] = in_d0 * pdVar4[1];
            pdVar7[2] = in_d0 * dVar19;
            pdVar7[3] = in_d0 * dVar20;
            *pdVar7 = dVar21 * in_d0;
            dVar19 = pdVar4[6];
            dVar20 = pdVar4[7];
            dVar21 = pdVar4[4];
            pdVar7[5] = in_d0 * pdVar4[5];
            pdVar7[6] = in_d0 * dVar19;
            pdVar7[7] = in_d0 * dVar20;
            pdVar7[4] = dVar21 * in_d0;
            pdVar4 = pdVar4 + 8;
            pdVar7 = pdVar7 + 8;
          } while (iVar16 < iVar17);
          iVar16 = iVar5;
        }
        if (iVar16 < iVar14) {
          iVar3 = iVar16 + 1;
          bVar18 = SBORROW4(iVar14,-0x80000000);
          iVar1 = iVar14 + -0x80000000;
          if (iVar14 != -0x80000000) {
            bVar18 = SBORROW4(iVar6,iVar3);
            iVar1 = iVar6 - iVar3;
          }
          if ((iVar14 != -0x80000000 && iVar6 != iVar3) && iVar1 < 0 == bVar18) {
            pdVar4 = param_3 + iVar16 * 2;
            pdVar7 = param_5 + iVar16 * 2;
            do {
              iVar3 = iVar16;
              dVar19 = *pdVar4;
              HintPreloadData(pdVar4 + 0x1a);
              iVar16 = iVar3 + 2;
              pdVar7[1] = in_d0 * pdVar4[1];
              *pdVar7 = dVar19 * in_d0;
              dVar19 = pdVar4[2];
              pdVar7[3] = in_d0 * pdVar4[3];
              pdVar7[2] = dVar19 * in_d0;
              pdVar4 = pdVar4 + 4;
              pdVar7 = pdVar7 + 4;
            } while (iVar3 + 3 < iVar6);
            iVar3 = iVar3 + 3;
          }
          pdVar7 = param_3 + iVar16 * 2;
          pdVar4 = param_5 + iVar16 * 2;
          do {
            pdVar11 = pdVar7 + 1;
            dVar19 = *pdVar7;
            pdVar7 = pdVar7 + 2;
            pdVar4[1] = in_d0 * *pdVar11;
            *pdVar4 = dVar19 * in_d0;
            bVar18 = iVar3 < iVar14;
            iVar3 = iVar3 + 1;
            pdVar4 = pdVar4 + 2;
          } while (bVar18);
        }
      }
      else {
        if (iVar17 < 1) {
          iVar16 = 0;
          pdVar4 = param_1;
        }
        else {
          iVar16 = 0;
          pdVar4 = param_3;
          pdVar7 = param_5;
          pdVar11 = param_1;
          do {
            pdVar9 = pdVar11 + uVar12 * 2;
            dVar20 = pdVar11[1];
            iVar16 = iVar16 + 4;
            dVar24 = pdVar9[1];
            pdVar10 = pdVar9 + uVar12 * 2;
            dVar19 = *pdVar11;
            pdVar13 = pdVar10 + uVar12 * 2;
            pdVar11 = pdVar13 + uVar12 * 2;
            dVar21 = pdVar4[1];
            dVar22 = pdVar4[3];
            dVar23 = *pdVar4;
            pdVar7[2] = in_d1 * *pdVar9 + in_d0 * pdVar4[2];
            pdVar7[1] = in_d1 * dVar20 + in_d0 * dVar21;
            pdVar7[3] = in_d1 * dVar24 + in_d0 * dVar22;
            *pdVar7 = in_d1 * dVar19 + in_d0 * dVar23;
            dVar21 = *pdVar13;
            dVar22 = pdVar13[1];
            dVar23 = *pdVar10;
            dVar24 = pdVar4[6];
            dVar19 = pdVar4[7];
            dVar20 = pdVar4[4];
            pdVar7[5] = in_d1 * pdVar10[1] + in_d0 * pdVar4[5];
            pdVar7[6] = in_d1 * dVar21 + in_d0 * dVar24;
            pdVar7[7] = in_d1 * dVar22 + in_d0 * dVar19;
            pdVar7[4] = in_d1 * dVar23 + in_d0 * dVar20;
            pdVar4 = pdVar4 + 8;
            pdVar7 = pdVar7 + 8;
          } while (iVar16 < iVar17);
          pdVar4 = (double *)((int)param_1 + iVar2 * uVar12 * 0x40);
          iVar16 = iVar5;
        }
        if (iVar16 < iVar14) {
          pdVar7 = param_5 + iVar16 * 2;
          pdVar11 = param_3 + iVar16 * 2;
          do {
            pdVar9 = pdVar4 + 1;
            dVar20 = *pdVar4;
            pdVar10 = pdVar11 + 2;
            dVar19 = *pdVar11;
            pdVar4 = pdVar4 + uVar12 * 2;
            pdVar7[1] = in_d1 * *pdVar9 + in_d0 * pdVar11[1];
            *pdVar7 = in_d1 * dVar20 + in_d0 * dVar19;
            pdVar7 = pdVar7 + 2;
            pdVar11 = pdVar10;
          } while (pdVar10 != param_3 + iVar14 * 2);
        }
      }
      iVar8 = iVar8 + -1;
      param_1 = param_1 + uVar15 * 2;
      param_3 = (double *)((int)param_3 + (param_4 & 0xfffffff0));
      param_5 = (double *)((int)param_5 + (param_6 & 0xfffffff0));
    } while (iVar8 != 0);
  }
  return;
}

