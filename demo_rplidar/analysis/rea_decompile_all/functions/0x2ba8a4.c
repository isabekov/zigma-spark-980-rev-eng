// rea decompile_all
// name: FUN_002ba8a4
// address: 0x2ba8a4
// body: available
// range: 0x2ba8a4-0x2ba98d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ba8a4(int param_1,uint param_2,int *param_3,uint param_4,int *param_5,uint param_6,
                 int *param_7)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  
  iVar4 = param_7[1];
  param_7[1] = iVar4 + -1;
  if (iVar4 != 0) {
    iVar4 = *param_7;
    do {
      if (iVar4 < 4) {
        iVar1 = 0;
      }
      else {
        iVar1 = 0;
        iVar2 = param_1 + 0x5c;
        piVar3 = param_5;
        piVar5 = param_3;
        do {
          iVar1 = iVar1 + 4;
          iVar4 = *(int *)(iVar2 + -0x5c);
          iVar7 = *piVar5;
          HintPreloadData(iVar2);
          iVar6 = *(int *)(iVar2 + -0x58);
          if (piVar5[1] <= *(int *)(iVar2 + -0x58)) {
            iVar6 = piVar5[1];
          }
          piVar3[1] = iVar6;
          if (iVar7 <= iVar4) {
            iVar4 = iVar7;
          }
          *piVar3 = iVar4;
          iVar4 = *(int *)(iVar2 + -0x54);
          iVar7 = piVar5[2];
          iVar6 = *(int *)(iVar2 + -0x50);
          if (piVar5[3] <= *(int *)(iVar2 + -0x50)) {
            iVar6 = piVar5[3];
          }
          piVar3[3] = iVar6;
          if (iVar7 <= iVar4) {
            iVar4 = iVar7;
          }
          piVar3[2] = iVar4;
          iVar4 = *param_7;
          iVar2 = iVar2 + 0x10;
          piVar3 = piVar3 + 4;
          piVar5 = piVar5 + 4;
        } while (iVar1 < iVar4 + -3);
      }
      if (iVar1 < iVar4) {
        piVar3 = param_5 + iVar1;
        piVar5 = param_3 + iVar1;
        piVar8 = (int *)(param_1 + iVar1 * 4);
        do {
          iVar1 = iVar1 + 1;
          iVar4 = *piVar8;
          if (*piVar5 <= *piVar8) {
            iVar4 = *piVar5;
          }
          *piVar3 = iVar4;
          iVar4 = *param_7;
          piVar3 = piVar3 + 1;
          piVar5 = piVar5 + 1;
          piVar8 = piVar8 + 1;
        } while (iVar1 < iVar4);
      }
      iVar1 = param_7[1];
      param_1 = param_1 + (param_2 & 0xfffffffc);
      param_3 = (int *)((int)param_3 + (param_4 & 0xfffffffc));
      param_5 = (int *)((int)param_5 + (param_6 & 0xfffffffc));
      param_7[1] = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}

