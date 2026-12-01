// rea decompile_all
// name: FUN_0019ae40
// address: 0x19ae40
// body: available
// range: 0x19ae40-0x19b0e9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0019ae40(int *param_1,int *param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  iVar3 = (int)param_2 - (int)param_1;
  do {
    if (iVar3 < 0x44) {
      return;
    }
    if (param_3 == 0) {
      iVar3 = iVar3 >> 2;
      uVar8 = iVar3 + -2 >> 1;
      if (uVar8 != 7) {
        piVar7 = param_1 + uVar8 + 0x3ffffff6;
        do {
          HintPreloadData(piVar7);
          FUN_0019ad3c(param_1,uVar8,iVar3,piVar7[10],param_4);
          FUN_0019ad3c(param_1,uVar8 - 1,iVar3,piVar7[9],param_4);
          FUN_0019ad3c(param_1,uVar8 - 2,iVar3,piVar7[8],param_4);
          FUN_0019ad3c(param_1,uVar8 - 3,iVar3,piVar7[7],param_4);
          FUN_0019ad3c(param_1,uVar8 - 4,iVar3,piVar7[6],param_4);
          FUN_0019ad3c(param_1,uVar8 - 5,iVar3,piVar7[5],param_4);
          FUN_0019ad3c(param_1,uVar8 - 6,iVar3,piVar7[4],param_4);
          iVar4 = uVar8 - 7;
          uVar8 = uVar8 - 8;
          FUN_0019ad3c(param_1,iVar4,iVar3,piVar7[3],param_4);
          piVar7 = piVar7 + -8;
        } while (7 < uVar8);
      }
      piVar7 = param_1 + uVar8;
      while( true ) {
        FUN_0019ad3c(param_1,uVar8,iVar3,*piVar7,param_4);
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        piVar7 = piVar7 + -1;
      }
      do {
        param_2 = param_2 + -1;
        iVar3 = *param_2;
        *param_2 = *param_1;
        FUN_0019ad3c(param_1,0,(int)param_2 - (int)param_1 >> 2,iVar3,param_4);
      } while (7 < (int)param_2 - (int)param_1);
      return;
    }
    iVar9 = param_1[1];
    param_3 = param_3 + -1;
    iVar3 = *(int *)(param_4 + iVar9 * 4);
    piVar7 = (int *)(param_4 + iVar9 * 4);
    iVar6 = ((int)param_2 - (int)param_1 >> 2) - ((int)param_2 - (int)param_1 >> 0x1f) >> 1;
    iVar4 = param_1[iVar6];
    iVar5 = *(int *)(param_4 + iVar4 * 4);
    if ((iVar5 < iVar3) || (iVar9 < iVar4 && iVar3 == iVar5)) {
      iVar11 = param_2[-1];
      iVar10 = *(int *)(param_4 + iVar11 * 4);
      if ((iVar10 < iVar5) || (iVar5 == iVar10 && iVar4 < iVar11)) {
        iVar3 = *param_1;
        *param_1 = iVar4;
        param_1[iVar6] = iVar3;
        iVar9 = *param_1;
        piVar7 = (int *)(param_4 + iVar9 * 4);
      }
      else {
        if ((iVar10 < iVar3) || (iVar9 < iVar11 && iVar3 == iVar10)) goto LAB_0019b05e;
        iVar3 = *param_1;
        *param_1 = iVar9;
        param_1[1] = iVar3;
      }
    }
    else {
      iVar11 = param_2[-1];
      iVar10 = *(int *)(param_4 + iVar11 * 4);
      if ((iVar10 < iVar3) || (iVar9 < iVar11 && iVar3 == iVar10)) {
        iVar3 = *param_1;
        *param_1 = iVar9;
        param_1[1] = iVar3;
      }
      else if ((iVar10 < iVar5) || (iVar4 < iVar11 && iVar5 == iVar10)) {
LAB_0019b05e:
        iVar3 = *param_1;
        *param_1 = iVar11;
        param_2[-1] = iVar3;
        iVar9 = *param_1;
        piVar7 = (int *)(param_4 + iVar9 * 4);
      }
      else {
        iVar3 = *param_1;
        *param_1 = iVar4;
        param_1[iVar6] = iVar3;
        iVar9 = *param_1;
        piVar7 = (int *)(param_4 + iVar9 * 4);
      }
    }
    iVar3 = *piVar7;
    piVar2 = param_2;
    piVar7 = param_1;
    while( true ) {
      do {
        do {
          piVar7 = piVar7 + 1;
          iVar5 = *piVar7;
          iVar4 = *(int *)(param_4 + iVar5 * 4);
        } while (iVar3 < iVar4);
      } while (iVar5 < iVar9 && iVar4 == iVar3);
      piVar1 = piVar2 + -1;
      do {
        do {
          piVar2 = piVar1;
          iVar6 = *piVar2;
          iVar4 = *(int *)(param_4 + iVar6 * 4);
          piVar1 = piVar2 + -1;
        } while (iVar4 < iVar3);
      } while (iVar9 < iVar6 && iVar4 == iVar3);
      if (piVar2 <= piVar7) break;
      *piVar7 = iVar6;
      *piVar2 = iVar5;
      iVar9 = *param_1;
      iVar3 = *(int *)(param_4 + iVar9 * 4);
    }
    FUN_0019ae40(piVar7,param_2,param_3,param_4);
    iVar3 = (int)piVar7 - (int)param_1;
    param_2 = piVar7;
  } while( true );
}

