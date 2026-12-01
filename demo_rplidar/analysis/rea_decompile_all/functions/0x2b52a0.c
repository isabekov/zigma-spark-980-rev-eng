// rea decompile_all
// name: FUN_002b52a0
// address: 0x2b52a0
// body: available
// range: 0x2b52a0-0x2b56d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b52a0(double *param_1,uint param_2,double *param_3,uint param_4,byte *param_5,
                 int param_6,int *param_7,int *param_8)

{
  double *pdVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  double *pdVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  double *pdVar11;
  int iVar12;
  byte bVar13;
  byte bVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  bool bVar18;
  bool bVar19;
  double dVar20;
  double dVar21;
  
  param_2 = param_2 >> 3;
  param_4 = param_4 >> 3;
  iVar12 = *param_8;
  iVar17 = *param_7;
  iVar10 = param_7[1];
  if (iVar12 - 2U < 2) {
    pdVar1 = param_3;
    uVar4 = param_4;
    if (iVar12 == 2) {
      bVar14 = 0xff;
    }
    else {
      bVar14 = 0;
    }
  }
  else {
    if (iVar12 != 4 && iVar12 != 1) {
      if (iVar12 != 5 && iVar12 != 0) {
        return;
      }
      bVar14 = 0;
      bVar3 = 0;
      if (iVar12 != 0) {
        bVar3 = 0xff;
        bVar14 = 0xff;
      }
      if (iVar10 == 0) {
        return;
      }
      iVar12 = (iVar17 - 4U & 0xfffffffc) + 4;
      iVar15 = iVar17 + -3;
      do {
        if (iVar15 < 1) {
          iVar8 = 0;
        }
        else {
          pdVar1 = param_1;
          pbVar9 = param_5;
          pdVar6 = param_3;
          do {
            pbVar7 = pbVar9 + 4;
            HintPreloadData(pdVar1 + 0x13);
            if (pdVar1[1] == pdVar6[1]) {
              bVar2 = 0xff;
            }
            else {
              bVar2 = 0;
            }
            if (*pdVar1 == *pdVar6) {
              bVar13 = 0xff;
            }
            else {
              bVar13 = 0;
            }
            pbVar9[1] = bVar2 ^ bVar14;
            *pbVar9 = bVar13 ^ bVar14;
            if (pdVar1[3] == pdVar6[3]) {
              bVar2 = 0xff;
            }
            else {
              bVar2 = 0;
            }
            if (pdVar1[2] == pdVar6[2]) {
              bVar13 = 0xff;
            }
            else {
              bVar13 = 0;
            }
            pbVar9[3] = bVar2 ^ bVar14;
            pbVar9[2] = bVar13 ^ bVar14;
            pdVar1 = pdVar1 + 4;
            pbVar9 = pbVar7;
            pdVar6 = pdVar6 + 4;
          } while (pbVar7 != param_5 + iVar12);
          iVar8 = iVar12;
        }
        if (iVar8 < iVar17) {
          if (-0x7ffffffe < iVar17 && iVar8 + 1 < iVar15) {
            pdVar1 = param_1 + iVar8 + 0xe;
            pdVar6 = param_3 + iVar8;
            pbVar9 = param_5 + iVar8;
            do {
              iVar16 = iVar8 + 5;
              iVar8 = iVar8 + 4;
              HintPreloadData(pdVar1);
              if (pdVar1[-0xe] == *pdVar6) {
                bVar2 = 0xff;
              }
              else {
                bVar2 = 0;
              }
              *pbVar9 = bVar3 ^ bVar2;
              if (pdVar6[1] == pdVar1[-0xd]) {
                bVar2 = 0xff;
              }
              else {
                bVar2 = 0;
              }
              pbVar9[1] = bVar3 ^ bVar2;
              if (pdVar6[2] == pdVar1[-0xc]) {
                bVar2 = 0xff;
              }
              else {
                bVar2 = 0;
              }
              pbVar9[2] = bVar3 ^ bVar2;
              if (pdVar6[3] == pdVar1[-0xb]) {
                bVar2 = 0xff;
              }
              else {
                bVar2 = 0;
              }
              pbVar9[3] = bVar3 ^ bVar2;
              pdVar1 = pdVar1 + 4;
              pdVar6 = pdVar6 + 4;
              pbVar9 = pbVar9 + 4;
            } while (iVar16 < iVar15);
          }
          pdVar6 = param_1 + iVar8;
          pdVar1 = param_3 + iVar8;
          pbVar9 = param_5 + iVar8;
          do {
            dVar21 = *pdVar6;
            pdVar6 = pdVar6 + 1;
            dVar20 = *pdVar1;
            pdVar1 = pdVar1 + 1;
            if (dVar20 == dVar21) {
              bVar2 = 0xff;
            }
            else {
              bVar2 = 0;
            }
            pbVar7 = pbVar9 + 1;
            *pbVar9 = bVar2 ^ bVar3;
            pbVar9 = pbVar7;
          } while ((int)pbVar7 - (int)param_5 < iVar17);
        }
        iVar10 = iVar10 + -1;
        param_1 = param_1 + param_2;
        param_3 = param_3 + param_4;
        param_5 = param_5 + param_6;
      } while (iVar10 != 0);
      return;
    }
    pdVar1 = param_1;
    uVar4 = param_2;
    param_1 = param_3;
    param_2 = param_4;
    if (iVar12 == 1) {
      bVar14 = 0;
    }
    else {
      bVar14 = 0xff;
    }
  }
  if (iVar10 == 0) {
    return;
  }
  iVar12 = (iVar17 - 4U & 0xfffffffc) + 4;
  iVar15 = iVar17 + -3;
  do {
    if (iVar15 < 1) {
      iVar8 = 0;
    }
    else {
      pdVar6 = pdVar1;
      pbVar9 = param_5;
      pdVar11 = param_1;
      do {
        pbVar7 = pbVar9 + 4;
        HintPreloadData(pdVar6 + 0x13);
        if (pdVar11[1] < pdVar6[1]) {
          bVar3 = 0xff;
        }
        else {
          bVar3 = 0;
        }
        if (*pdVar11 < *pdVar6) {
          bVar2 = 0xff;
        }
        else {
          bVar2 = 0;
        }
        pbVar9[1] = bVar3 ^ bVar14;
        *pbVar9 = bVar2 ^ bVar14;
        if (pdVar11[3] < pdVar6[3]) {
          bVar3 = 0xff;
        }
        else {
          bVar3 = 0;
        }
        if (pdVar11[2] < pdVar6[2]) {
          bVar2 = 0xff;
        }
        else {
          bVar2 = 0;
        }
        pbVar9[3] = bVar3 ^ bVar14;
        pbVar9[2] = bVar2 ^ bVar14;
        pdVar6 = pdVar6 + 4;
        pbVar9 = pbVar7;
        pdVar11 = pdVar11 + 4;
      } while (pbVar7 != param_5 + iVar12);
      iVar8 = iVar12;
    }
    if (iVar8 < iVar17) {
      iVar5 = iVar8 + 1;
      bVar19 = SBORROW4(iVar17,-0x7ffffffd);
      iVar16 = iVar17 + 0x7ffffffd;
      bVar18 = iVar17 == -0x7ffffffd;
      if (-0x7ffffffe < iVar17) {
        bVar19 = SBORROW4(iVar15,iVar5);
        iVar16 = iVar15 - iVar5;
        bVar18 = iVar15 == iVar5;
      }
      if (!bVar18 && iVar16 < 0 == bVar19) {
        pdVar6 = pdVar1 + iVar8 + 0xe;
        pdVar11 = param_1 + iVar8;
        pbVar9 = param_5 + iVar8;
        do {
          iVar16 = iVar8 + 5;
          iVar8 = iVar8 + 4;
          HintPreloadData(pdVar6);
          if (*pdVar11 < pdVar6[-0xe]) {
            bVar3 = 0xff;
          }
          else {
            bVar3 = 0;
          }
          *pbVar9 = bVar14 ^ bVar3;
          if (pdVar11[1] < pdVar6[-0xd]) {
            bVar3 = 0xff;
          }
          else {
            bVar3 = 0;
          }
          pbVar9[1] = bVar14 ^ bVar3;
          if (pdVar11[2] < pdVar6[-0xc]) {
            bVar3 = 0xff;
          }
          else {
            bVar3 = 0;
          }
          pbVar9[2] = bVar14 ^ bVar3;
          if (pdVar11[3] < pdVar6[-0xb]) {
            bVar3 = 0xff;
          }
          else {
            bVar3 = 0;
          }
          pbVar9[3] = bVar14 ^ bVar3;
          pdVar6 = pdVar6 + 4;
          pdVar11 = pdVar11 + 4;
          pbVar9 = pbVar9 + 4;
        } while (iVar16 < iVar15);
      }
      pdVar11 = pdVar1 + iVar8;
      pdVar6 = param_1 + iVar8;
      pbVar9 = param_5 + iVar8;
      do {
        dVar21 = *pdVar11;
        pdVar11 = pdVar11 + 1;
        dVar20 = *pdVar6;
        pdVar6 = pdVar6 + 1;
        if (dVar20 < dVar21) {
          bVar3 = 0xff;
        }
        else {
          bVar3 = 0;
        }
        pbVar7 = pbVar9 + 1;
        *pbVar9 = bVar3 ^ bVar14;
        pbVar9 = pbVar7;
      } while ((int)pbVar7 - (int)param_5 < iVar17);
    }
    iVar10 = iVar10 + -1;
    pdVar1 = pdVar1 + uVar4;
    param_1 = param_1 + param_2;
    param_5 = param_5 + param_6;
  } while (iVar10 != 0);
  return;
}

