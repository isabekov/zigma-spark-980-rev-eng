// rea decompile_all
// name: FUN_001b259c
// address: 0x1b259c
// body: available
// range: 0x1b259c-0x1b2715 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_001b259c(int *param_1,int *param_2,uint param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int local_24 [2];
  
  param_1[2] = param_3;
  *param_1 = (int)param_2;
  param_1[1] = 0;
  FUN_001a541c(param_1 + 3,param_2[5]);
  if (param_2[6] != 0) {
    if ((char)param_2[8] != '\0') {
      FUN_001a46d0(param_2,local_24);
      param_1[1] = param_3 * 8 + local_24[0] * 8 + *param_2;
      return param_1;
    }
    if (param_3 < (uint)param_2[6]) {
      FUN_001b22b0(param_2,param_3,param_1[3]);
      FUN_001aa030(param_2,param_3,local_24);
      param_1[1] = *param_2 + local_24[0] * 8;
      return param_1;
    }
    if (*(int *)(*param_1 + 0x1c) == 1) {
      piVar7 = (int *)param_2[2];
      piVar2 = (int *)param_1[3];
      *piVar2 = *piVar7;
      uVar5 = 1;
      if (1 < (uint)param_2[5]) {
        do {
          piVar7 = piVar7 + 1;
          uVar5 = uVar5 + 1;
          piVar2 = piVar2 + 1;
          *piVar2 = *piVar7 + -1;
        } while (uVar5 < (uint)param_2[5]);
      }
    }
    else {
      iVar3 = *(int *)(*param_1 + 0x14);
      iVar6 = param_2[2];
      piVar7 = (int *)param_1[3];
      uVar5 = iVar3 - 1;
      piVar7[uVar5] = *(int *)(iVar6 + uVar5 * 4);
      if (uVar5 != 0) {
        if (uVar5 < 9) {
          uVar1 = 0;
        }
        else {
          uVar1 = 0;
          piVar2 = piVar7;
          iVar4 = iVar6 + 0x5c;
          do {
            uVar8 = uVar1 + 9;
            HintPreloadData(iVar4);
            uVar1 = uVar1 + 8;
            *piVar2 = *(int *)(iVar4 + -0x5c) + -1;
            piVar2[1] = *(int *)(iVar4 + -0x58) + -1;
            piVar2[2] = *(int *)(iVar4 + -0x54) + -1;
            piVar2[3] = *(int *)(iVar4 + -0x50) + -1;
            piVar2[4] = *(int *)(iVar4 + -0x4c) + -1;
            piVar2[5] = *(int *)(iVar4 + -0x48) + -1;
            piVar2[6] = *(int *)(iVar4 + -0x44) + -1;
            piVar2[7] = *(int *)(iVar4 + -0x40) + -1;
            piVar2 = piVar2 + 8;
            iVar4 = iVar4 + 0x20;
          } while (uVar8 < iVar3 - 8U);
        }
        piVar2 = (int *)(iVar6 + uVar1 * 4);
        piVar7 = piVar7 + uVar1;
        do {
          uVar1 = uVar1 + 1;
          *piVar7 = *piVar2 + -1;
          piVar2 = piVar2 + 1;
          piVar7 = piVar7 + 1;
        } while (uVar1 < uVar5);
      }
    }
    FUN_001aa030(param_2,param_2[6] + -1,local_24);
    param_1[1] = *param_2 + local_24[0] * 8 + 8;
  }
  return param_1;
}

