// rea decompile_all
// name: FUN_002b5b9c
// address: 0x2b5b9c
// body: available
// range: 0x2b5b9c-0x2b5ce3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b5b9c(int *param_1,uint param_2,int param_3,uint param_4,int *param_5,uint param_6,
                 undefined1 *param_7,int param_8,int *param_9)

{
  undefined1 uVar1;
  int *piVar2;
  int *piVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  
  iVar10 = param_9[1];
  iVar11 = *param_9;
  if (iVar10 != 0) {
    iVar7 = (iVar11 - 4U & 0xfffffffc) + 4;
    do {
      if (iVar11 < 4) {
        iVar8 = 0;
      }
      else {
        iVar8 = param_3 + 0x4c;
        piVar2 = param_1;
        puVar4 = param_7;
        piVar9 = param_5;
        do {
          if (*piVar2 < *(int *)(iVar8 + -0x4c)) {
            uVar6 = 0;
          }
          else if (*piVar9 < *piVar2) {
            uVar6 = 0;
          }
          else {
            uVar6 = 0xff;
          }
          if (piVar2[1] < *(int *)(iVar8 + -0x48)) {
            uVar1 = 0;
          }
          else if (piVar9[1] < piVar2[1]) {
            uVar1 = 0;
          }
          else {
            uVar1 = 0xff;
          }
          *puVar4 = uVar6;
          puVar4[1] = uVar1;
          if (piVar2[2] < *(int *)(iVar8 + -0x44)) {
            uVar6 = 0;
          }
          else if (piVar9[2] < piVar2[2]) {
            uVar6 = 0;
          }
          else {
            uVar6 = 0xff;
          }
          HintPreloadData(iVar8);
          if (piVar2[3] < *(int *)(iVar8 + -0x40)) {
            uVar1 = 0;
          }
          else if (piVar9[3] < piVar2[3]) {
            uVar1 = 0;
          }
          else {
            uVar1 = 0xff;
          }
          puVar4[2] = uVar6;
          puVar5 = puVar4 + 4;
          puVar4[3] = uVar1;
          piVar2 = piVar2 + 4;
          piVar9 = piVar9 + 4;
          iVar8 = iVar8 + 0x10;
          puVar4 = puVar5;
        } while (puVar5 != param_7 + iVar7);
        iVar8 = iVar7;
      }
      if (iVar8 < iVar11) {
        piVar3 = param_5 + iVar8;
        puVar4 = param_7 + iVar8;
        piVar2 = param_1 + iVar8;
        piVar9 = (int *)(param_3 + iVar8 * 4);
        do {
          uVar6 = 0;
          if (*piVar9 <= *piVar2) {
            if (*piVar3 < *piVar2) {
              uVar6 = 0;
            }
            else {
              uVar6 = 0xff;
            }
          }
          puVar5 = puVar4 + 1;
          *puVar4 = uVar6;
          piVar3 = piVar3 + 1;
          puVar4 = puVar5;
          piVar2 = piVar2 + 1;
          piVar9 = piVar9 + 1;
        } while (puVar5 != param_7 + iVar11);
      }
      param_1 = (int *)((int)param_1 + (param_2 & 0xfffffffc));
      param_3 = param_3 + (param_4 & 0xfffffffc);
      param_5 = (int *)((int)param_5 + (param_6 & 0xfffffffc));
      param_7 = param_7 + param_8;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
  return;
}

