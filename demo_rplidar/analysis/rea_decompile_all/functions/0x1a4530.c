// rea decompile_all
// name: FUN_001a4530
// address: 0x1a4530
// body: available
// range: 0x1a4530-0x1a4681 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001a4530(int *param_1,int param_2,int *param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  uVar2 = param_2 - (int)param_1 >> 2;
  if (param_4 == 0) {
    iVar3 = uVar2 + 0x3fffffff;
    iVar4 = 1;
    param_3[iVar3] = 1;
    param_1 = param_1 + iVar3;
    param_3 = param_3 + iVar3;
    if (1 < uVar2) {
      if (uVar2 < 10) {
        uVar5 = 1;
      }
      else {
        uVar5 = 1;
        piVar1 = param_1;
        do {
          param_1 = piVar1 + -8;
          iVar3 = *piVar1;
          uVar6 = uVar5 + 9;
          HintPreloadData(piVar1 + -0x19);
          uVar5 = uVar5 + 8;
          param_3[-1] = iVar3 * iVar4;
          iVar4 = piVar1[-1] * iVar3 * iVar4;
          param_3[-2] = iVar4;
          iVar4 = piVar1[-2] * iVar4;
          param_3[-3] = iVar4;
          iVar4 = piVar1[-3] * iVar4;
          param_3[-4] = iVar4;
          iVar4 = piVar1[-4] * iVar4;
          param_3[-5] = iVar4;
          iVar4 = piVar1[-5] * iVar4;
          param_3[-6] = iVar4;
          iVar4 = piVar1[-6] * iVar4;
          param_3[-7] = iVar4;
          iVar4 = piVar1[-7] * iVar4;
          param_3 = param_3 + -8;
          *param_3 = iVar4;
          piVar1 = param_1;
        } while (uVar6 < uVar2 - 7);
      }
      param_1 = param_1 + 1;
      do {
        param_1 = param_1 + -1;
        uVar5 = uVar5 + 1;
        iVar4 = *param_1 * iVar4;
        param_3 = param_3 + -1;
        *param_3 = iVar4;
      } while (uVar5 < uVar2);
      return;
    }
  }
  else {
    iVar3 = 1;
    *param_3 = 1;
    if (1 < uVar2) {
      if (uVar2 < 10) {
        uVar5 = 1;
      }
      else {
        uVar5 = 1;
        piVar1 = param_1;
        do {
          param_1 = piVar1 + 8;
          iVar4 = *piVar1;
          uVar6 = uVar5 + 9;
          HintPreloadData(piVar1 + 0x19);
          uVar5 = uVar5 + 8;
          param_3[1] = iVar4 * iVar3;
          iVar3 = piVar1[1] * iVar4 * iVar3;
          param_3[2] = iVar3;
          iVar3 = piVar1[2] * iVar3;
          param_3[3] = iVar3;
          iVar3 = piVar1[3] * iVar3;
          param_3[4] = iVar3;
          iVar3 = piVar1[4] * iVar3;
          param_3[5] = iVar3;
          iVar3 = piVar1[5] * iVar3;
          param_3[6] = iVar3;
          iVar3 = piVar1[6] * iVar3;
          param_3[7] = iVar3;
          iVar3 = piVar1[7] * iVar3;
          param_3 = param_3 + 8;
          *param_3 = iVar3;
          piVar1 = param_1;
        } while (uVar6 < uVar2 - 7);
      }
      param_1 = param_1 + -1;
      do {
        param_1 = param_1 + 1;
        uVar5 = uVar5 + 1;
        iVar3 = *param_1 * iVar3;
        param_3 = param_3 + 1;
        *param_3 = iVar3;
      } while (uVar5 < uVar2);
    }
  }
  return;
}

