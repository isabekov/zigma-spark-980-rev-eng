// rea decompile_all
// name: FUN_002e1d0c
// address: 0x2e1d0c
// body: available
// range: 0x2e1d0c-0x2e2361 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e1d0c(float *param_1,uint param_2,double *param_3,uint param_4,float *param_5,
                 uint param_6,int *param_7,int param_8)

{
  double *pdVar1;
  float *pfVar2;
  double *pdVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  float *pfVar14;
  uint uVar15;
  float *pfVar16;
  float *pfVar17;
  float *pfVar18;
  int iVar19;
  float *pfVar20;
  bool bVar21;
  bool bVar22;
  double in_d0;
  double in_d1;
  double dVar23;
  double dVar24;
  double dVar25;
  float fVar26;
  double dVar27;
  float fVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double *local_7c;
  float *local_70;
  int local_64;
  
  iVar19 = *param_7;
  local_64 = param_7[1];
  if (param_1 == (float *)0x0) {
    uVar5 = 0;
    uVar15 = 0;
  }
  else if (param_8 << 0x1d < 0) {
    uVar15 = 1;
    uVar5 = param_2 >> 2;
  }
  else {
    uVar5 = 1;
    uVar15 = param_2 >> 2;
  }
  if (local_64 != 0) {
    iVar6 = (iVar19 - 4U >> 2) + 1;
    iVar7 = iVar6 * 4;
    uVar8 = iVar19 - 0xcU & 0xfffffff8;
    iVar9 = iVar19 + -3;
    local_7c = param_3;
    local_70 = param_1;
    do {
      if (local_70 == (float *)0x0) {
        if (iVar9 < 1) {
          iVar13 = 0;
        }
        else {
          if (iVar19 < 0xc) {
            iVar13 = 0;
          }
          else {
            iVar13 = 0;
            pfVar4 = param_5;
            pdVar3 = local_7c;
            do {
              pdVar1 = pdVar3 + 1;
              iVar13 = iVar13 + 8;
              dVar25 = *pdVar3;
              dVar31 = pdVar3[3];
              dVar30 = pdVar3[2];
              dVar23 = pdVar3[5];
              dVar24 = pdVar3[4];
              dVar27 = pdVar3[7];
              dVar29 = pdVar3[6];
              HintPreloadData(pdVar3 + 0x1b);
              HintPreloadData(pdVar3 + 0x1f);
              pdVar3 = pdVar3 + 8;
              pfVar4[1] = (float)(in_d0 * *pdVar1);
              *pfVar4 = (float)(in_d0 * dVar25);
              pfVar4[3] = (float)(in_d0 * dVar31);
              pfVar4[2] = (float)(in_d0 * dVar30);
              pfVar4[5] = (float)(in_d0 * dVar23);
              pfVar4[4] = (float)(in_d0 * dVar24);
              pfVar4[7] = (float)(in_d0 * dVar27);
              pfVar4[6] = (float)(in_d0 * dVar29);
              pfVar4 = pfVar4 + 8;
            } while (iVar13 != uVar8 + 8);
          }
          pdVar3 = local_7c + iVar13;
          pfVar4 = param_5 + iVar13;
          do {
            pdVar1 = pdVar3 + 1;
            iVar13 = iVar13 + 4;
            dVar23 = *pdVar3;
            dVar24 = pdVar3[3];
            dVar25 = pdVar3[2];
            pdVar3 = pdVar3 + 4;
            pfVar4[1] = (float)(in_d0 * *pdVar1);
            *pfVar4 = (float)(in_d0 * dVar23);
            pfVar4[3] = (float)(in_d0 * dVar24);
            pfVar4[2] = (float)(in_d0 * dVar25);
            pfVar4 = pfVar4 + 4;
          } while (iVar13 < iVar9);
          iVar13 = iVar7;
        }
        if (iVar13 < iVar19) {
          iVar12 = iVar13 + 1;
          if (-0x7ffffffa < iVar19 && iVar12 < iVar19 + -7) {
            pdVar3 = local_7c + iVar13;
            pfVar4 = param_5 + iVar13;
            do {
              iVar12 = iVar13;
              dVar25 = *pdVar3;
              dVar27 = pdVar3[1];
              dVar32 = pdVar3[2];
              dVar31 = pdVar3[3];
              iVar13 = iVar12 + 8;
              dVar23 = pdVar3[4];
              dVar24 = pdVar3[5];
              dVar29 = pdVar3[6];
              dVar30 = pdVar3[7];
              HintPreloadData(pdVar3 + 0x13);
              HintPreloadData(pdVar3 + 0x17);
              pdVar3 = pdVar3 + 8;
              *pfVar4 = (float)(in_d0 * dVar25);
              pfVar4[1] = (float)(in_d0 * dVar27);
              pfVar4[2] = (float)(in_d0 * dVar32);
              pfVar4[3] = (float)(in_d0 * dVar31);
              pfVar4[4] = (float)(in_d0 * dVar23);
              pfVar4[5] = (float)(in_d0 * dVar24);
              pfVar4[6] = (float)(in_d0 * dVar29);
              pfVar4[7] = (float)(in_d0 * dVar30);
              pfVar4 = pfVar4 + 8;
            } while (iVar12 + 9 < iVar19 + -7);
            iVar12 = iVar12 + 9;
          }
          pdVar3 = local_7c + iVar13;
          pfVar4 = param_5 + iVar13;
          do {
            dVar23 = *pdVar3;
            pdVar3 = pdVar3 + 1;
            *pfVar4 = (float)(in_d0 * dVar23);
            pfVar4 = pfVar4 + 1;
            bVar21 = iVar12 < iVar19;
            iVar12 = iVar12 + 1;
          } while (bVar21);
        }
      }
      else {
        if (iVar9 < 1) {
          iVar13 = 0;
          pfVar4 = local_70;
        }
        else {
          if (iVar19 < 0xc) {
            iVar13 = 0;
            pfVar4 = local_70;
          }
          else {
            iVar13 = 0;
            pfVar2 = param_5;
            pdVar3 = local_7c;
            pfVar4 = local_70;
            do {
              pfVar14 = pfVar4 + uVar5;
              fVar26 = *pfVar4;
              fVar28 = *pfVar14;
              pfVar16 = pfVar14 + uVar5;
              dVar24 = *pdVar3;
              pfVar20 = pfVar16 + uVar5;
              dVar32 = pdVar3[1];
              pfVar18 = pfVar4 + uVar5 * 5;
              pfVar17 = pfVar4 + uVar5 * 6;
              dVar31 = pdVar3[3];
              dVar30 = pdVar3[2];
              iVar13 = iVar13 + 8;
              dVar23 = pdVar3[5];
              dVar27 = pdVar3[7];
              dVar29 = pdVar3[6];
              HintPreloadData(pdVar3 + 0x13);
              dVar25 = pdVar3[4];
              HintPreloadData(pdVar3 + 0x17);
              pdVar3 = pdVar3 + 8;
              pfVar4 = pfVar20 + uVar5 + uVar5 * 4;
              *pfVar2 = (float)((double)fVar26 * in_d1 + in_d0 * dVar24);
              pfVar2[1] = (float)((double)fVar28 * in_d1 + in_d0 * dVar32);
              fVar26 = *pfVar20;
              pfVar2[2] = (float)((double)*pfVar16 * in_d1 + in_d0 * dVar30);
              pfVar2[3] = (float)((double)fVar26 * in_d1 + in_d0 * dVar31);
              fVar26 = pfVar20[uVar5];
              pfVar2[5] = (float)((double)*pfVar18 * in_d1 + in_d0 * dVar23);
              pfVar2[4] = (float)((double)fVar26 * in_d1 + in_d0 * dVar25);
              fVar26 = *pfVar17;
              pfVar2[7] = (float)((double)pfVar14[uVar5 * 6] * in_d1 + in_d0 * dVar27);
              pfVar2[6] = (float)((double)fVar26 * in_d1 + in_d0 * dVar29);
              pfVar2 = pfVar2 + 8;
            } while (iVar13 != uVar8 + 8);
          }
          pdVar3 = local_7c + iVar13;
          pfVar2 = param_5 + iVar13;
          do {
            fVar26 = *pfVar4;
            pfVar4 = pfVar4 + uVar5;
            fVar28 = *pfVar4;
            pfVar14 = pfVar4 + uVar5;
            dVar24 = pdVar3[1];
            dVar23 = *pdVar3;
            iVar13 = iVar13 + 4;
            pfVar4 = pfVar14 + uVar5 + uVar5;
            dVar25 = pdVar3[3];
            dVar27 = pdVar3[2];
            pdVar3 = pdVar3 + 4;
            *pfVar2 = (float)((double)fVar26 * in_d1 + in_d0 * dVar23);
            pfVar2[1] = (float)((double)fVar28 * in_d1 + in_d0 * dVar24);
            fVar26 = *pfVar14;
            pfVar2[3] = (float)((double)pfVar14[uVar5] * in_d1 + in_d0 * dVar25);
            pfVar2[2] = (float)((double)fVar26 * in_d1 + in_d0 * dVar27);
            pfVar2 = pfVar2 + 4;
          } while (iVar13 < iVar9);
          pfVar4 = (float *)((int)local_70 + uVar5 * 0x10 * iVar6);
          iVar13 = iVar7;
        }
        if (iVar13 < iVar19) {
          iVar10 = iVar19 + -7;
          iVar11 = iVar13 + 1;
          bVar22 = SBORROW4(iVar19,-0x7ffffff9);
          iVar12 = iVar19 + 0x7ffffff9;
          bVar21 = iVar19 == -0x7ffffff9;
          if (-0x7ffffffa < iVar19) {
            bVar22 = SBORROW4(iVar10,iVar11);
            iVar12 = iVar10 - iVar11;
            bVar21 = iVar10 == iVar11;
          }
          if (!bVar21 && iVar12 < 0 == bVar22) {
            pdVar3 = local_7c + iVar13 + 0xe;
            pfVar14 = pfVar4 + uVar5;
            pfVar2 = param_5 + iVar13;
            do {
              iVar11 = iVar13;
              pfVar17 = pfVar4 + uVar5 * 2;
              pdVar1 = pdVar3 + -0xe;
              pfVar16 = pfVar14 + uVar5 * 2;
              dVar31 = pdVar3[-0xd];
              pfVar18 = pfVar17 + uVar5 * 2;
              dVar30 = pdVar3[-0xc];
              dVar23 = pdVar3[-0xb];
              dVar24 = pdVar3[-10];
              dVar25 = pdVar3[-9];
              iVar13 = iVar11 + 8;
              dVar27 = pdVar3[-8];
              dVar29 = pdVar3[-7];
              HintPreloadData(pdVar3);
              HintPreloadData(pdVar3 + 4);
              pdVar3 = pdVar3 + 8;
              *pfVar2 = (float)((double)*pfVar4 * in_d1 + in_d0 * *pdVar1);
              fVar26 = *pfVar14;
              pfVar14 = pfVar14 + uVar5 * 8;
              pfVar4 = pfVar18 + uVar5 * 3 + uVar5;
              pfVar2[1] = (float)((double)fVar26 * in_d1 + in_d0 * dVar31);
              pfVar2[2] = (float)((double)*pfVar17 * in_d1 + in_d0 * dVar30);
              pfVar2[3] = (float)((double)*pfVar16 * in_d1 + in_d0 * dVar23);
              pfVar2[4] = (float)((double)*pfVar18 * in_d1 + in_d0 * dVar24);
              pfVar2[5] = (float)((double)pfVar16[uVar5 * 2] * in_d1 + in_d0 * dVar25);
              pfVar2[6] = (float)(in_d0 * dVar27 + (double)(pfVar16 + uVar5 * 2)[uVar5] * in_d1);
              pfVar2[7] = (float)((double)pfVar18[uVar5 * 3] * in_d1 + in_d0 * dVar29);
              pfVar2 = pfVar2 + 8;
            } while (iVar11 + 9 < iVar10);
            iVar11 = iVar11 + 9;
          }
          pdVar3 = local_7c + iVar13;
          pfVar2 = param_5 + iVar13;
          do {
            dVar23 = *pdVar3;
            pdVar3 = pdVar3 + 1;
            fVar26 = *pfVar4;
            pfVar4 = pfVar4 + uVar5;
            *pfVar2 = (float)(in_d0 * dVar23 + (double)fVar26 * in_d1);
            pfVar2 = pfVar2 + 1;
            bVar21 = iVar11 < iVar19;
            iVar11 = iVar11 + 1;
          } while (bVar21);
        }
      }
      local_70 = local_70 + uVar15;
      local_7c = (double *)((int)local_7c + (param_4 & 0xfffffff8));
      param_5 = (float *)((int)param_5 + (param_6 & 0xfffffffc));
      local_64 = local_64 + -1;
    } while (local_64 != 0);
  }
  return;
}

