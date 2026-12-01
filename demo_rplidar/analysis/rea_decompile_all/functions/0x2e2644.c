// rea decompile_all
// name: FUN_002e2644
// address: 0x2e2644
// body: available
// range: 0x2e2644-0x2e29f5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e2644(float *param_1,uint param_2,double *param_3,uint param_4,float *param_5,
                 uint param_6,int *param_7,int param_8)

{
  float *pfVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  double *pdVar7;
  float *pfVar8;
  int iVar9;
  float *pfVar10;
  double *pdVar11;
  uint uVar12;
  float *pfVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  double in_d0;
  double in_d1;
  float fVar18;
  double dVar19;
  float fVar20;
  double dVar21;
  float fVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  
  iVar14 = *param_7;
  iVar9 = param_7[1];
  if (param_1 == (float *)0x0) {
    uVar12 = 0;
    uVar15 = 0;
  }
  else if (param_8 << 0x1d < 0) {
    uVar15 = 1;
    uVar12 = param_2 >> 3;
  }
  else {
    uVar12 = 1;
    uVar15 = param_2 >> 3;
  }
  if (iVar9 != 0) {
    iVar3 = (iVar14 - 4U >> 2) + 1;
    iVar4 = iVar3 * 4;
    iVar17 = iVar14 + -3;
    do {
      if (param_1 == (float *)0x0) {
        if (iVar17 < 1) {
          iVar16 = 0;
        }
        else {
          iVar16 = 0;
          pfVar5 = param_5;
          pdVar7 = param_3;
          do {
            dVar23 = pdVar7[3];
            iVar16 = iVar16 + 4;
            dVar24 = *pdVar7;
            pdVar11 = pdVar7 + 2;
            dVar21 = pdVar7[1];
            dVar27 = pdVar7[6];
            dVar19 = pdVar7[7];
            dVar25 = pdVar7[5];
            dVar26 = pdVar7[4];
            HintPreloadData(pdVar7 + 0x20);
            pdVar7 = pdVar7 + 8;
            pfVar5[2] = (float)(in_d0 * *pdVar11);
            pfVar5[1] = (float)(in_d0 * dVar21);
            pfVar5[3] = (float)(in_d0 * dVar23);
            *pfVar5 = (float)(in_d0 * dVar24);
            pfVar5[6] = (float)(in_d0 * dVar27);
            pfVar5[5] = (float)(in_d0 * dVar25);
            pfVar5[7] = (float)(in_d0 * dVar19);
            pfVar5[4] = (float)(in_d0 * dVar26);
            pfVar5 = pfVar5 + 8;
          } while (iVar16 < iVar17);
          iVar16 = iVar4;
        }
        if (iVar16 < iVar14) {
          iVar6 = iVar16 + 1;
          if (-0x7ffffffe < iVar14 && iVar6 < iVar17) {
            pdVar7 = param_3 + iVar16 * 2;
            pfVar5 = param_5 + iVar16 * 2;
            do {
              iVar6 = iVar16;
              pdVar11 = pdVar7 + 1;
              dVar23 = *pdVar7;
              dVar27 = pdVar7[3];
              dVar26 = pdVar7[2];
              dVar19 = pdVar7[5];
              iVar16 = iVar6 + 4;
              dVar21 = pdVar7[4];
              dVar24 = pdVar7[7];
              dVar25 = pdVar7[6];
              HintPreloadData(pdVar7 + 0x1c);
              HintPreloadData(pdVar7 + 0x20);
              pdVar7 = pdVar7 + 8;
              pfVar5[1] = (float)(in_d0 * *pdVar11);
              *pfVar5 = (float)(in_d0 * dVar23);
              pfVar5[3] = (float)(in_d0 * dVar27);
              pfVar5[2] = (float)(in_d0 * dVar26);
              pfVar5[5] = (float)(in_d0 * dVar19);
              pfVar5[4] = (float)(in_d0 * dVar21);
              pfVar5[7] = (float)(in_d0 * dVar24);
              pfVar5[6] = (float)(in_d0 * dVar25);
              pfVar5 = pfVar5 + 8;
            } while (iVar6 + 5 < iVar17);
            iVar6 = iVar6 + 5;
          }
          pdVar7 = param_3 + iVar16 * 2;
          pfVar5 = param_5 + iVar16 * 2;
          do {
            pdVar11 = pdVar7 + 1;
            dVar19 = *pdVar7;
            pdVar7 = pdVar7 + 2;
            pfVar5[1] = (float)(in_d0 * *pdVar11);
            *pfVar5 = (float)(in_d0 * dVar19);
            bVar2 = iVar6 < iVar14;
            iVar6 = iVar6 + 1;
            pfVar5 = pfVar5 + 2;
          } while (bVar2);
        }
      }
      else {
        if (iVar17 < 1) {
          iVar16 = 0;
          pfVar5 = param_1;
        }
        else {
          iVar16 = 0;
          pdVar7 = param_3;
          pfVar5 = param_5;
          pfVar8 = param_1;
          do {
            pfVar1 = pfVar8 + 1;
            pfVar10 = pfVar8 + uVar12 * 2;
            fVar22 = *pfVar10;
            iVar16 = iVar16 + 4;
            fVar18 = pfVar10[1];
            pfVar10 = pfVar10 + uVar12 * 2;
            fVar20 = *pfVar8;
            pfVar13 = pfVar10 + uVar12 * 2;
            pfVar8 = pfVar13 + uVar12 * 2;
            dVar21 = *pdVar7;
            dVar25 = pdVar7[3];
            dVar27 = pdVar7[2];
            dVar23 = pdVar7[6];
            dVar19 = pdVar7[7];
            dVar26 = pdVar7[5];
            pfVar5[1] = (float)((double)*pfVar1 * in_d1 + in_d0 * pdVar7[1]);
            dVar24 = pdVar7[4];
            pfVar5[3] = (float)((double)fVar18 * in_d1 + in_d0 * dVar25);
            *pfVar5 = (float)((double)fVar20 * in_d1 + in_d0 * dVar21);
            pfVar5[2] = (float)((double)fVar22 * in_d1 + in_d0 * dVar27);
            fVar18 = pfVar13[1];
            fVar20 = pfVar10[1];
            fVar22 = *pfVar10;
            pfVar5[6] = (float)((double)*pfVar13 * in_d1 + in_d0 * dVar23);
            pfVar5[7] = (float)((double)fVar18 * in_d1 + in_d0 * dVar19);
            pfVar5[5] = (float)((double)fVar20 * in_d1 + in_d0 * dVar26);
            pfVar5[4] = (float)((double)fVar22 * in_d1 + in_d0 * dVar24);
            pdVar7 = pdVar7 + 8;
            pfVar5 = pfVar5 + 8;
          } while (iVar16 < iVar17);
          pfVar5 = (float *)((int)param_1 + iVar3 * uVar12 * 0x20);
          iVar16 = iVar4;
        }
        if (iVar16 < iVar14) {
          pfVar8 = param_5 + iVar16 * 2;
          pdVar7 = param_3 + iVar16 * 2;
          do {
            pfVar1 = pfVar5 + 1;
            fVar18 = *pfVar5;
            pdVar11 = pdVar7 + 2;
            dVar19 = *pdVar7;
            pfVar5 = pfVar5 + uVar12 * 2;
            pfVar8[1] = (float)((double)*pfVar1 * in_d1 + in_d0 * pdVar7[1]);
            *pfVar8 = (float)((double)fVar18 * in_d1 + in_d0 * dVar19);
            pfVar8 = pfVar8 + 2;
            pdVar7 = pdVar11;
          } while (param_3 + iVar14 * 2 != pdVar11);
        }
      }
      iVar9 = iVar9 + -1;
      param_1 = param_1 + uVar15 * 2;
      param_3 = (double *)((int)param_3 + (param_4 & 0xfffffff0));
      param_5 = (float *)((int)param_5 + (param_6 & 0xfffffff8));
    } while (iVar9 != 0);
  }
  return;
}

