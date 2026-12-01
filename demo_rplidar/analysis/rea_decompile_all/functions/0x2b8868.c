// rea decompile_all
// name: FUN_002b8868
// address: 0x2b8868
// body: available
// range: 0x2b8868-0x2b89d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b8868(int param_1,uint param_2,short *param_3,uint param_4,undefined2 *param_5,
                 uint param_6,int *param_7)

{
  uint uVar1;
  int iVar2;
  short *psVar3;
  short *psVar4;
  int iVar5;
  undefined2 uVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined2 uVar9;
  short *psVar10;
  int iVar11;
  
  iVar5 = param_7[1];
  param_7[1] = iVar5 + -1;
  if (iVar5 != 0) {
    iVar11 = *param_7;
    uVar1 = iVar11 - 4U >> 2;
    iVar5 = iVar5 + -2;
    while( true ) {
      if (iVar11 < 4) {
        iVar7 = 0;
      }
      else {
        iVar7 = param_1 + 0x26;
        puVar8 = param_5;
        psVar3 = param_3;
        do {
          iVar2 = (int)*(short *)(iVar7 + -0x26) - (int)*psVar3;
          if (iVar2 + 0x8000U < 0x10000) {
            uVar9 = (undefined2)iVar2;
          }
          else if (iVar2 < 1) {
            uVar9 = 0x8000;
          }
          else {
            uVar9 = 0x7fff;
          }
          iVar2 = (int)*(short *)(iVar7 + -0x24) - (int)psVar3[1];
          if (iVar2 + 0x8000U < 0x10000) {
            uVar6 = (undefined2)iVar2;
          }
          else if (iVar2 < 1) {
            uVar6 = 0x8000;
          }
          else {
            uVar6 = 0x7fff;
          }
          *puVar8 = uVar9;
          puVar8[1] = uVar6;
          iVar2 = (int)*(short *)(iVar7 + -0x22) - (int)psVar3[2];
          if (iVar2 + 0x8000U < 0x10000) {
            uVar9 = (undefined2)iVar2;
          }
          else if (iVar2 < 1) {
            uVar9 = 0x8000;
          }
          else {
            uVar9 = 0x7fff;
          }
          HintPreloadData(iVar7);
          iVar2 = (int)*(short *)(iVar7 + -0x20) - (int)psVar3[3];
          if (iVar2 + 0x8000U < 0x10000) {
            uVar6 = (undefined2)iVar2;
          }
          else if (iVar2 < 1) {
            uVar6 = 0x8000;
          }
          else {
            uVar6 = 0x7fff;
          }
          iVar7 = iVar7 + 8;
          puVar8[2] = uVar9;
          puVar8[3] = uVar6;
          psVar3 = psVar3 + 4;
          puVar8 = puVar8 + 4;
        } while (param_1 + uVar1 * 8 + 0x2e != iVar7);
        iVar7 = (uVar1 + 1) * 4;
      }
      if (iVar7 < iVar11) {
        psVar3 = (short *)(param_1 + iVar7 * 2);
        puVar8 = param_5 + iVar7;
        psVar10 = param_3 + iVar7;
        do {
          psVar4 = psVar3 + 1;
          iVar7 = (int)*psVar3 - (int)*psVar10;
          uVar9 = (undefined2)iVar7;
          if (0xffff < iVar7 + 0x8000U) {
            if (iVar7 < 1) {
              uVar9 = 0x8000;
            }
            else {
              uVar9 = 0x7fff;
            }
          }
          *puVar8 = uVar9;
          psVar3 = psVar4;
          puVar8 = puVar8 + 1;
          psVar10 = psVar10 + 1;
        } while ((short *)(param_1 + iVar11 * 2) != psVar4);
      }
      param_1 = param_1 + (param_2 & 0xfffffffe);
      param_3 = (short *)((int)param_3 + (param_4 & 0xfffffffe));
      param_5 = (undefined2 *)((int)param_5 + (param_6 & 0xfffffffe));
      param_7[1] = iVar5;
      if (iVar5 == -1) break;
      iVar5 = iVar5 + -1;
    }
  }
  return;
}

