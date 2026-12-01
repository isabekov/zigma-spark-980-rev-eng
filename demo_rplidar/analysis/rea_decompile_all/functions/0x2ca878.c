// rea decompile_all
// name: FUN_002ca878
// address: 0x2ca878
// body: available
// range: 0x2ca878-0x2ca983 inclusive
// range: 0x2ca990-0x2cac3f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_002ca878(double *param_1,uint param_2,uint param_3,double *param_4,uint param_5,int param_6)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  uint uVar4;
  double *pdVar5;
  double *pdVar6;
  double *pdVar7;
  double *pdVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  double *pdVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  double *pdVar16;
  uint uVar17;
  int iVar18;
  double *pdVar19;
  double *pdVar20;
  bool bVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double *local_64;
  double *local_5c;
  double *local_54;
  double *local_48;
  
  param_2 = param_2 >> 3;
  param_5 = param_5 >> 3;
  if ((int)param_3 < 1) {
    if (param_4 == (double *)0x0) {
      return 1;
    }
  }
  else {
    iVar15 = 0;
    uVar17 = 0;
    pdVar16 = param_1 + 1;
    local_5c = param_1;
    local_54 = param_1;
    do {
      if (uVar17 == 0) {
        dVar24 = *local_5c;
      }
      else {
        dVar24 = *local_54;
        uVar11 = 0;
        pdVar6 = pdVar16;
        pdVar7 = param_1;
        uVar13 = param_2;
        pdVar5 = local_54;
        pdVar8 = param_1;
        while( true ) {
          pdVar12 = pdVar6;
          pdVar8 = pdVar8 + param_2;
          uVar4 = uVar11 + 1;
          *pdVar5 = *pdVar7 * dVar24;
          if (uVar4 == uVar17) break;
          HintPreloadData(pdVar12 + 2);
          dVar24 = *pdVar12;
          if (uVar11 < 4) {
            iVar9 = 0;
          }
          else {
            pdVar5 = pdVar16 + 0xd;
            iVar9 = 0;
            pdVar6 = pdVar8;
            do {
              pdVar1 = pdVar5 + -0xe;
              iVar9 = iVar9 + 4;
              pdVar2 = pdVar5 + -0xd;
              pdVar3 = pdVar5 + -0xc;
              pdVar19 = pdVar5 + -0xb;
              HintPreloadData(pdVar5);
              pdVar5 = pdVar5 + 4;
              dVar24 = (((dVar24 - *pdVar1 * *pdVar6) - pdVar6[1] * *pdVar2) - pdVar6[2] * *pdVar3)
                       - pdVar6[3] * *pdVar19;
              pdVar6 = pdVar6 + 4;
            } while (iVar9 != (uVar11 - 4 & 0xfffffffc) + 4);
          }
          pdVar6 = param_1 + iVar9 + iVar15;
          pdVar5 = param_1 + iVar9 + uVar13;
          do {
            dVar23 = *pdVar6;
            pdVar6 = pdVar6 + 1;
            dVar22 = *pdVar5;
            pdVar5 = pdVar5 + 1;
            iVar9 = iVar9 + 1;
            dVar24 = dVar24 - dVar22 * dVar23;
          } while (iVar9 < (int)uVar4);
          pdVar7 = pdVar7 + param_2 + 1;
          uVar13 = uVar13 + param_2;
          uVar11 = uVar4;
          pdVar6 = pdVar12 + 1;
          pdVar5 = pdVar12;
        }
        dVar24 = *local_5c;
        if ((int)uVar17 < 5) {
          iVar9 = 0;
        }
        else {
          pdVar8 = pdVar16 + -1;
          iVar9 = 0;
          do {
            dVar22 = *pdVar8;
            iVar9 = iVar9 + 4;
            pdVar6 = pdVar8 + 1;
            pdVar7 = pdVar8 + 2;
            pdVar5 = pdVar8 + 3;
            HintPreloadData(pdVar8 + 0x14);
            pdVar8 = pdVar8 + 4;
            dVar24 = (((dVar24 - dVar22 * dVar22) - *pdVar6 * *pdVar6) - *pdVar7 * *pdVar7) -
                     *pdVar5 * *pdVar5;
          } while (iVar9 != (uVar17 - 5 & 0xfffffffc) + 4);
        }
        pdVar8 = param_1 + iVar9 + iVar15;
        do {
          dVar22 = *pdVar8;
          pdVar8 = pdVar8 + 1;
          iVar9 = iVar9 + 1;
          dVar24 = dVar24 - dVar22 * dVar22;
        } while (iVar9 < (int)uVar17);
      }
      if (dVar24 < 2.220446049250313e-16) {
        return 0;
      }
      if (dVar24 < 0.0) {
        sqrt(dVar24);
      }
      uVar17 = uVar17 + 1;
      local_54 = local_54 + param_2;
      pdVar16 = pdVar16 + param_2;
      iVar15 = iVar15 + param_2;
      *local_5c = 1.0 / SQRT(dVar24);
      local_5c = local_5c + param_2 + 1;
    } while (param_3 != uVar17);
    if (param_4 == (double *)0x0) {
      return 1;
    }
    if (param_6 < 1) {
      return 1;
    }
    uVar11 = 0;
    local_5c = (double *)0x0;
    local_54 = param_1 + 0xd;
    local_64 = param_1;
    local_48 = param_4;
    do {
      iVar15 = 0;
      pdVar16 = local_48;
      pdVar8 = param_4;
      do {
        HintPreloadData(pdVar16 + 2);
        dVar24 = *pdVar16;
        if (uVar11 != 0) {
          if ((int)uVar11 < 5) {
            iVar9 = 0;
          }
          else {
            pdVar5 = pdVar8 + param_5;
            iVar9 = 0;
            pdVar6 = pdVar8;
            pdVar7 = local_54;
            do {
              pdVar12 = pdVar7 + -0xd;
              pdVar20 = pdVar6 + param_5 * 2;
              dVar23 = *pdVar6;
              pdVar19 = pdVar5 + param_5 * 2;
              dVar22 = *pdVar5;
              iVar9 = iVar9 + 4;
              pdVar1 = pdVar7 + -0xc;
              pdVar2 = pdVar7 + -0xb;
              pdVar6 = pdVar6 + param_5 * 4;
              pdVar5 = pdVar5 + param_5 * 4;
              pdVar3 = pdVar7 + -10;
              HintPreloadData(pdVar7);
              pdVar7 = pdVar7 + 4;
              dVar24 = (((dVar24 - *pdVar12 * dVar23) - dVar22 * *pdVar1) - *pdVar20 * *pdVar2) -
                       *pdVar19 * *pdVar3;
            } while (iVar9 != (uVar11 - 5 & 0xfffffffc) + 4);
          }
          pdVar6 = param_1 + iVar9 + (int)local_5c;
          pdVar7 = param_4 + iVar9 * param_5 + iVar15;
          do {
            dVar23 = *pdVar7;
            iVar9 = iVar9 + 1;
            dVar22 = *pdVar6;
            pdVar6 = pdVar6 + 1;
            pdVar7 = pdVar7 + param_5;
            dVar24 = dVar24 - dVar22 * dVar23;
          } while (iVar9 < (int)uVar11);
        }
        iVar15 = iVar15 + 1;
        pdVar8 = pdVar8 + 1;
        *pdVar16 = *local_64 * dVar24;
        pdVar16 = pdVar16 + 1;
      } while (param_6 != iVar15);
      uVar11 = uVar11 + 1;
      local_64 = local_64 + param_2 + 1;
      local_48 = local_48 + param_5;
      local_5c = (double *)((int)local_5c + param_2);
      local_54 = local_54 + param_2;
    } while (uVar17 != uVar11);
  }
  iVar15 = param_3 - 1;
  if ((-1 < iVar15) && (0 < param_6)) {
    param_4 = (double *)(param_5 * 8 * iVar15 + (int)param_4);
    pdVar16 = param_1 + param_3 + 0x1fffffff + iVar15 * param_2;
    param_1 = param_1 + iVar15 * param_2 + param_3;
    iVar18 = 0;
    iVar9 = iVar15;
    do {
      iVar14 = 0;
      pdVar8 = param_4;
      do {
        HintPreloadData(pdVar8 + 7);
        dVar24 = *pdVar8;
        if (iVar9 < iVar15) {
          pdVar7 = (double *)((int)pdVar8 + iVar18);
          pdVar6 = pdVar16;
          iVar10 = iVar15;
          do {
            dVar22 = *pdVar6;
            iVar10 = iVar10 + -1;
            dVar23 = *pdVar7;
            pdVar6 = pdVar6 + -param_2;
            pdVar7 = pdVar7 + -param_5;
            dVar24 = dVar24 - dVar22 * dVar23;
          } while (iVar10 != iVar9);
        }
        iVar14 = iVar14 + 1;
        *pdVar8 = param_1[-1] * dVar24;
        pdVar8 = pdVar8 + 1;
      } while (param_6 != iVar14);
      param_4 = param_4 + -param_5;
      pdVar16 = pdVar16 + -1;
      param_1 = param_1 + ~param_2;
      iVar18 = iVar18 + param_5 * 8;
      bVar21 = iVar9 != 0;
      iVar9 = iVar9 + -1;
    } while (bVar21);
  }
  return 1;
}

