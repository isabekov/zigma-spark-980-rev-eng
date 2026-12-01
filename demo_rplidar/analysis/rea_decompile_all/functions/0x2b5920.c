// rea decompile_all
// name: FUN_002b5920
// address: 0x2b5920
// body: available
// range: 0x2b5920-0x2b5a57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b5920(ushort *param_1,uint param_2,int param_3,uint param_4,ushort *param_5,uint param_6
                 ,undefined1 *param_7,int param_8,int *param_9)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  ushort *puVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  int iVar9;
  ushort *puVar10;
  int iVar11;
  
  iVar9 = param_9[1];
  iVar11 = *param_9;
  if (iVar9 != 0) {
    iVar3 = (iVar11 - 4U & 0xfffffffc) + 4;
    do {
      if (iVar11 < 4) {
        iVar4 = 0;
      }
      else {
        iVar4 = param_3 + 0x26;
        puVar1 = param_7;
        puVar5 = param_1;
        puVar10 = param_5;
        do {
          if (*puVar5 < *(ushort *)(iVar4 + -0x26)) {
            uVar8 = 0;
          }
          else if (*puVar10 < *puVar5) {
            uVar8 = 0;
          }
          else {
            uVar8 = 0xff;
          }
          if (puVar5[1] < *(ushort *)(iVar4 + -0x24)) {
            uVar7 = 0;
          }
          else if (puVar10[1] < puVar5[1]) {
            uVar7 = 0;
          }
          else {
            uVar7 = 0xff;
          }
          *puVar1 = uVar8;
          puVar1[1] = uVar7;
          if (puVar5[2] < *(ushort *)(iVar4 + -0x22)) {
            uVar8 = 0;
          }
          else if (puVar10[2] < puVar5[2]) {
            uVar8 = 0;
          }
          else {
            uVar8 = 0xff;
          }
          HintPreloadData(iVar4);
          if (puVar5[3] < *(ushort *)(iVar4 + -0x20)) {
            uVar7 = 0;
          }
          else if (puVar10[3] < puVar5[3]) {
            uVar7 = 0;
          }
          else {
            uVar7 = 0xff;
          }
          puVar1[2] = uVar8;
          puVar2 = puVar1 + 4;
          puVar1[3] = uVar7;
          puVar5 = puVar5 + 4;
          puVar10 = puVar10 + 4;
          iVar4 = iVar4 + 8;
          puVar1 = puVar2;
        } while (puVar2 != param_7 + iVar3);
        iVar4 = iVar3;
      }
      if (iVar4 < iVar11) {
        puVar6 = param_5 + iVar4;
        puVar1 = param_7 + iVar4;
        puVar5 = param_1 + iVar4;
        puVar10 = (ushort *)(param_3 + iVar4 * 2);
        do {
          uVar8 = 0;
          if (*puVar10 <= *puVar5) {
            if (*puVar6 < *puVar5) {
              uVar8 = 0;
            }
            else {
              uVar8 = 0xff;
            }
          }
          puVar2 = puVar1 + 1;
          *puVar1 = uVar8;
          puVar6 = puVar6 + 1;
          puVar1 = puVar2;
          puVar5 = puVar5 + 1;
          puVar10 = puVar10 + 1;
        } while (param_7 + iVar11 != puVar2);
      }
      iVar9 = iVar9 + -1;
      param_1 = (ushort *)((int)param_1 + (param_2 & 0xfffffffe));
      param_3 = param_3 + (param_4 & 0xfffffffe);
      param_5 = (ushort *)((int)param_5 + (param_6 & 0xfffffffe));
      param_7 = param_7 + param_8;
    } while (iVar9 != 0);
  }
  return;
}

