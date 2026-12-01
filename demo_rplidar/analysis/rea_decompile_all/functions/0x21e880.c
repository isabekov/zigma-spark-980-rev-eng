// rea decompile_all
// name: FUN_0021e880
// address: 0x21e880
// body: available
// range: 0x21e880-0x21ec5d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0021e880(int *param_1,int *param_2,double *param_3,double *param_4)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  int iVar6;
  double *pdVar7;
  int iVar8;
  int iVar9;
  double *pdVar10;
  undefined1 *puVar11;
  double *pdVar12;
  int iVar13;
  int iVar14;
  double *pdVar15;
  int iVar16;
  double *pdVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double adStack_180 [3];
  int local_168 [2];
  double *local_160;
  int local_158;
  double *local_150;
  double *local_148;
  int local_140;
  undefined4 local_13c;
  undefined1 auStack_120 [4];
  int local_11c;
  int local_cc;
  int local_30;
  
  iVar16 = param_1[1];
  if (iVar16 == 1) {
    dVar19 = *param_3;
    iVar6 = param_1[2];
    pdVar7 = (double *)*param_1;
    iVar16 = iVar6;
    if (0 < iVar6) {
      iVar16 = iVar6 * 3;
    }
    if (0 < iVar6) {
      pdVar15 = pdVar7;
      do {
        pdVar17 = pdVar15 + 3;
        *pdVar15 = *pdVar15 * (1.0 - dVar19);
        pdVar15 = pdVar17;
      } while (pdVar7 + iVar16 != pdVar17);
      return;
    }
  }
  else {
    dVar19 = *param_3;
    if (dVar19 != 0.0) {
      pdVar7 = (double *)*param_1;
      iVar6 = iVar16 + -1;
      iVar14 = param_1[2];
      iVar8 = param_1[6];
      pdVar17 = pdVar7 + 1;
      pdVar15 = (double *)*param_2;
      if (0 < iVar14) {
        iVar13 = 0;
        pdVar4 = param_4;
        pdVar10 = pdVar17;
        do {
          if (iVar16 == 1) {
            dVar19 = 0.0;
          }
          else {
            dVar19 = *pdVar15 * *pdVar10;
            if (1 < iVar6) {
              if (iVar16 < 7) {
                iVar9 = 1;
              }
              else {
                iVar9 = 1;
                pdVar5 = pdVar15;
                pdVar12 = pdVar10;
                do {
                  pdVar1 = pdVar5 + 1;
                  iVar9 = iVar9 + 4;
                  pdVar2 = pdVar5 + 2;
                  pdVar3 = pdVar5 + 3;
                  HintPreloadData(pdVar5 + 0x12);
                  pdVar5 = pdVar5 + 4;
                  dVar19 = dVar19 + *pdVar1 * pdVar12[1] + *pdVar2 * pdVar12[2] +
                           *pdVar3 * pdVar12[3] + pdVar12[4] * *pdVar5;
                  pdVar12 = pdVar12 + 4;
                } while (iVar9 != (iVar16 - 7U & 0xfffffffc) + 5);
              }
              pdVar12 = pdVar15 + iVar9;
              pdVar5 = pdVar10 + iVar9;
              do {
                dVar18 = *pdVar12;
                pdVar12 = pdVar12 + 1;
                iVar9 = iVar9 + 1;
                dVar20 = *pdVar5;
                pdVar5 = pdVar5 + 1;
                dVar19 = dVar19 + dVar18 * dVar20;
              } while (iVar9 < iVar6);
            }
          }
          iVar13 = iVar13 + 1;
          HintPreloadData(pdVar4 + 3);
          pdVar10 = pdVar10 + iVar8;
          *pdVar4 = dVar19;
          pdVar4 = pdVar4 + 1;
        } while (iVar14 != iVar13);
        if (iVar14 < 5) {
          iVar8 = 0;
        }
        else {
          iVar8 = 0;
          pdVar4 = param_4 + 0xe;
          pdVar10 = pdVar7;
          do {
            iVar8 = iVar8 + 4;
            HintPreloadData(pdVar4);
            pdVar4[-0xe] = pdVar4[-0xe] + *pdVar10;
            pdVar4[-0xd] = pdVar4[-0xd] + pdVar10[3];
            pdVar4[-0xc] = pdVar4[-0xc] + pdVar10[6];
            pdVar4[-0xb] = pdVar4[-0xb] + pdVar10[9];
            pdVar4 = pdVar4 + 4;
            pdVar10 = pdVar10 + 0xc;
          } while (iVar8 != (iVar14 - 5U & 0xfffffffc) + 4);
        }
        pdVar4 = param_4 + iVar8;
        pdVar10 = pdVar7 + iVar8 * 3;
        do {
          dVar19 = *pdVar10;
          iVar8 = iVar8 + 1;
          pdVar10 = pdVar10 + 3;
          *pdVar4 = *pdVar4 + dVar19;
          pdVar4 = pdVar4 + 1;
        } while (iVar8 < iVar13);
        dVar19 = *param_3;
        if (iVar14 < 5) {
          iVar8 = 0;
        }
        else {
          iVar8 = 0;
          pdVar4 = pdVar7;
          pdVar10 = param_4 + 0xd;
          do {
            iVar8 = iVar8 + 4;
            HintPreloadData(pdVar10);
            *pdVar4 = *pdVar4 - dVar19 * pdVar10[-0xd];
            pdVar4[3] = pdVar4[3] - dVar19 * pdVar10[-0xc];
            pdVar4[6] = pdVar4[6] - dVar19 * pdVar10[-0xb];
            pdVar4[9] = pdVar4[9] - dVar19 * pdVar10[-10];
            pdVar4 = pdVar4 + 0xc;
            pdVar10 = pdVar10 + 4;
          } while (iVar8 != (iVar14 - 5U & 0xfffffffc) + 4);
        }
        pdVar10 = param_4 + iVar8;
        pdVar4 = pdVar7 + iVar8 * 3;
        do {
          dVar18 = *pdVar10;
          pdVar10 = pdVar10 + 1;
          iVar8 = iVar8 + 1;
          *pdVar4 = *pdVar4 - dVar18 * dVar19;
          pdVar4 = pdVar4 + 3;
        } while (iVar8 < iVar14);
        dVar19 = *param_3;
      }
      local_30 = iVar14;
      iVar13 = param_2[1];
      iVar8 = 0;
      local_168[0] = 0;
      local_11c = iVar13;
      local_cc = iVar13;
      if ((iVar13 != 0) && (local_168[0] = iVar13, 0 < iVar13)) {
        if (4 < iVar13) {
          pdVar4 = pdVar15;
          pdVar10 = adStack_180;
          do {
            iVar8 = iVar8 + 4;
            HintPreloadData(pdVar4 + 0x13);
            *pdVar10 = *pdVar4 * dVar19;
            pdVar10[1] = pdVar4[1] * dVar19;
            pdVar10[2] = pdVar4[2] * dVar19;
            pdVar10[3] = pdVar4[3] * dVar19;
            pdVar4 = pdVar4 + 4;
            pdVar10 = pdVar10 + 4;
          } while (iVar8 != (iVar13 - 5U & 0xfffffffc) + 4);
        }
        pdVar15 = pdVar15 + iVar8;
        pdVar4 = adStack_180 + iVar8;
        do {
          dVar18 = *pdVar15;
          pdVar15 = pdVar15 + 1;
          iVar8 = iVar8 + 1;
          *pdVar4 = dVar18 * dVar19;
          pdVar4 = pdVar4 + 1;
        } while (iVar8 < iVar13);
      }
      local_160 = param_4;
      local_150 = adStack_180;
      local_148 = param_4;
      local_158 = local_30;
      local_140 = local_30;
      local_13c = 1;
      if ((0 < iVar14) && (0 < iVar6)) {
        iVar8 = 0;
        do {
          if (iVar16 < 6) {
            iVar13 = 0;
          }
          else {
            iVar13 = 0;
            pdVar15 = pdVar7;
            puVar11 = auStack_120;
            do {
              iVar13 = iVar13 + 4;
              HintPreloadData(puVar11);
              pdVar4 = pdVar15 + 4;
              pdVar15[1] = pdVar15[1] - *(double *)(puVar11 + -0x60) * *param_4;
              pdVar15[2] = pdVar15[2] - *param_4 * *(double *)(puVar11 + -0x58);
              pdVar15[3] = pdVar15[3] - *param_4 * *(double *)(puVar11 + -0x50);
              pdVar15 = pdVar15 + 4;
              *pdVar15 = *pdVar4 - *param_4 * *(double *)(puVar11 + -0x48);
              puVar11 = puVar11 + 0x20;
            } while (iVar13 != (iVar16 - 6U & 0xfffffffc) + 4);
          }
          pdVar4 = adStack_180 + iVar13;
          pdVar15 = pdVar17 + iVar8 + iVar13;
          do {
            dVar19 = *pdVar4;
            pdVar4 = pdVar4 + 1;
            iVar13 = iVar13 + 1;
            *pdVar15 = *pdVar15 - dVar19 * *param_4;
            pdVar15 = pdVar15 + 1;
          } while (iVar13 < iVar6);
          iVar8 = iVar8 + 3;
          param_4 = param_4 + 1;
          pdVar7 = pdVar7 + 3;
        } while (iVar8 != iVar14 * 3);
        return;
      }
    }
  }
  return;
}

