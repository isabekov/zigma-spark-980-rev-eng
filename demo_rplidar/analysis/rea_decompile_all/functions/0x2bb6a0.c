// rea decompile_all
// name: FUN_002bb6a0
// address: 0x2bb6a0
// body: available
// range: 0x2bb6a0-0x2bb79b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002bb6a0(int param_1,uint param_2,int *param_3,uint param_4,int *param_5,uint param_6,
                 int *param_7)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  
  iVar4 = param_7[1];
  param_7[1] = iVar4 + -1;
  if (iVar4 != 0) {
    iVar4 = *param_7;
    do {
      if (iVar4 < 4) {
        iVar7 = 0;
      }
      else {
        iVar7 = 0;
        iVar3 = param_1 + 0x5c;
        piVar1 = param_5;
        piVar5 = param_3;
        do {
          iVar7 = iVar7 + 4;
          iVar4 = *(int *)(iVar3 + -0x58) - piVar5[1];
          HintPreloadData(iVar3);
          iVar2 = *(int *)(iVar3 + -0x5c) - *piVar5;
          if (iVar4 < 0) {
            iVar4 = -iVar4;
          }
          piVar1[1] = iVar4;
          if (iVar2 < 0) {
            iVar2 = -iVar2;
          }
          *piVar1 = iVar2;
          iVar4 = *(int *)(iVar3 + -0x50) - piVar5[3];
          iVar2 = *(int *)(iVar3 + -0x54) - piVar5[2];
          if (iVar4 < 0) {
            iVar4 = -iVar4;
          }
          piVar1[3] = iVar4;
          if (iVar2 < 0) {
            iVar2 = -iVar2;
          }
          piVar1[2] = iVar2;
          iVar4 = *param_7;
          iVar3 = iVar3 + 0x10;
          piVar1 = piVar1 + 4;
          piVar5 = piVar5 + 4;
        } while (iVar7 < iVar4 + -3);
      }
      if (iVar7 < iVar4) {
        piVar1 = param_5 + iVar7;
        piVar5 = param_3 + iVar7;
        piVar6 = (int *)(param_1 + iVar7 * 4);
        do {
          iVar7 = iVar7 + 1;
          iVar4 = *piVar6 - *piVar5;
          if (iVar4 < 0) {
            iVar4 = -iVar4;
          }
          *piVar1 = iVar4;
          iVar4 = *param_7;
          piVar1 = piVar1 + 1;
          piVar5 = piVar5 + 1;
          piVar6 = piVar6 + 1;
        } while (iVar7 < iVar4);
      }
      iVar3 = param_7[1];
      param_1 = param_1 + (param_2 & 0xfffffffc);
      param_3 = (int *)((int)param_3 + (param_4 & 0xfffffffc));
      param_5 = (int *)((int)param_5 + (param_6 & 0xfffffffc));
      param_7[1] = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}

