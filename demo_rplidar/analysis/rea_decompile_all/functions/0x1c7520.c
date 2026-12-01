// rea decompile_all
// name: FUN_001c7520
// address: 0x1c7520
// body: available
// range: 0x1c7520-0x1c76e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001c7520(double *param_1,undefined4 param_2,double *param_3,int param_4)

{
  undefined4 extraout_r1;
  int iVar1;
  double *pdVar2;
  double *pdVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  iVar1 = (int)param_3 - (int)param_1;
  if (iVar1 < 0x88) {
    return;
  }
  do {
    if (param_4 == 0) {
      iVar1 = iVar1 >> 3;
      uVar4 = iVar1 + -2 >> 1;
      pdVar2 = param_1 + (int)(&DAT_1ffffff7 + uVar4);
      do {
        uVar5 = uVar4;
        HintPreloadData(pdVar2);
        FUN_001c7454(SUB84(pdVar2[9],0),param_1,uVar5,iVar1,0);
        FUN_001c7454(SUB84(pdVar2[8],0),param_1,uVar5 - 1,iVar1,0);
        FUN_001c7454(SUB84(pdVar2[7],0),param_1,uVar5 - 2,iVar1,0);
        uVar4 = uVar5 - 4;
        FUN_001c7454(SUB84(pdVar2[6],0),param_1,uVar5 - 3,iVar1,0);
        pdVar2 = pdVar2 + -4;
      } while (3 < uVar4);
      pdVar2 = param_1 + (uVar5 - 3);
      while( true ) {
        pdVar2 = pdVar2 + -1;
        FUN_001c7454(SUB84(*pdVar2,0),param_1,uVar4,iVar1,0);
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
      }
      do {
        uVar6 = *(undefined4 *)((int)param_1 + 4);
        dVar7 = param_3[-1];
        HintPreloadData(param_3 + -9);
        pdVar2 = param_3 + -1;
        *(undefined4 *)pdVar2 = *(undefined4 *)param_1;
        *(undefined4 *)((int)param_3 - 4) = uVar6;
        FUN_001c7454(SUB84(dVar7,0),param_1,0,(int)pdVar2 - (int)param_1 >> 3,0);
        param_3 = pdVar2;
      } while (0xf < (int)pdVar2 - (int)param_1);
      return;
    }
    dVar8 = param_1[1];
    param_4 = param_4 + -1;
    dVar7 = param_3[-1];
    pdVar2 = param_1 + (((int)param_3 - (int)param_1 >> 3) - ((int)param_3 - (int)param_1 >> 0x1f)
                       >> 1);
    dVar9 = *pdVar2;
    if (dVar9 <= dVar8) {
      if (dVar7 <= dVar8) {
        if (dVar9 < dVar7) goto LAB_001c7580;
        goto LAB_001c76b4;
      }
LAB_001c76ca:
      uVar6 = *(undefined4 *)param_1;
      *param_1 = dVar8;
      *(undefined4 *)(param_1 + 1) = uVar6;
      *(undefined4 *)((int)param_1 + 0xc) = *(undefined4 *)((int)param_1 + 4);
      dVar9 = param_3[-1];
    }
    else if (dVar9 < dVar7) {
LAB_001c76b4:
      uVar6 = *(undefined4 *)param_1;
      param_2 = *(undefined4 *)((int)param_1 + 4);
      *param_1 = dVar9;
      *(undefined4 *)pdVar2 = uVar6;
      *(undefined4 *)((int)pdVar2 + 4) = param_2;
      dVar8 = *param_1;
      dVar9 = param_3[-1];
    }
    else {
      if (dVar7 <= dVar8) goto LAB_001c76ca;
LAB_001c7580:
      dVar9 = *param_1;
      *param_1 = dVar7;
      param_3[-1] = dVar9;
      dVar8 = *param_1;
    }
    pdVar2 = param_3;
    pdVar3 = param_1;
    while( true ) {
      do {
        pdVar3 = pdVar3 + 1;
        dVar7 = *pdVar3;
      } while (dVar7 < dVar8);
      pdVar2 = pdVar2 + -1;
      while (dVar8 < dVar9) {
        pdVar2 = pdVar2 + -1;
        dVar9 = *pdVar2;
      }
      if (pdVar2 <= pdVar3) break;
      *pdVar3 = dVar9;
      *pdVar2 = dVar7;
      dVar9 = pdVar2[-1];
      dVar8 = *param_1;
    }
    FUN_001c7520(pdVar3,param_2,param_3,param_4);
    iVar1 = (int)pdVar3 - (int)param_1;
    param_3 = pdVar3;
    param_2 = extraout_r1;
    if (iVar1 < 0x88) {
      return;
    }
  } while( true );
}

