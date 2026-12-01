// rea decompile_all
// name: FUN_0013ec18
// address: 0x13ec18
// body: available
// range: 0x13ec18-0x13ee63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0013ec18(int *param_1,int *param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  iVar1 = (int)param_2 - (int)param_1;
  do {
    if (iVar1 < 0x44) {
      return;
    }
    if (param_3 == 0) {
      iVar1 = iVar1 >> 2;
      uVar6 = iVar1 + -2 >> 1;
      if (uVar6 != 7) {
        piVar3 = param_1 + uVar6 + 0x3ffffff6;
        do {
          HintPreloadData(piVar3);
          FUN_0013eb28(param_1,uVar6,iVar1,piVar3[10],param_4);
          FUN_0013eb28(param_1,uVar6 - 1,iVar1,piVar3[9],param_4);
          FUN_0013eb28(param_1,uVar6 - 2,iVar1,piVar3[8],param_4);
          FUN_0013eb28(param_1,uVar6 - 3,iVar1,piVar3[7],param_4);
          FUN_0013eb28(param_1,uVar6 - 4,iVar1,piVar3[6],param_4);
          FUN_0013eb28(param_1,uVar6 - 5,iVar1,piVar3[5],param_4);
          FUN_0013eb28(param_1,uVar6 - 6,iVar1,piVar3[4],param_4);
          iVar2 = uVar6 - 7;
          uVar6 = uVar6 - 8;
          FUN_0013eb28(param_1,iVar2,iVar1,piVar3[3],param_4);
          piVar3 = piVar3 + -8;
        } while (7 < uVar6);
      }
      piVar3 = param_1 + uVar6;
      while( true ) {
        FUN_0013eb28(param_1,uVar6,iVar1,*piVar3,param_4);
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        piVar3 = piVar3 + -1;
      }
      do {
        param_2 = param_2 + -1;
        iVar1 = *param_2;
        *param_2 = *param_1;
        FUN_0013eb28(param_1,0,(int)param_2 - (int)param_1 >> 2,iVar1,param_4);
      } while (7 < (int)param_2 - (int)param_1);
      return;
    }
    iVar1 = *param_4;
    param_3 = param_3 + -1;
    iVar2 = ((int)param_2 - (int)param_1 >> 2) - ((int)param_2 - (int)param_1 >> 0x1f) >> 1;
    fVar8 = *(float *)(iVar1 + param_1[1] * 4);
    fVar9 = *(float *)(iVar1 + param_1[iVar2] * 4);
    fVar7 = *(float *)(iVar1 + param_2[-1] * 4);
    if (fVar8 <= fVar9) {
      if (fVar8 <= fVar7) {
        if (fVar7 < fVar9) goto LAB_0013ec90;
        goto LAB_0013ee40;
      }
LAB_0013ee58:
      iVar2 = *param_1;
      *param_1 = param_1[1];
      param_1[1] = iVar2;
      iVar2 = param_2[-1];
    }
    else if (fVar7 < fVar9) {
LAB_0013ee40:
      iVar5 = *param_1;
      *param_1 = param_1[iVar2];
      param_1[iVar2] = iVar5;
      iVar2 = param_2[-1];
      fVar8 = *(float *)(iVar1 + *param_1 * 4);
    }
    else {
      if (fVar8 <= fVar7) goto LAB_0013ee58;
LAB_0013ec90:
      iVar2 = *param_1;
      *param_1 = param_2[-1];
      param_2[-1] = iVar2;
      fVar8 = *(float *)(iVar1 + *param_1 * 4);
    }
    piVar3 = param_2;
    piVar4 = param_1;
    while( true ) {
      do {
        piVar4 = piVar4 + 1;
        iVar5 = *piVar4;
      } while (fVar8 < *(float *)(iVar1 + iVar5 * 4));
      piVar3 = piVar3 + -1;
      fVar7 = *(float *)(iVar1 + iVar2 * 4);
      while (fVar7 < fVar8) {
        piVar3 = piVar3 + -1;
        iVar2 = *piVar3;
        fVar7 = *(float *)(iVar1 + iVar2 * 4);
      }
      if (piVar3 <= piVar4) break;
      *piVar4 = iVar2;
      *piVar3 = iVar5;
      iVar2 = piVar3[-1];
      fVar8 = *(float *)(iVar1 + *param_1 * 4);
    }
    FUN_0013ec18(piVar4,param_2,param_3,param_4);
    iVar1 = (int)piVar4 - (int)param_1;
    param_2 = piVar4;
  } while( true );
}

