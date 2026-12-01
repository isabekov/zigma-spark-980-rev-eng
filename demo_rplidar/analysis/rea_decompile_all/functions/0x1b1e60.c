// rea decompile_all
// name: FUN_001b1e60
// address: 0x1b1e60
// body: available
// range: 0x1b1e60-0x1b1fcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_001b1e60(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  int local_2c [2];
  
  piVar7 = (int *)*param_1;
  if ((uint)param_1[2] < (uint)piVar7[6]) {
    iVar5 = piVar7[8];
    uVar4 = param_1[2] + 1;
    param_1[2] = uVar4;
    if ((char)iVar5 != '\0') {
      param_1[1] = param_1[1] + 8;
      return param_1;
    }
    if ((uint)piVar7[6] <= uVar4) {
      FUN_001b1c78(piVar7,piVar7[6] - 1,local_2c);
      iVar5 = *(int *)(*param_1 + 0x1c);
      param_1[1] = *piVar7 + local_2c[0] * 8 + 8;
      if (iVar5 == 1) {
        *(int *)param_1[3] = *(int *)param_1[3] + 1;
      }
      else {
        iVar5 = *(int *)(*param_1 + 0x14) + -1;
        *(int *)(param_1[3] + iVar5 * 4) = *(int *)(param_1[3] + iVar5 * 4) + 1;
      }
      return param_1;
    }
    if (piVar7[7] == 1) {
      piVar11 = (int *)param_1[3];
      iVar5 = param_1[4] - (int)piVar11 >> 2;
      if (iVar5 != 0) {
        piVar6 = (int *)piVar7[2];
        iVar2 = *piVar11;
        iVar3 = piVar7[4];
        if (*piVar6 + -1 == iVar2) {
          iVar10 = param_1[1];
          piVar7 = (int *)(iVar3 + -4);
          iVar12 = 0;
          iVar2 = *piVar6 + -1;
          do {
            piVar7 = piVar7 + 1;
            iVar8 = *piVar7;
            iVar12 = iVar12 + 1;
            *piVar11 = 0;
            iVar9 = iVar12 * 4;
            iVar10 = iVar10 - iVar2 * iVar8 * 8;
            if (iVar12 == iVar5) {
              param_1[1] = iVar10;
              return param_1;
            }
            piVar6 = piVar6 + 1;
            piVar11 = piVar11 + 1;
            iVar2 = *piVar11;
          } while (iVar2 == *piVar6 + -1);
        }
        else {
          iVar10 = param_1[1];
          iVar9 = 0;
        }
        param_1[1] = iVar10 + *(int *)(iVar3 + iVar9) * 8;
        *piVar11 = iVar2 + 1;
      }
    }
    else {
      iVar10 = param_1[3];
      iVar12 = piVar7[4];
      iVar3 = (param_1[4] - iVar10 >> 2) + -1;
      iVar9 = iVar3 * 4;
      iVar5 = *(int *)(iVar10 + iVar3 * 4);
      piVar11 = (int *)(iVar10 + iVar9);
      iVar2 = *(int *)(piVar7[2] + iVar3 * 4) + -1;
      if (iVar2 == iVar5) {
        iVar8 = param_1[1];
        piVar6 = piVar11 + 1;
        piVar7 = (int *)(piVar7[2] + iVar9);
        iVar5 = iVar2;
        piVar1 = (int *)(iVar9 + -4 + iVar10);
        piVar13 = (int *)(iVar12 + iVar9);
        do {
          piVar11 = piVar1;
          iVar2 = *piVar13;
          iVar9 = (int)piVar11 - iVar10;
          piVar6 = piVar6 + -1;
          *piVar6 = 0;
          iVar8 = iVar8 - iVar5 * iVar2 * 8;
          if (iVar3 == 0) {
            param_1[1] = iVar8;
            return param_1;
          }
          piVar7 = piVar7 + -1;
          iVar3 = iVar3 + -1;
          iVar5 = *piVar11;
          piVar1 = piVar11 + -1;
          piVar13 = piVar13 + -1;
        } while (iVar5 == *piVar7 + -1);
      }
      else {
        iVar8 = param_1[1];
      }
      param_1[1] = iVar8 + *(int *)(iVar12 + iVar9) * 8;
      *piVar11 = iVar5 + 1;
    }
  }
  return param_1;
}

