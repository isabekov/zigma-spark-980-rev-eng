// rea decompile_all
// name: FUN_002b3d48
// address: 0x2b3d48
// body: available
// range: 0x2b3d48-0x2b4393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b3d48(int param_1,uint param_2,int param_3,uint param_4,int param_5,int param_6,
                 int *param_7,int *param_8)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte bVar10;
  short *psVar11;
  ushort *puVar12;
  short *psVar13;
  ushort *puVar14;
  byte bVar15;
  byte bVar16;
  int local_40;
  int local_38;
  
  param_2 = param_2 >> 1;
  param_4 = param_4 >> 1;
  iVar2 = *param_8;
  iVar6 = *param_7;
  local_38 = param_7[1];
  if (iVar2 - 2U < 2) {
    uVar4 = param_4;
    local_40 = param_3;
    if (iVar2 == 2) {
      bVar16 = 0xff;
      bVar1 = 0xff;
    }
    else {
      bVar16 = 0;
      bVar1 = 0;
    }
  }
  else {
    local_40 = param_1;
    if (iVar2 != 4 && iVar2 != 1) {
      if (iVar2 != 5 && iVar2 != 0) {
        return;
      }
      bVar1 = 0;
      bVar16 = 0;
      if (iVar2 != 0) {
        bVar16 = 0xff;
        bVar1 = 0xff;
      }
      if (local_38 == 0) {
        return;
      }
      do {
        if (iVar6 + -3 < 1) {
          iVar2 = 0;
        }
        else {
          if (iVar6 < 0x14) {
            iVar2 = 0;
          }
          else {
            iVar2 = 0;
            iVar3 = param_3 + 0x2e;
            iVar5 = param_5 + 0x17;
            iVar7 = local_40 + 0x2e;
            do {
              iVar2 = iVar2 + 0x10;
              bVar15 = 0xff;
              if (*(short *)(iVar7 + -0x2c) != *(short *)(iVar3 + -0x2c)) {
                bVar15 = 0;
              }
              HintPreloadData(iVar7);
              bVar10 = 0xff;
              if (*(short *)(iVar7 + -0x2e) != *(short *)(iVar3 + -0x2e)) {
                bVar10 = 0;
              }
              HintPreloadData(iVar3);
              *(byte *)(iVar5 + -0x16) = bVar15 ^ bVar1;
              *(byte *)(iVar5 + -0x17) = bVar10 ^ bVar1;
              bVar15 = 0xff;
              if (*(short *)(iVar7 + -0x28) != *(short *)(iVar3 + -0x28)) {
                bVar15 = 0;
              }
              HintPreloadData(iVar5);
              bVar10 = 0xff;
              if (*(short *)(iVar7 + -0x2a) != *(short *)(iVar3 + -0x2a)) {
                bVar10 = 0;
              }
              *(byte *)(iVar5 + -0x14) = bVar15 ^ bVar1;
              *(byte *)(iVar5 + -0x15) = bVar10 ^ bVar1;
              bVar15 = 0xff;
              if (*(short *)(iVar7 + -0x24) != *(short *)(iVar3 + -0x24)) {
                bVar15 = 0;
              }
              bVar10 = 0xff;
              if (*(short *)(iVar7 + -0x26) != *(short *)(iVar3 + -0x26)) {
                bVar10 = 0;
              }
              *(byte *)(iVar5 + -0x12) = bVar15 ^ bVar1;
              *(byte *)(iVar5 + -0x13) = bVar10 ^ bVar1;
              bVar15 = 0xff;
              if (*(short *)(iVar7 + -0x20) != *(short *)(iVar3 + -0x20)) {
                bVar15 = 0;
              }
              bVar10 = 0xff;
              if (*(short *)(iVar7 + -0x22) != *(short *)(iVar3 + -0x22)) {
                bVar10 = 0;
              }
              *(byte *)(iVar5 + -0x10) = bVar15 ^ bVar1;
              *(byte *)(iVar5 + -0x11) = bVar10 ^ bVar1;
              bVar15 = 0xff;
              if (*(short *)(iVar7 + -0x1e) != *(short *)(iVar3 + -0x1e)) {
                bVar15 = 0;
              }
              bVar10 = 0xff;
              if (*(short *)(iVar7 + -0x1c) != *(short *)(iVar3 + -0x1c)) {
                bVar10 = 0;
              }
              *(byte *)(iVar5 + -0xf) = bVar15 ^ bVar1;
              *(byte *)(iVar5 + -0xe) = bVar10 ^ bVar1;
              bVar15 = 0xff;
              if (*(short *)(iVar7 + -0x18) != *(short *)(iVar3 + -0x18)) {
                bVar15 = 0;
              }
              bVar10 = 0xff;
              if (*(short *)(iVar7 + -0x1a) != *(short *)(iVar3 + -0x1a)) {
                bVar10 = 0;
              }
              *(byte *)(iVar5 + -0xc) = bVar15 ^ bVar1;
              *(byte *)(iVar5 + -0xd) = bVar10 ^ bVar1;
              bVar15 = 0xff;
              if (*(short *)(iVar7 + -0x14) != *(short *)(iVar3 + -0x14)) {
                bVar15 = 0;
              }
              bVar10 = 0xff;
              if (*(short *)(iVar7 + -0x16) != *(short *)(iVar3 + -0x16)) {
                bVar10 = 0;
              }
              *(byte *)(iVar5 + -10) = bVar15 ^ bVar1;
              *(byte *)(iVar5 + -0xb) = bVar10 ^ bVar1;
              bVar15 = 0xff;
              if (*(short *)(iVar7 + -0x10) != *(short *)(iVar3 + -0x10)) {
                bVar15 = 0;
              }
              bVar10 = 0xff;
              if (*(short *)(iVar7 + -0x12) != *(short *)(iVar3 + -0x12)) {
                bVar10 = 0;
              }
              *(byte *)(iVar5 + -8) = bVar15 ^ bVar1;
              *(byte *)(iVar5 + -9) = bVar10 ^ bVar1;
              iVar3 = iVar3 + 0x20;
              iVar5 = iVar5 + 0x10;
              iVar7 = iVar7 + 0x20;
            } while (iVar2 != (iVar6 - 0x14U & 0xfffffff0) + 0x10);
          }
          psVar11 = (short *)(iVar2 * 2 + param_3);
          psVar13 = (short *)(local_40 + iVar2 * 2);
          pbVar8 = (byte *)(param_5 + iVar2);
          do {
            iVar2 = iVar2 + 4;
            bVar15 = 0xff;
            if (psVar13[1] != psVar11[1]) {
              bVar15 = 0;
            }
            bVar10 = 0xff;
            if (*psVar13 != *psVar11) {
              bVar10 = 0;
            }
            pbVar8[1] = bVar15 ^ bVar1;
            *pbVar8 = bVar10 ^ bVar1;
            bVar15 = 0xff;
            if (psVar13[3] != psVar11[3]) {
              bVar15 = 0;
            }
            bVar10 = 0xff;
            if (psVar13[2] != psVar11[2]) {
              bVar10 = 0;
            }
            pbVar8[3] = bVar15 ^ bVar1;
            pbVar8[2] = bVar10 ^ bVar1;
            psVar11 = psVar11 + 4;
            psVar13 = psVar13 + 4;
            pbVar8 = pbVar8 + 4;
          } while (iVar2 < iVar6 + -3);
          iVar2 = (iVar6 - 4U & 0xfffffffc) + 4;
        }
        if (iVar2 < iVar6) {
          pbVar8 = (byte *)(iVar2 + param_5);
          psVar11 = (short *)(iVar2 * 2 + param_3);
          psVar13 = (short *)(local_40 + iVar2 * 2);
          do {
            bVar15 = 0xff;
            if (*psVar13 != *psVar11) {
              bVar15 = 0;
            }
            pbVar9 = pbVar8 + 1;
            *pbVar8 = bVar16 ^ bVar15;
            pbVar8 = pbVar9;
            psVar11 = psVar11 + 1;
            psVar13 = psVar13 + 1;
          } while (pbVar9 != (byte *)(param_5 + iVar6));
        }
        local_40 = local_40 + param_2 * 2;
        param_3 = param_3 + param_4 * 2;
        param_5 = param_5 + param_6;
        local_38 = local_38 + -1;
      } while (local_38 != 0);
      return;
    }
    uVar4 = param_2;
    param_1 = param_3;
    param_2 = param_4;
    if (iVar2 == 1) {
      bVar16 = 0;
      bVar1 = 0;
    }
    else {
      bVar16 = 0xff;
      bVar1 = 0xff;
    }
  }
  if (local_38 == 0) {
    return;
  }
  do {
    if (iVar6 + -3 < 1) {
      iVar2 = 0;
    }
    else {
      if (iVar6 < 0x14) {
        iVar2 = 0;
      }
      else {
        iVar2 = 0;
        iVar3 = param_1 + 0x2e;
        iVar5 = param_5 + 0x17;
        iVar7 = local_40 + 0x2e;
        do {
          iVar2 = iVar2 + 0x10;
          bVar15 = 0xff;
          if (*(ushort *)(iVar7 + -0x2c) <= *(ushort *)(iVar3 + -0x2c)) {
            bVar15 = 0;
          }
          HintPreloadData(iVar7);
          bVar10 = 0xff;
          if (*(ushort *)(iVar7 + -0x2e) <= *(ushort *)(iVar3 + -0x2e)) {
            bVar10 = 0;
          }
          HintPreloadData(iVar3);
          *(byte *)(iVar5 + -0x16) = bVar15 ^ bVar1;
          *(byte *)(iVar5 + -0x17) = bVar10 ^ bVar1;
          bVar15 = 0xff;
          if (*(ushort *)(iVar7 + -0x28) <= *(ushort *)(iVar3 + -0x28)) {
            bVar15 = 0;
          }
          HintPreloadData(iVar5);
          bVar10 = 0xff;
          if (*(ushort *)(iVar7 + -0x2a) <= *(ushort *)(iVar3 + -0x2a)) {
            bVar10 = 0;
          }
          *(byte *)(iVar5 + -0x14) = bVar15 ^ bVar1;
          *(byte *)(iVar5 + -0x15) = bVar10 ^ bVar1;
          bVar15 = 0xff;
          if (*(ushort *)(iVar7 + -0x24) <= *(ushort *)(iVar3 + -0x24)) {
            bVar15 = 0;
          }
          bVar10 = 0xff;
          if (*(ushort *)(iVar7 + -0x26) <= *(ushort *)(iVar3 + -0x26)) {
            bVar10 = 0;
          }
          *(byte *)(iVar5 + -0x12) = bVar15 ^ bVar1;
          *(byte *)(iVar5 + -0x13) = bVar10 ^ bVar1;
          bVar15 = 0xff;
          if (*(ushort *)(iVar7 + -0x20) <= *(ushort *)(iVar3 + -0x20)) {
            bVar15 = 0;
          }
          bVar10 = 0xff;
          if (*(ushort *)(iVar7 + -0x22) <= *(ushort *)(iVar3 + -0x22)) {
            bVar10 = 0;
          }
          *(byte *)(iVar5 + -0x10) = bVar15 ^ bVar1;
          *(byte *)(iVar5 + -0x11) = bVar10 ^ bVar1;
          bVar15 = 0xff;
          if (*(ushort *)(iVar7 + -0x1e) <= *(ushort *)(iVar3 + -0x1e)) {
            bVar15 = 0;
          }
          bVar10 = 0xff;
          if (*(ushort *)(iVar7 + -0x1c) <= *(ushort *)(iVar3 + -0x1c)) {
            bVar10 = 0;
          }
          *(byte *)(iVar5 + -0xf) = bVar15 ^ bVar1;
          *(byte *)(iVar5 + -0xe) = bVar10 ^ bVar1;
          bVar15 = 0xff;
          if (*(ushort *)(iVar7 + -0x18) <= *(ushort *)(iVar3 + -0x18)) {
            bVar15 = 0;
          }
          bVar10 = 0xff;
          if (*(ushort *)(iVar7 + -0x1a) <= *(ushort *)(iVar3 + -0x1a)) {
            bVar10 = 0;
          }
          *(byte *)(iVar5 + -0xc) = bVar15 ^ bVar1;
          *(byte *)(iVar5 + -0xd) = bVar10 ^ bVar1;
          bVar15 = 0xff;
          if (*(ushort *)(iVar7 + -0x14) <= *(ushort *)(iVar3 + -0x14)) {
            bVar15 = 0;
          }
          bVar10 = 0xff;
          if (*(ushort *)(iVar7 + -0x16) <= *(ushort *)(iVar3 + -0x16)) {
            bVar10 = 0;
          }
          *(byte *)(iVar5 + -10) = bVar15 ^ bVar1;
          *(byte *)(iVar5 + -0xb) = bVar10 ^ bVar1;
          bVar15 = 0xff;
          if (*(ushort *)(iVar7 + -0x10) <= *(ushort *)(iVar3 + -0x10)) {
            bVar15 = 0;
          }
          bVar10 = 0xff;
          if (*(ushort *)(iVar7 + -0x12) <= *(ushort *)(iVar3 + -0x12)) {
            bVar10 = 0;
          }
          *(byte *)(iVar5 + -8) = bVar15 ^ bVar1;
          *(byte *)(iVar5 + -9) = bVar10 ^ bVar1;
          iVar3 = iVar3 + 0x20;
          iVar5 = iVar5 + 0x10;
          iVar7 = iVar7 + 0x20;
        } while (iVar2 != (iVar6 - 0x14U & 0xfffffff0) + 0x10);
      }
      puVar12 = (ushort *)(iVar2 * 2 + param_1);
      puVar14 = (ushort *)(local_40 + iVar2 * 2);
      pbVar8 = (byte *)(param_5 + iVar2);
      do {
        iVar2 = iVar2 + 4;
        bVar15 = 0xff;
        if (puVar14[1] <= puVar12[1]) {
          bVar15 = 0;
        }
        bVar10 = 0xff;
        if (*puVar14 <= *puVar12) {
          bVar10 = 0;
        }
        pbVar8[1] = bVar15 ^ bVar1;
        *pbVar8 = bVar10 ^ bVar1;
        bVar15 = 0xff;
        if (puVar14[3] <= puVar12[3]) {
          bVar15 = 0;
        }
        bVar10 = 0xff;
        if (puVar14[2] <= puVar12[2]) {
          bVar10 = 0;
        }
        pbVar8[3] = bVar15 ^ bVar1;
        pbVar8[2] = bVar10 ^ bVar1;
        puVar12 = puVar12 + 4;
        puVar14 = puVar14 + 4;
        pbVar8 = pbVar8 + 4;
      } while (iVar2 < iVar6 + -3);
      iVar2 = (iVar6 - 4U & 0xfffffffc) + 4;
    }
    if (iVar2 < iVar6) {
      pbVar8 = (byte *)(iVar2 + param_5);
      puVar12 = (ushort *)(iVar2 * 2 + param_1);
      puVar14 = (ushort *)(local_40 + iVar2 * 2);
      do {
        bVar15 = 0xff;
        if (*puVar14 <= *puVar12) {
          bVar15 = 0;
        }
        pbVar9 = pbVar8 + 1;
        *pbVar8 = bVar16 ^ bVar15;
        pbVar8 = pbVar9;
        puVar12 = puVar12 + 1;
        puVar14 = puVar14 + 1;
      } while (pbVar9 != (byte *)(param_5 + iVar6));
    }
    local_40 = local_40 + uVar4 * 2;
    param_1 = param_1 + param_2 * 2;
    param_5 = param_5 + param_6;
    local_38 = local_38 + -1;
  } while (local_38 != 0);
  return;
}

