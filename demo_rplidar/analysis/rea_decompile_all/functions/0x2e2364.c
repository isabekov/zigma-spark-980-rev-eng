// rea decompile_all
// name: FUN_002e2364
// address: 0x2e2364
// body: available
// range: 0x2e2364-0x2e2643 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002e2364(double *param_1,uint param_2,double *param_3,uint param_4,double *param_5,
                 uint param_6,int *param_7,int param_8)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  double *pdVar4;
  double *pdVar5;
  int iVar6;
  int iVar7;
  double *pdVar8;
  double *pdVar9;
  uint uVar10;
  double *pdVar11;
  int iVar12;
  double *pdVar13;
  int iVar14;
  double in_d0;
  double in_d1;
  double dVar15;
  double dVar16;
  double dVar17;
  int local_4c;
  
  iVar12 = *param_7;
  local_4c = param_7[1];
  if (param_1 == (double *)0x0) {
    uVar10 = 0;
    param_2 = 0;
  }
  else {
    param_2 = param_2 >> 3;
    if (param_8 << 0x1d < 0) {
      uVar10 = 1;
    }
    else {
      uVar10 = param_2;
      param_2 = 1;
    }
  }
  if (local_4c != 0) {
    iVar2 = (iVar12 - 4U >> 2) + 1;
    iVar3 = iVar2 * 4;
    iVar14 = iVar12 + -3;
    do {
      if (param_1 == (double *)0x0) {
        if (iVar14 < 1) {
          iVar7 = 0;
        }
        else {
          iVar7 = 0;
          pdVar5 = param_5;
          pdVar4 = param_3;
          do {
            iVar7 = iVar7 + 4;
            dVar15 = *pdVar4;
            HintPreloadData(pdVar4 + 0x1b);
            pdVar5[1] = in_d0 * pdVar4[1];
            *pdVar5 = dVar15 * in_d0;
            dVar15 = pdVar4[2];
            pdVar5[3] = in_d0 * pdVar4[3];
            pdVar5[2] = dVar15 * in_d0;
            pdVar5 = pdVar5 + 4;
            pdVar4 = pdVar4 + 4;
          } while (iVar7 < iVar14);
          iVar7 = iVar3;
        }
        if (iVar7 < iVar12) {
          iVar6 = iVar7 + 1;
          if (-0x7ffffffe < iVar12 && iVar6 < iVar14) {
            pdVar5 = param_3 + iVar7;
            pdVar4 = param_5 + iVar7;
            do {
              iVar6 = iVar7;
              HintPreloadData(pdVar5 + 0x13);
              iVar7 = iVar6 + 4;
              *pdVar4 = *pdVar5 * in_d0;
              pdVar4[1] = pdVar5[1] * in_d0;
              pdVar4[2] = pdVar5[2] * in_d0;
              pdVar4[3] = pdVar5[3] * in_d0;
              pdVar5 = pdVar5 + 4;
              pdVar4 = pdVar4 + 4;
            } while (iVar6 + 5 < iVar14);
            iVar6 = iVar6 + 5;
          }
          pdVar4 = param_3 + iVar7;
          pdVar5 = param_5 + iVar7;
          do {
            dVar15 = *pdVar4;
            pdVar4 = pdVar4 + 1;
            *pdVar5 = in_d0 * dVar15;
            pdVar5 = pdVar5 + 1;
            bVar1 = iVar6 < iVar12;
            iVar6 = iVar6 + 1;
          } while (bVar1);
        }
      }
      else {
        if (iVar14 < 1) {
          iVar7 = 0;
          pdVar5 = param_1;
        }
        else {
          iVar7 = 0;
          pdVar5 = param_5;
          pdVar4 = param_3;
          pdVar8 = param_1;
          do {
            pdVar9 = pdVar8 + param_2;
            dVar15 = *pdVar8;
            dVar17 = *pdVar9;
            pdVar9 = pdVar9 + param_2;
            dVar16 = pdVar4[1];
            iVar7 = iVar7 + 4;
            HintPreloadData(pdVar4 + 0x13);
            pdVar8 = pdVar9 + param_2 + param_2;
            *pdVar5 = in_d1 * dVar15 + in_d0 * *pdVar4;
            pdVar5[1] = in_d1 * dVar17 + in_d0 * dVar16;
            dVar16 = *pdVar9;
            dVar15 = pdVar4[2];
            pdVar5[3] = in_d1 * pdVar9[param_2] + in_d0 * pdVar4[3];
            pdVar5[2] = in_d1 * dVar16 + in_d0 * dVar15;
            pdVar5 = pdVar5 + 4;
            pdVar4 = pdVar4 + 4;
          } while (iVar7 < iVar14);
          iVar7 = iVar3;
          pdVar5 = (double *)((int)param_1 + iVar2 * param_2 * 0x20);
        }
        if (iVar7 < iVar12) {
          iVar6 = iVar7 + 1;
          if (-0x7ffffffe < iVar12 && iVar6 < iVar14) {
            pdVar9 = pdVar5 + param_2;
            pdVar4 = param_3 + iVar7 + 0xd;
            pdVar8 = param_5 + iVar7;
            do {
              iVar6 = iVar7;
              dVar15 = *pdVar5;
              pdVar11 = pdVar5 + param_2 * 2;
              pdVar13 = pdVar9 + param_2 * 2;
              HintPreloadData(pdVar4);
              iVar7 = iVar6 + 4;
              pdVar5 = pdVar11 + param_2 * 2;
              *pdVar8 = in_d1 * dVar15 + in_d0 * pdVar4[-0xd];
              dVar15 = *pdVar9;
              pdVar9 = pdVar9 + param_2 * 4;
              pdVar8[1] = in_d0 * pdVar4[-0xc] + in_d1 * dVar15;
              pdVar8[2] = in_d0 * pdVar4[-0xb] + in_d1 * *pdVar11;
              pdVar8[3] = in_d0 * pdVar4[-10] + in_d1 * *pdVar13;
              pdVar4 = pdVar4 + 4;
              pdVar8 = pdVar8 + 4;
            } while (iVar6 + 5 < iVar14);
            iVar6 = iVar6 + 5;
          }
          pdVar8 = param_3 + iVar7;
          pdVar4 = param_5 + iVar7;
          do {
            dVar16 = *pdVar8;
            pdVar8 = pdVar8 + 1;
            dVar15 = *pdVar5;
            pdVar5 = pdVar5 + param_2;
            *pdVar4 = in_d0 * dVar16 + in_d1 * dVar15;
            pdVar4 = pdVar4 + 1;
            bVar1 = iVar6 < iVar12;
            iVar6 = iVar6 + 1;
          } while (bVar1);
        }
      }
      param_1 = param_1 + uVar10;
      param_3 = (double *)((int)param_3 + (param_4 & 0xfffffff8));
      param_5 = (double *)((int)param_5 + (param_6 & 0xfffffff8));
      local_4c = local_4c + -1;
    } while (local_4c != 0);
  }
  return;
}

