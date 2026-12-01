// rea decompile_all
// name: FUN_002bb508
// address: 0x2bb508
// body: available
// range: 0x2bb508-0x2bb679 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002bb508(int param_1,uint param_2,short *param_3,uint param_4,undefined2 *param_5,
                 uint param_6,int *param_7)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  short *psVar5;
  short *psVar4;
  int iVar6;
  undefined2 uVar7;
  undefined2 *puVar8;
  int iVar9;
  int iVar10;
  short *psVar11;
  
  iVar6 = param_7[1];
  param_7[1] = iVar6 + -1;
  if (iVar6 != 0) {
    iVar9 = *param_7;
    uVar2 = iVar9 - 4U >> 2;
    iVar6 = iVar6 + -2;
    while( true ) {
      if (iVar9 < 4) {
        iVar10 = 0;
      }
      else {
        iVar10 = param_1 + 0x26;
        puVar8 = param_5;
        psVar4 = param_3;
        do {
          iVar3 = (int)*(short *)(iVar10 + -0x26) - (int)*psVar4;
          if (iVar3 < 0) {
            iVar3 = -iVar3;
          }
          if (iVar3 < 0x8000) {
            uVar1 = (undefined2)iVar3;
          }
          else if ((int)*(short *)(iVar10 + -0x26) == (int)*psVar4) {
            uVar1 = 0x8000;
          }
          else {
            uVar1 = 0x7fff;
          }
          iVar3 = (int)*(short *)(iVar10 + -0x24) - (int)psVar4[1];
          if (iVar3 < 0) {
            iVar3 = -iVar3;
          }
          if (iVar3 < 0x8000) {
            uVar7 = (undefined2)iVar3;
          }
          else if ((int)*(short *)(iVar10 + -0x24) == (int)psVar4[1]) {
            uVar7 = 0x8000;
          }
          else {
            uVar7 = 0x7fff;
          }
          *puVar8 = uVar1;
          puVar8[1] = uVar7;
          iVar3 = (int)*(short *)(iVar10 + -0x22) - (int)psVar4[2];
          if (iVar3 < 0) {
            iVar3 = -iVar3;
          }
          if (iVar3 < 0x8000) {
            uVar1 = (undefined2)iVar3;
          }
          else if ((int)*(short *)(iVar10 + -0x22) == (int)psVar4[2]) {
            uVar1 = 0x8000;
          }
          else {
            uVar1 = 0x7fff;
          }
          HintPreloadData(iVar10);
          iVar3 = (int)*(short *)(iVar10 + -0x20) - (int)psVar4[3];
          if (iVar3 < 0) {
            iVar3 = -iVar3;
          }
          if (iVar3 < 0x8000) {
            uVar7 = (undefined2)iVar3;
          }
          else if ((int)*(short *)(iVar10 + -0x20) == (int)psVar4[3]) {
            uVar7 = 0x8000;
          }
          else {
            uVar7 = 0x7fff;
          }
          iVar10 = iVar10 + 8;
          puVar8[2] = uVar1;
          puVar8[3] = uVar7;
          psVar4 = psVar4 + 4;
          puVar8 = puVar8 + 4;
        } while (param_1 + uVar2 * 8 + 0x2e != iVar10);
        iVar10 = (uVar2 + 1) * 4;
      }
      if (iVar10 < iVar9) {
        psVar4 = (short *)(param_1 + iVar10 * 2);
        puVar8 = param_5 + iVar10;
        psVar11 = param_3 + iVar10;
        do {
          psVar5 = psVar4 + 1;
          iVar10 = (int)*psVar4 - (int)*psVar11;
          if (iVar10 < 0) {
            iVar10 = -iVar10;
          }
          uVar1 = (undefined2)iVar10;
          if (0x7fff < iVar10) {
            if ((int)*psVar4 == (int)*psVar11) {
              uVar1 = 0x8000;
            }
            else {
              uVar1 = 0x7fff;
            }
          }
          *puVar8 = uVar1;
          psVar4 = psVar5;
          puVar8 = puVar8 + 1;
          psVar11 = psVar11 + 1;
        } while ((short *)(param_1 + iVar9 * 2) != psVar5);
      }
      param_1 = param_1 + (param_2 & 0xfffffffe);
      param_3 = (short *)((int)param_3 + (param_4 & 0xfffffffe));
      param_5 = (undefined2 *)((int)param_5 + (param_6 & 0xfffffffe));
      param_7[1] = iVar6;
      if (iVar6 == -1) break;
      iVar6 = iVar6 + -1;
    }
  }
  return;
}

