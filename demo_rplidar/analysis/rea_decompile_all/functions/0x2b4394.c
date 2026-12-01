// rea decompile_all
// name: FUN_002b4394
// address: 0x2b4394
// body: available
// range: 0x2b4394-0x2b4a7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b4394(int *param_1,uint param_2,int *param_3,uint param_4,byte *param_5,int param_6,
                 int *param_7,int *param_8)

{
  byte bVar1;
  int *piVar2;
  byte bVar3;
  byte *pbVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  byte bVar12;
  int iVar13;
  byte bVar14;
  bool bVar15;
  bool bVar16;
  int *local_4c;
  int *local_48;
  int local_44;
  
  param_2 = param_2 >> 2;
  param_4 = param_4 >> 2;
  iVar13 = *param_8;
  iVar11 = *param_7;
  local_44 = param_7[1];
  if (iVar13 - 2U < 2) {
    uVar6 = param_4;
    local_4c = param_3;
    local_48 = param_1;
    if (iVar13 == 2) {
      bVar14 = 0xff;
      bVar12 = 0xff;
    }
    else {
      bVar14 = 0;
      bVar12 = 0;
    }
  }
  else {
    local_4c = param_1;
    local_48 = param_3;
    if (iVar13 != 4 && iVar13 != 1) {
      if (iVar13 != 5 && iVar13 != 0) {
        return;
      }
      bVar12 = 0;
      bVar14 = 0;
      if (iVar13 != 0) {
        bVar14 = 0xff;
        bVar12 = 0xff;
      }
      if (local_44 == 0) {
        return;
      }
      do {
        if (iVar11 + -3 < 1) {
          iVar13 = 0;
        }
        else {
          if (iVar11 < 0xc) {
            iVar13 = 0;
          }
          else {
            iVar13 = 0;
            pbVar4 = param_5;
            piVar2 = local_4c + 0x17;
            piVar5 = local_48;
            do {
              iVar13 = iVar13 + 8;
              bVar1 = 0xff;
              if (piVar2[-0x16] != piVar5[1]) {
                bVar1 = 0;
              }
              HintPreloadData(piVar2);
              bVar3 = 0xff;
              if (piVar2[-0x17] != *piVar5) {
                bVar3 = 0;
              }
              pbVar4[1] = bVar1 ^ bVar12;
              *pbVar4 = bVar3 ^ bVar12;
              bVar1 = 0xff;
              if (piVar2[-0x14] != piVar5[3]) {
                bVar1 = 0;
              }
              bVar3 = 0xff;
              if (piVar2[-0x15] != piVar5[2]) {
                bVar3 = 0;
              }
              pbVar4[3] = bVar1 ^ bVar12;
              pbVar4[2] = bVar3 ^ bVar12;
              bVar1 = 0xff;
              if (piVar2[-0x12] != piVar5[5]) {
                bVar1 = 0;
              }
              bVar3 = 0xff;
              if (piVar2[-0x13] != piVar5[4]) {
                bVar3 = 0;
              }
              pbVar4[5] = bVar1 ^ bVar12;
              pbVar4[4] = bVar3 ^ bVar12;
              bVar1 = 0xff;
              if (piVar2[-0x10] != piVar5[7]) {
                bVar1 = 0;
              }
              bVar3 = 0xff;
              if (piVar2[-0x11] != piVar5[6]) {
                bVar3 = 0;
              }
              pbVar4[7] = bVar1 ^ bVar12;
              pbVar4[6] = bVar3 ^ bVar12;
              pbVar4 = pbVar4 + 8;
              piVar2 = piVar2 + 8;
              piVar5 = piVar5 + 8;
            } while (iVar13 != (iVar11 - 0xcU & 0xfffffff8) + 8);
          }
          piVar2 = local_48 + iVar13;
          piVar5 = local_4c + iVar13;
          pbVar4 = param_5 + iVar13;
          do {
            iVar13 = iVar13 + 4;
            bVar1 = 0xff;
            if (piVar5[1] != piVar2[1]) {
              bVar1 = 0;
            }
            bVar3 = 0xff;
            if (*piVar5 != *piVar2) {
              bVar3 = 0;
            }
            pbVar4[1] = bVar1 ^ bVar12;
            *pbVar4 = bVar3 ^ bVar12;
            bVar1 = 0xff;
            if (piVar5[3] != piVar2[3]) {
              bVar1 = 0;
            }
            bVar3 = 0xff;
            if (piVar5[2] != piVar2[2]) {
              bVar3 = 0;
            }
            pbVar4[3] = bVar1 ^ bVar12;
            pbVar4[2] = bVar3 ^ bVar12;
            piVar2 = piVar2 + 4;
            piVar5 = piVar5 + 4;
            pbVar4 = pbVar4 + 4;
          } while (iVar13 < iVar11 + -3);
          iVar13 = (iVar11 - 4U & 0xfffffffc) + 4;
        }
        if (iVar13 < iVar11) {
          if (-0x7ffffffa < iVar11 && iVar13 + 1 < iVar11 + -7) {
            pbVar4 = param_5 + iVar13;
            piVar2 = local_4c + iVar13 + 0x10;
            piVar5 = local_48 + iVar13 + 0x10;
            do {
              iVar8 = iVar13 + 9;
              HintPreloadData(piVar2);
              iVar13 = iVar13 + 8;
              HintPreloadData(piVar5);
              bVar1 = 0xff;
              if (piVar2[-0x10] != piVar5[-0x10]) {
                bVar1 = 0;
              }
              *pbVar4 = bVar14 ^ bVar1;
              bVar1 = 0xff;
              if (piVar2[-0xf] != piVar5[-0xf]) {
                bVar1 = 0;
              }
              pbVar4[1] = bVar14 ^ bVar1;
              bVar1 = 0xff;
              if (piVar2[-0xe] != piVar5[-0xe]) {
                bVar1 = 0;
              }
              pbVar4[2] = bVar14 ^ bVar1;
              bVar1 = 0xff;
              if (piVar2[-0xd] != piVar5[-0xd]) {
                bVar1 = 0;
              }
              pbVar4[3] = bVar14 ^ bVar1;
              bVar1 = 0xff;
              if (piVar2[-0xc] != piVar5[-0xc]) {
                bVar1 = 0;
              }
              pbVar4[4] = bVar14 ^ bVar1;
              bVar1 = 0xff;
              if (piVar2[-0xb] != piVar5[-0xb]) {
                bVar1 = 0;
              }
              pbVar4[5] = bVar14 ^ bVar1;
              bVar1 = 0xff;
              if (piVar2[-10] != piVar5[-10]) {
                bVar1 = 0;
              }
              pbVar4[6] = bVar14 ^ bVar1;
              bVar1 = 0xff;
              if (piVar2[-9] != piVar5[-9]) {
                bVar1 = 0;
              }
              pbVar4[7] = bVar14 ^ bVar1;
              pbVar4 = pbVar4 + 8;
              piVar2 = piVar2 + 8;
              piVar5 = piVar5 + 8;
            } while (iVar8 < iVar11 + -7);
          }
          piVar2 = local_4c + iVar13;
          piVar5 = local_48 + iVar13;
          pbVar4 = param_5 + iVar13;
          do {
            bVar1 = 0xff;
            if (*piVar2 != *piVar5) {
              bVar1 = 0;
            }
            pbVar10 = pbVar4 + 1;
            *pbVar4 = bVar14 ^ bVar1;
            piVar2 = piVar2 + 1;
            piVar5 = piVar5 + 1;
            pbVar4 = pbVar10;
          } while ((int)pbVar10 - (int)param_5 < iVar11);
        }
        local_4c = local_4c + param_2;
        local_48 = local_48 + param_4;
        param_5 = param_5 + param_6;
        local_44 = local_44 + -1;
      } while (local_44 != 0);
      return;
    }
    uVar6 = param_2;
    param_2 = param_4;
    if (iVar13 == 1) {
      bVar14 = 0;
      bVar12 = 0;
    }
    else {
      bVar14 = 0xff;
      bVar12 = 0xff;
    }
  }
  if (local_44 == 0) {
    return;
  }
  iVar13 = iVar11 + -7;
  do {
    if (iVar11 + -3 < 1) {
      iVar8 = 0;
    }
    else {
      if (iVar11 < 0xc) {
        iVar8 = 0;
      }
      else {
        iVar8 = 0;
        pbVar4 = param_5;
        piVar2 = local_4c + 0x17;
        piVar5 = local_48;
        do {
          iVar8 = iVar8 + 8;
          bVar1 = 0xff;
          if (piVar2[-0x16] <= piVar5[1]) {
            bVar1 = 0;
          }
          HintPreloadData(piVar2);
          bVar3 = 0xff;
          if (piVar2[-0x17] <= *piVar5) {
            bVar3 = 0;
          }
          pbVar4[1] = bVar1 ^ bVar12;
          *pbVar4 = bVar3 ^ bVar12;
          bVar1 = 0xff;
          if (piVar2[-0x14] <= piVar5[3]) {
            bVar1 = 0;
          }
          bVar3 = 0xff;
          if (piVar2[-0x15] <= piVar5[2]) {
            bVar3 = 0;
          }
          pbVar4[3] = bVar1 ^ bVar12;
          pbVar4[2] = bVar3 ^ bVar12;
          bVar1 = 0xff;
          if (piVar2[-0x12] <= piVar5[5]) {
            bVar1 = 0;
          }
          bVar3 = 0xff;
          if (piVar2[-0x13] <= piVar5[4]) {
            bVar3 = 0;
          }
          pbVar4[5] = bVar1 ^ bVar12;
          pbVar4[4] = bVar3 ^ bVar12;
          bVar1 = 0xff;
          if (piVar2[-0x10] <= piVar5[7]) {
            bVar1 = 0;
          }
          bVar3 = 0xff;
          if (piVar2[-0x11] <= piVar5[6]) {
            bVar3 = 0;
          }
          pbVar4[7] = bVar1 ^ bVar12;
          pbVar4[6] = bVar3 ^ bVar12;
          pbVar4 = pbVar4 + 8;
          piVar2 = piVar2 + 8;
          piVar5 = piVar5 + 8;
        } while (iVar8 != (iVar11 - 0xcU & 0xfffffff8) + 8);
      }
      piVar2 = local_48 + iVar8;
      piVar5 = local_4c + iVar8;
      pbVar4 = param_5 + iVar8;
      do {
        iVar8 = iVar8 + 4;
        bVar1 = 0xff;
        if (piVar5[1] <= piVar2[1]) {
          bVar1 = 0;
        }
        bVar3 = 0xff;
        if (*piVar5 <= *piVar2) {
          bVar3 = 0;
        }
        pbVar4[1] = bVar1 ^ bVar12;
        *pbVar4 = bVar3 ^ bVar12;
        bVar1 = 0xff;
        if (piVar5[3] <= piVar2[3]) {
          bVar1 = 0;
        }
        bVar3 = 0xff;
        if (piVar5[2] <= piVar2[2]) {
          bVar3 = 0;
        }
        pbVar4[3] = bVar1 ^ bVar12;
        pbVar4[2] = bVar3 ^ bVar12;
        piVar2 = piVar2 + 4;
        piVar5 = piVar5 + 4;
        pbVar4 = pbVar4 + 4;
      } while (iVar8 < iVar11 + -3);
      iVar8 = (iVar11 - 4U & 0xfffffffc) + 4;
    }
    if (iVar8 < iVar11) {
      iVar7 = iVar8 + 1;
      bVar16 = SBORROW4(iVar11,-0x7ffffff9);
      iVar9 = iVar11 + 0x7ffffff9;
      bVar15 = iVar11 == -0x7ffffff9;
      if (-0x7ffffffa < iVar11) {
        bVar16 = SBORROW4(iVar13,iVar7);
        iVar9 = iVar13 - iVar7;
        bVar15 = iVar13 == iVar7;
      }
      if (!bVar15 && iVar9 < 0 == bVar16) {
        pbVar4 = param_5 + iVar8;
        piVar2 = local_4c + iVar8 + 0x10;
        piVar5 = local_48 + iVar8 + 0x10;
        do {
          iVar9 = iVar8 + 9;
          HintPreloadData(piVar2);
          iVar8 = iVar8 + 8;
          HintPreloadData(piVar5);
          bVar1 = 0xff;
          if (piVar2[-0x10] <= piVar5[-0x10]) {
            bVar1 = 0;
          }
          *pbVar4 = bVar14 ^ bVar1;
          bVar1 = 0xff;
          if (piVar2[-0xf] <= piVar5[-0xf]) {
            bVar1 = 0;
          }
          pbVar4[1] = bVar14 ^ bVar1;
          bVar1 = 0xff;
          if (piVar2[-0xe] <= piVar5[-0xe]) {
            bVar1 = 0;
          }
          pbVar4[2] = bVar14 ^ bVar1;
          bVar1 = 0xff;
          if (piVar2[-0xd] <= piVar5[-0xd]) {
            bVar1 = 0;
          }
          pbVar4[3] = bVar14 ^ bVar1;
          bVar1 = 0xff;
          if (piVar2[-0xc] <= piVar5[-0xc]) {
            bVar1 = 0;
          }
          pbVar4[4] = bVar14 ^ bVar1;
          bVar1 = 0xff;
          if (piVar2[-0xb] <= piVar5[-0xb]) {
            bVar1 = 0;
          }
          pbVar4[5] = bVar14 ^ bVar1;
          bVar1 = 0xff;
          if (piVar2[-10] <= piVar5[-10]) {
            bVar1 = 0;
          }
          pbVar4[6] = bVar14 ^ bVar1;
          bVar1 = 0xff;
          if (piVar2[-9] <= piVar5[-9]) {
            bVar1 = 0;
          }
          pbVar4[7] = bVar14 ^ bVar1;
          pbVar4 = pbVar4 + 8;
          piVar2 = piVar2 + 8;
          piVar5 = piVar5 + 8;
        } while (iVar9 < iVar13);
      }
      piVar2 = local_4c + iVar8;
      piVar5 = local_48 + iVar8;
      pbVar4 = param_5 + iVar8;
      do {
        bVar1 = 0xff;
        if (*piVar2 <= *piVar5) {
          bVar1 = 0;
        }
        pbVar10 = pbVar4 + 1;
        *pbVar4 = bVar14 ^ bVar1;
        piVar2 = piVar2 + 1;
        piVar5 = piVar5 + 1;
        pbVar4 = pbVar10;
      } while ((int)pbVar10 - (int)param_5 < iVar11);
    }
    local_4c = local_4c + uVar6;
    local_48 = local_48 + param_2;
    param_5 = param_5 + param_6;
    local_44 = local_44 + -1;
  } while (local_44 != 0);
  return;
}

