// rea decompile_all
// name: FUN_002ae1ec
// address: 0x2ae1ec
// body: available
// range: 0x2ae1ec-0x2ae2f9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ae1ec(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int *param_7,int *param_8)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  char *pcVar8;
  byte *pbVar9;
  char *pcVar10;
  byte *pbVar11;
  char *pcVar12;
  byte *pbVar13;
  byte *pbVar14;
  char *pcVar15;
  byte *pbVar16;
  bool bVar17;
  
  iVar5 = *param_8;
  if (iVar5 - 2U < 2) {
    bVar1 = 0xff;
    if (iVar5 != 2) {
      bVar1 = 0;
    }
    iVar7 = param_1;
    iVar3 = param_2;
    param_2 = param_4;
    param_1 = param_3;
  }
  else {
    if (iVar5 != 4 && iVar5 != 1) {
      if (iVar5 != 5 && iVar5 != 0) {
        return;
      }
      iVar3 = param_7[1];
      iVar7 = iVar3 + -1;
      param_7[1] = iVar7;
      if (iVar3 == 0) {
        return;
      }
      pcVar12 = (char *)(param_1 + -1);
      iVar3 = *param_7;
      pcVar15 = (char *)(param_3 + -1);
      pbVar13 = (byte *)(param_5 + -1);
      do {
        if (0 < iVar3) {
          iVar7 = 0;
          pcVar8 = pcVar12;
          pcVar10 = pcVar15;
          pbVar14 = pbVar13;
          do {
            pcVar8 = pcVar8 + 1;
            iVar7 = iVar7 + 1;
            pcVar10 = pcVar10 + 1;
            bVar1 = 0xff;
            if (*pcVar8 != *pcVar10) {
              bVar1 = 0;
            }
            pbVar14 = pbVar14 + 1;
            *pbVar14 = bVar1 ^ -(iVar5 != 0);
            iVar3 = *param_7;
          } while (iVar7 < iVar3);
          iVar7 = param_7[1];
        }
        pcVar12 = pcVar12 + param_2;
        pcVar15 = pcVar15 + param_4;
        pbVar13 = pbVar13 + param_6;
        param_7[1] = iVar7 + -1;
        bVar17 = iVar7 != 0;
        iVar7 = iVar7 + -1;
      } while (bVar17);
      return;
    }
    bVar1 = 0;
    iVar7 = param_3;
    iVar3 = param_4;
    if (iVar5 != 1) {
      bVar1 = 0xff;
    }
  }
  iVar4 = param_7[1];
  iVar5 = iVar4 + -1;
  param_7[1] = iVar5;
  if (iVar4 == 0) {
    return;
  }
  pbVar13 = (byte *)(iVar7 + -1);
  iVar7 = *param_7;
  pbVar16 = (byte *)(param_1 + -1);
  pbVar14 = (byte *)(param_5 + -1);
  do {
    if (0 < iVar7) {
      iVar5 = 0;
      pbVar6 = pbVar16;
      pbVar9 = pbVar13;
      pbVar11 = pbVar14;
      do {
        pbVar6 = pbVar6 + 1;
        iVar5 = iVar5 + 1;
        pbVar9 = pbVar9 + 1;
        bVar2 = 0xff;
        if (*pbVar6 <= *pbVar9) {
          bVar2 = 0;
        }
        pbVar11 = pbVar11 + 1;
        *pbVar11 = bVar1 ^ bVar2;
        iVar7 = *param_7;
      } while (iVar5 < iVar7);
      iVar5 = param_7[1];
    }
    pbVar16 = pbVar16 + param_2;
    pbVar13 = pbVar13 + iVar3;
    pbVar14 = pbVar14 + param_6;
    param_7[1] = iVar5 + -1;
    bVar17 = iVar5 != 0;
    iVar5 = iVar5 + -1;
  } while (bVar17);
  return;
}

