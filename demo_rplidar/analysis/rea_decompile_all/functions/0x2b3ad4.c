// rea decompile_all
// name: FUN_002b3ad4
// address: 0x2b3ad4
// body: available
// range: 0x2b3ad4-0x2b3d45 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b3ad4(char *param_1,int param_2,char *param_3,int param_4,byte *param_5,int param_6,
                 int *param_7,int *param_8)

{
  char *pcVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  byte *pbVar8;
  char *pcVar9;
  char *pcVar10;
  byte bVar11;
  byte bVar12;
  int iVar13;
  int local_38;
  int local_34;
  
  iVar13 = *param_8;
  iVar4 = *param_7;
  iVar5 = param_7[1];
  if (iVar13 - 2U < 2) {
    pcVar1 = param_3;
    local_38 = param_4;
    local_34 = param_2;
    if (iVar13 == 2) {
      bVar11 = 0xff;
      bVar12 = 0xff;
    }
    else {
      bVar11 = 0;
      bVar12 = 0;
    }
  }
  else {
    if (iVar13 != 4 && iVar13 != 1) {
      if (iVar13 != 5 && iVar13 != 0) {
        return;
      }
      bVar11 = 0;
      bVar12 = 0;
      if (iVar13 != 0) {
        bVar11 = 0xff;
        bVar12 = 0xff;
      }
      iVar13 = iVar5 + -1;
      if (iVar5 == 0) {
        return;
      }
      iVar5 = (iVar4 - 4U & 0xfffffffc) + 4;
      do {
        if (iVar4 < 4) {
          iVar7 = 0;
        }
        else {
          pcVar1 = param_1;
          pbVar8 = param_5;
          pcVar6 = param_3;
          do {
            pcVar9 = pcVar1 + 4;
            bVar2 = 0xff;
            if (pcVar1[1] != pcVar6[1]) {
              bVar2 = 0;
            }
            bVar3 = 0xff;
            if (*pcVar1 != *pcVar6) {
              bVar3 = 0;
            }
            pbVar8[1] = bVar2 ^ bVar12;
            *pbVar8 = bVar3 ^ bVar12;
            bVar2 = 0xff;
            if (pcVar1[3] != pcVar6[3]) {
              bVar2 = 0;
            }
            bVar3 = 0xff;
            if (pcVar1[2] != pcVar6[2]) {
              bVar3 = 0;
            }
            pbVar8[3] = bVar2 ^ bVar12;
            pbVar8[2] = bVar3 ^ bVar12;
            pcVar1 = pcVar9;
            pbVar8 = pbVar8 + 4;
            pcVar6 = pcVar6 + 4;
          } while (param_1 + iVar5 != pcVar9);
          iVar7 = iVar5;
        }
        if (iVar7 < iVar4) {
          pcVar1 = param_1 + iVar7;
          pbVar8 = param_5 + iVar7;
          pcVar6 = param_3 + iVar7;
          do {
            pcVar9 = pcVar1 + 1;
            bVar2 = 0xff;
            if (*pcVar1 != *pcVar6) {
              bVar2 = 0;
            }
            *pbVar8 = bVar11 ^ bVar2;
            pcVar1 = pcVar9;
            pbVar8 = pbVar8 + 1;
            pcVar6 = pcVar6 + 1;
          } while (param_1 + iVar4 != pcVar9);
        }
        iVar13 = iVar13 + -1;
        param_1 = param_1 + param_2;
        param_3 = param_3 + param_4;
        param_5 = param_5 + param_6;
      } while (iVar13 != -1);
      return;
    }
    pcVar1 = param_1;
    param_1 = param_3;
    local_38 = param_2;
    local_34 = param_4;
    if (iVar13 == 1) {
      bVar11 = 0;
      bVar12 = 0;
    }
    else {
      bVar11 = 0xff;
      bVar12 = 0xff;
    }
  }
  iVar13 = iVar5 + -1;
  if (iVar5 == 0) {
    return;
  }
  iVar5 = (iVar4 - 4U & 0xfffffffc) + 4;
  do {
    if (iVar4 < 4) {
      iVar7 = 0;
    }
    else {
      pcVar6 = pcVar1;
      pbVar8 = param_5;
      pcVar9 = param_1;
      do {
        pcVar10 = pcVar6 + 4;
        bVar2 = 0xff;
        if (pcVar6[1] <= pcVar9[1]) {
          bVar2 = 0;
        }
        bVar3 = 0xff;
        if (*pcVar6 <= *pcVar9) {
          bVar3 = 0;
        }
        pbVar8[1] = bVar2 ^ bVar12;
        *pbVar8 = bVar3 ^ bVar12;
        bVar2 = 0xff;
        if (pcVar6[3] <= pcVar9[3]) {
          bVar2 = 0;
        }
        bVar3 = 0xff;
        if (pcVar6[2] <= pcVar9[2]) {
          bVar3 = 0;
        }
        pbVar8[3] = bVar2 ^ bVar12;
        pbVar8[2] = bVar3 ^ bVar12;
        pcVar6 = pcVar10;
        pbVar8 = pbVar8 + 4;
        pcVar9 = pcVar9 + 4;
      } while (pcVar1 + iVar5 != pcVar10);
      iVar7 = iVar5;
    }
    if (iVar7 < iVar4) {
      pcVar6 = pcVar1 + iVar7;
      pbVar8 = param_5 + iVar7;
      pcVar9 = param_1 + iVar7;
      do {
        pcVar10 = pcVar6 + 1;
        bVar2 = 0xff;
        if (*pcVar6 <= *pcVar9) {
          bVar2 = 0;
        }
        *pbVar8 = bVar11 ^ bVar2;
        pcVar6 = pcVar10;
        pbVar8 = pbVar8 + 1;
        pcVar9 = pcVar9 + 1;
      } while (pcVar1 + iVar4 != pcVar10);
    }
    iVar13 = iVar13 + -1;
    pcVar1 = pcVar1 + local_38;
    param_1 = param_1 + local_34;
    param_5 = param_5 + param_6;
  } while (iVar13 != -1);
  return;
}

