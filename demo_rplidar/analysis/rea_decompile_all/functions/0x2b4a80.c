// rea decompile_all
// name: FUN_002b4a80
// address: 0x2b4a80
// body: available
// range: 0x2b4a80-0x2b529d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b4a80(float *param_1,uint param_2,float *param_3,uint param_4,byte *param_5,int param_6,
                 int *param_7,int *param_8)

{
  int iVar1;
  byte *pbVar2;
  float *pfVar3;
  uint uVar4;
  float *pfVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  float *pfVar9;
  byte *pbVar10;
  byte bVar11;
  int iVar12;
  byte bVar13;
  int iVar14;
  int iVar15;
  bool bVar16;
  bool bVar17;
  float fVar18;
  float fVar19;
  int local_44;
  
  param_2 = param_2 >> 2;
  param_4 = param_4 >> 2;
  iVar1 = *param_8;
  iVar12 = *param_7;
  local_44 = param_7[1];
  if (iVar1 - 2U < 2) {
    uVar4 = param_4;
    pfVar3 = param_1;
    if (iVar1 == 2) {
      bVar11 = 0xff;
    }
    else {
      bVar11 = 0;
    }
  }
  else {
    if (iVar1 != 4 && iVar1 != 1) {
      if (iVar1 != 5 && iVar1 != 0) {
        return;
      }
      bVar11 = 0;
      bVar7 = 0;
      if (iVar1 != 0) {
        bVar7 = 0xff;
        bVar11 = 0xff;
      }
      if (local_44 == 0) {
        return;
      }
      do {
        if (iVar12 + -3 < 1) {
          iVar1 = 0;
        }
        else {
          if (iVar12 < 0xc) {
            iVar1 = 0;
          }
          else {
            iVar1 = 0;
            pbVar2 = param_5;
            pfVar3 = param_1 + 0x17;
            pfVar5 = param_3;
            do {
              iVar1 = iVar1 + 8;
              HintPreloadData(pfVar3);
              if (pfVar3[-0x16] == pfVar5[1]) {
                bVar6 = 0xff;
              }
              else {
                bVar6 = 0;
              }
              if (pfVar3[-0x17] == *pfVar5) {
                bVar13 = 0xff;
              }
              else {
                bVar13 = 0;
              }
              pbVar2[1] = bVar6 ^ bVar11;
              *pbVar2 = bVar13 ^ bVar11;
              if (pfVar3[-0x14] == pfVar5[3]) {
                bVar6 = 0xff;
              }
              else {
                bVar6 = 0;
              }
              if (pfVar3[-0x15] == pfVar5[2]) {
                bVar13 = 0xff;
              }
              else {
                bVar13 = 0;
              }
              pbVar2[3] = bVar6 ^ bVar11;
              pbVar2[2] = bVar13 ^ bVar11;
              if (pfVar3[-0x12] == pfVar5[5]) {
                bVar6 = 0xff;
              }
              else {
                bVar6 = 0;
              }
              if (pfVar3[-0x13] == pfVar5[4]) {
                bVar13 = 0xff;
              }
              else {
                bVar13 = 0;
              }
              pbVar2[5] = bVar6 ^ bVar11;
              pbVar2[4] = bVar13 ^ bVar11;
              if (pfVar3[-0x10] == pfVar5[7]) {
                bVar6 = 0xff;
              }
              else {
                bVar6 = 0;
              }
              if (pfVar3[-0x11] == pfVar5[6]) {
                bVar13 = 0xff;
              }
              else {
                bVar13 = 0;
              }
              pbVar2[7] = bVar6 ^ bVar11;
              pbVar2[6] = bVar13 ^ bVar11;
              pbVar2 = pbVar2 + 8;
              pfVar3 = pfVar3 + 8;
              pfVar5 = pfVar5 + 8;
            } while (iVar1 != (iVar12 - 0xcU & 0xfffffff8) + 8);
          }
          pfVar3 = param_1 + iVar1;
          pfVar5 = param_3 + iVar1;
          pbVar2 = param_5 + iVar1;
          do {
            iVar1 = iVar1 + 4;
            if (pfVar3[1] == pfVar5[1]) {
              bVar6 = 0xff;
            }
            else {
              bVar6 = 0;
            }
            if (*pfVar3 == *pfVar5) {
              bVar13 = 0xff;
            }
            else {
              bVar13 = 0;
            }
            pbVar2[1] = bVar6 ^ bVar11;
            *pbVar2 = bVar13 ^ bVar11;
            if (pfVar3[3] == pfVar5[3]) {
              bVar6 = 0xff;
            }
            else {
              bVar6 = 0;
            }
            if (pfVar3[2] == pfVar5[2]) {
              bVar13 = 0xff;
            }
            else {
              bVar13 = 0;
            }
            pbVar2[3] = bVar6 ^ bVar11;
            pbVar2[2] = bVar13 ^ bVar11;
            pfVar3 = pfVar3 + 4;
            pfVar5 = pfVar5 + 4;
            pbVar2 = pbVar2 + 4;
          } while (iVar1 < iVar12 + -3);
          iVar1 = (iVar12 - 4U & 0xfffffffc) + 4;
        }
        if (iVar1 < iVar12) {
          if (-0x7ffffffa < iVar12 && iVar1 + 1 < iVar12 + -7) {
            pfVar3 = param_1 + iVar1 + 0x10;
            pfVar5 = param_3 + iVar1 + 0x10;
            pbVar2 = param_5 + iVar1;
            do {
              iVar14 = iVar1 + 9;
              iVar1 = iVar1 + 8;
              HintPreloadData(pfVar3);
              HintPreloadData(pfVar5);
              if (pfVar3[-0x10] == pfVar5[-0x10]) {
                bVar6 = 0xff;
              }
              else {
                bVar6 = 0;
              }
              *pbVar2 = bVar7 ^ bVar6;
              if (pfVar3[-0xf] == pfVar5[-0xf]) {
                bVar6 = 0xff;
              }
              else {
                bVar6 = 0;
              }
              pbVar2[1] = bVar7 ^ bVar6;
              if (pfVar3[-0xe] == pfVar5[-0xe]) {
                bVar6 = 0xff;
              }
              else {
                bVar6 = 0;
              }
              pbVar2[2] = bVar7 ^ bVar6;
              if (pfVar3[-0xd] == pfVar5[-0xd]) {
                bVar6 = 0xff;
              }
              else {
                bVar6 = 0;
              }
              pbVar2[3] = bVar7 ^ bVar6;
              if (pfVar3[-0xc] == pfVar5[-0xc]) {
                bVar6 = 0xff;
              }
              else {
                bVar6 = 0;
              }
              pbVar2[4] = bVar7 ^ bVar6;
              if (pfVar3[-0xb] == pfVar5[-0xb]) {
                bVar6 = 0xff;
              }
              else {
                bVar6 = 0;
              }
              pbVar2[5] = bVar7 ^ bVar6;
              if (pfVar3[-10] == pfVar5[-10]) {
                bVar6 = 0xff;
              }
              else {
                bVar6 = 0;
              }
              pbVar2[6] = bVar7 ^ bVar6;
              if (pfVar3[-9] == pfVar5[-9]) {
                bVar6 = 0xff;
              }
              else {
                bVar6 = 0;
              }
              pbVar2[7] = bVar7 ^ bVar6;
              pfVar3 = pfVar3 + 8;
              pfVar5 = pfVar5 + 8;
              pbVar2 = pbVar2 + 8;
            } while (iVar14 < iVar12 + -7);
          }
          pfVar5 = param_1 + iVar1;
          pfVar3 = param_3 + iVar1;
          pbVar2 = param_5 + iVar1;
          do {
            fVar18 = *pfVar5;
            pfVar5 = pfVar5 + 1;
            fVar19 = *pfVar3;
            pfVar3 = pfVar3 + 1;
            if (fVar18 == fVar19) {
              bVar6 = 0xff;
            }
            else {
              bVar6 = 0;
            }
            pbVar10 = pbVar2 + 1;
            *pbVar2 = bVar6 ^ bVar7;
            pbVar2 = pbVar10;
          } while ((int)pbVar10 - (int)param_5 < iVar12);
        }
        param_1 = param_1 + param_2;
        param_3 = param_3 + param_4;
        param_5 = param_5 + param_6;
        local_44 = local_44 + -1;
      } while (local_44 != 0);
      return;
    }
    uVar4 = param_2;
    pfVar3 = param_3;
    param_2 = param_4;
    param_3 = param_1;
    if (iVar1 == 1) {
      bVar11 = 0;
    }
    else {
      bVar11 = 0xff;
    }
  }
  if (local_44 == 0) {
    return;
  }
  iVar1 = iVar12 + -7;
  do {
    if (iVar12 + -3 < 1) {
      iVar14 = 0;
    }
    else {
      if (iVar12 < 0xc) {
        iVar14 = 0;
      }
      else {
        iVar14 = 0;
        pbVar2 = param_5;
        pfVar5 = param_3 + 0x17;
        pfVar9 = pfVar3;
        do {
          iVar14 = iVar14 + 8;
          HintPreloadData(pfVar5);
          if (pfVar9[1] < pfVar5[-0x16]) {
            bVar7 = 0xff;
          }
          else {
            bVar7 = 0;
          }
          if (*pfVar9 < pfVar5[-0x17]) {
            bVar6 = 0xff;
          }
          else {
            bVar6 = 0;
          }
          pbVar2[1] = bVar7 ^ bVar11;
          *pbVar2 = bVar6 ^ bVar11;
          if (pfVar9[3] < pfVar5[-0x14]) {
            bVar7 = 0xff;
          }
          else {
            bVar7 = 0;
          }
          if (pfVar9[2] < pfVar5[-0x15]) {
            bVar6 = 0xff;
          }
          else {
            bVar6 = 0;
          }
          pbVar2[3] = bVar7 ^ bVar11;
          pbVar2[2] = bVar6 ^ bVar11;
          if (pfVar9[5] < pfVar5[-0x12]) {
            bVar7 = 0xff;
          }
          else {
            bVar7 = 0;
          }
          if (pfVar9[4] < pfVar5[-0x13]) {
            bVar6 = 0xff;
          }
          else {
            bVar6 = 0;
          }
          pbVar2[5] = bVar7 ^ bVar11;
          pbVar2[4] = bVar6 ^ bVar11;
          if (pfVar9[7] < pfVar5[-0x10]) {
            bVar7 = 0xff;
          }
          else {
            bVar7 = 0;
          }
          if (pfVar9[6] < pfVar5[-0x11]) {
            bVar6 = 0xff;
          }
          else {
            bVar6 = 0;
          }
          pbVar2[7] = bVar7 ^ bVar11;
          pbVar2[6] = bVar6 ^ bVar11;
          pbVar2 = pbVar2 + 8;
          pfVar5 = pfVar5 + 8;
          pfVar9 = pfVar9 + 8;
        } while (iVar14 != (iVar12 - 0xcU & 0xfffffff8) + 8);
      }
      pfVar5 = param_3 + iVar14;
      pfVar9 = pfVar3 + iVar14;
      pbVar2 = param_5 + iVar14;
      do {
        iVar14 = iVar14 + 4;
        if (pfVar9[1] < pfVar5[1]) {
          bVar7 = 0xff;
        }
        else {
          bVar7 = 0;
        }
        if (*pfVar9 < *pfVar5) {
          bVar6 = 0xff;
        }
        else {
          bVar6 = 0;
        }
        pbVar2[1] = bVar7 ^ bVar11;
        *pbVar2 = bVar6 ^ bVar11;
        if (pfVar9[3] < pfVar5[3]) {
          bVar7 = 0xff;
        }
        else {
          bVar7 = 0;
        }
        if (pfVar9[2] < pfVar5[2]) {
          bVar6 = 0xff;
        }
        else {
          bVar6 = 0;
        }
        pbVar2[3] = bVar7 ^ bVar11;
        pbVar2[2] = bVar6 ^ bVar11;
        pfVar5 = pfVar5 + 4;
        pfVar9 = pfVar9 + 4;
        pbVar2 = pbVar2 + 4;
      } while (iVar14 < iVar12 + -3);
      iVar14 = (iVar12 - 4U & 0xfffffffc) + 4;
    }
    if (iVar14 < iVar12) {
      iVar8 = iVar14 + 1;
      bVar17 = SBORROW4(iVar12,-0x7ffffff9);
      iVar15 = iVar12 + 0x7ffffff9;
      bVar16 = iVar12 == -0x7ffffff9;
      if (-0x7ffffffa < iVar12) {
        bVar17 = SBORROW4(iVar1,iVar8);
        iVar15 = iVar1 - iVar8;
        bVar16 = iVar1 == iVar8;
      }
      if (!bVar16 && iVar15 < 0 == bVar17) {
        pfVar5 = param_3 + iVar14 + 0x10;
        pfVar9 = pfVar3 + iVar14 + 0x10;
        pbVar2 = param_5 + iVar14;
        do {
          iVar15 = iVar14 + 9;
          iVar14 = iVar14 + 8;
          HintPreloadData(pfVar5);
          HintPreloadData(pfVar9);
          if (pfVar9[-0x10] < pfVar5[-0x10]) {
            bVar7 = 0xff;
          }
          else {
            bVar7 = 0;
          }
          *pbVar2 = bVar11 ^ bVar7;
          if (pfVar9[-0xf] < pfVar5[-0xf]) {
            bVar7 = 0xff;
          }
          else {
            bVar7 = 0;
          }
          pbVar2[1] = bVar11 ^ bVar7;
          if (pfVar9[-0xe] < pfVar5[-0xe]) {
            bVar7 = 0xff;
          }
          else {
            bVar7 = 0;
          }
          pbVar2[2] = bVar11 ^ bVar7;
          if (pfVar9[-0xd] < pfVar5[-0xd]) {
            bVar7 = 0xff;
          }
          else {
            bVar7 = 0;
          }
          pbVar2[3] = bVar11 ^ bVar7;
          if (pfVar9[-0xc] < pfVar5[-0xc]) {
            bVar7 = 0xff;
          }
          else {
            bVar7 = 0;
          }
          pbVar2[4] = bVar11 ^ bVar7;
          if (pfVar9[-0xb] < pfVar5[-0xb]) {
            bVar7 = 0xff;
          }
          else {
            bVar7 = 0;
          }
          pbVar2[5] = bVar11 ^ bVar7;
          if (pfVar9[-10] < pfVar5[-10]) {
            bVar7 = 0xff;
          }
          else {
            bVar7 = 0;
          }
          pbVar2[6] = bVar11 ^ bVar7;
          if (pfVar9[-9] < pfVar5[-9]) {
            bVar7 = 0xff;
          }
          else {
            bVar7 = 0;
          }
          pbVar2[7] = bVar11 ^ bVar7;
          pfVar5 = pfVar5 + 8;
          pfVar9 = pfVar9 + 8;
          pbVar2 = pbVar2 + 8;
        } while (iVar15 < iVar1);
      }
      pfVar9 = param_3 + iVar14;
      pfVar5 = pfVar3 + iVar14;
      pbVar2 = param_5 + iVar14;
      do {
        fVar19 = *pfVar9;
        pfVar9 = pfVar9 + 1;
        fVar18 = *pfVar5;
        pfVar5 = pfVar5 + 1;
        if (fVar18 < fVar19) {
          bVar7 = 0xff;
        }
        else {
          bVar7 = 0;
        }
        pbVar10 = pbVar2 + 1;
        *pbVar2 = bVar7 ^ bVar11;
        pbVar2 = pbVar10;
      } while ((int)pbVar10 - (int)param_5 < iVar12);
    }
    param_3 = param_3 + uVar4;
    pfVar3 = pfVar3 + param_2;
    param_5 = param_5 + param_6;
    local_44 = local_44 + -1;
  } while (local_44 != 0);
  return;
}

