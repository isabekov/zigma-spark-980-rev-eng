// rea decompile_all
// name: FUN_002ae2fc
// address: 0x2ae2fc
// body: available
// range: 0x2ae2fc-0x2ae417 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ae2fc(int param_1,uint param_2,int param_3,uint param_4,int param_5,int param_6,
                 int *param_7,int *param_8)

{
  short *psVar1;
  short *psVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  short *psVar10;
  short *psVar11;
  byte *pbVar12;
  bool bVar13;
  
  param_4 = param_4 >> 1;
  param_2 = param_2 >> 1;
  iVar8 = *param_8;
  if (iVar8 - 2U < 2) {
    bVar4 = 0xff;
    if (iVar8 != 2) {
      bVar4 = 0;
    }
    iVar6 = param_1;
    uVar3 = param_2;
    param_1 = param_3;
    param_2 = param_4;
  }
  else {
    if (iVar8 != 4 && iVar8 != 1) {
      if (iVar8 != 5 && iVar8 != 0) {
        return;
      }
      iVar9 = param_7[1];
      iVar6 = iVar9 + -1;
      param_7[1] = iVar6;
      if (iVar9 == 0) {
        return;
      }
      psVar10 = (short *)(param_3 + -2);
      iVar9 = *param_7;
      psVar11 = (short *)(param_1 + -2);
      pbVar12 = (byte *)(param_5 + -1);
      do {
        if (0 < iVar9) {
          iVar6 = 0;
          psVar1 = psVar10;
          psVar2 = psVar11;
          pbVar7 = pbVar12;
          do {
            psVar2 = psVar2 + 1;
            iVar6 = iVar6 + 1;
            psVar1 = psVar1 + 1;
            bVar4 = 0xff;
            if (*psVar2 != *psVar1) {
              bVar4 = 0;
            }
            pbVar7 = pbVar7 + 1;
            *pbVar7 = bVar4 ^ -(iVar8 != 0);
            iVar9 = *param_7;
          } while (iVar6 < iVar9);
          iVar6 = param_7[1];
        }
        psVar11 = psVar11 + param_2;
        psVar10 = psVar10 + param_4;
        pbVar12 = pbVar12 + param_6;
        param_7[1] = iVar6 + -1;
        bVar13 = iVar6 != 0;
        iVar6 = iVar6 + -1;
      } while (bVar13);
      return;
    }
    bVar4 = 0;
    iVar6 = param_3;
    uVar3 = param_4;
    if (iVar8 != 1) {
      bVar4 = 0xff;
    }
  }
  iVar9 = param_7[1];
  iVar8 = iVar9 + -1;
  param_7[1] = iVar8;
  if (iVar9 == 0) {
    return;
  }
  psVar10 = (short *)(param_1 + -2);
  iVar9 = *param_7;
  psVar11 = (short *)(iVar6 + -2);
  pbVar12 = (byte *)(param_5 + -1);
  do {
    if (0 < iVar9) {
      iVar8 = 0;
      psVar1 = psVar11;
      psVar2 = psVar10;
      pbVar7 = pbVar12;
      do {
        psVar2 = psVar2 + 1;
        iVar8 = iVar8 + 1;
        psVar1 = psVar1 + 1;
        bVar5 = 0xff;
        if (*psVar2 <= *psVar1) {
          bVar5 = 0;
        }
        pbVar7 = pbVar7 + 1;
        *pbVar7 = bVar5 ^ bVar4;
        iVar9 = *param_7;
      } while (iVar8 < iVar9);
      iVar8 = param_7[1];
    }
    psVar10 = psVar10 + param_2;
    psVar11 = psVar11 + uVar3;
    pbVar12 = pbVar12 + param_6;
    param_7[1] = iVar8 + -1;
    bVar13 = iVar8 != 0;
    iVar8 = iVar8 + -1;
  } while (bVar13);
  return;
}

