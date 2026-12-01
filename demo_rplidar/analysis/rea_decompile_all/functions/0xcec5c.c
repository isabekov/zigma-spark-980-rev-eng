// rea decompile_all
// name: FUN_000cec5c
// address: 0xcec5c
// body: available
// range: 0xcec5c-0xcee4d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000cec5c(float *param_1,float *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  iVar2 = (int)param_2 - (int)param_1;
  if (iVar2 < 0x44) {
    return;
  }
  do {
    if (param_3 == 0) {
      iVar2 = iVar2 >> 2;
      uVar5 = iVar2 + -2 >> 1;
      if (uVar5 != 7) {
        pfVar3 = param_1 + uVar5 + 0x3ffffff6;
        do {
          HintPreloadData(pfVar3);
          FUN_000ceb98(pfVar3[10],param_1,uVar5,iVar2,0);
          FUN_000ceb98(pfVar3[9],param_1,uVar5 - 1,iVar2,0);
          FUN_000ceb98(pfVar3[8],param_1,uVar5 - 2,iVar2,0);
          FUN_000ceb98(pfVar3[7],param_1,uVar5 - 3,iVar2,0);
          FUN_000ceb98(pfVar3[6],param_1,uVar5 - 4,iVar2,0);
          FUN_000ceb98(pfVar3[5],param_1,uVar5 - 5,iVar2,0);
          FUN_000ceb98(pfVar3[4],param_1,uVar5 - 6,iVar2,0);
          iVar1 = uVar5 - 7;
          uVar5 = uVar5 - 8;
          FUN_000ceb98(pfVar3[3],param_1,iVar1,iVar2,0);
          pfVar3 = pfVar3 + -8;
        } while (7 < uVar5);
      }
      pfVar3 = param_1 + uVar5 + 1;
      while( true ) {
        pfVar3 = pfVar3 + -1;
        FUN_000ceb98(*pfVar3,param_1,uVar5,iVar2,0);
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
      }
      do {
        param_2 = param_2 + -1;
        fVar6 = *param_2;
        *param_2 = *param_1;
        FUN_000ceb98(fVar6,param_1,0,(int)param_2 - (int)param_1 >> 2,0);
      } while (7 < (int)param_2 - (int)param_1);
      return;
    }
    fVar7 = param_1[1];
    param_3 = param_3 + -1;
    fVar6 = param_2[-1];
    fVar8 = param_1[((int)param_2 - (int)param_1 >> 2) - ((int)param_2 - (int)param_1 >> 0x1f) >> 1]
    ;
    if (fVar8 <= fVar7) {
      if (fVar6 <= fVar7) {
        if (fVar8 < fVar6) goto LAB_000cecb8;
        goto LAB_000cee26;
      }
LAB_000cee38:
      fVar6 = *param_1;
      *param_1 = fVar7;
      param_1[1] = fVar6;
      fVar8 = param_2[-1];
    }
    else if (fVar8 < fVar6) {
LAB_000cee26:
      fVar6 = *param_1;
      *param_1 = fVar8;
      param_1[((int)param_2 - (int)param_1 >> 2) - ((int)param_2 - (int)param_1 >> 0x1f) >> 1] =
           fVar6;
      fVar7 = *param_1;
      fVar8 = param_2[-1];
    }
    else {
      if (fVar6 <= fVar7) goto LAB_000cee38;
LAB_000cecb8:
      fVar8 = *param_1;
      *param_1 = fVar6;
      param_2[-1] = fVar8;
      fVar7 = *param_1;
    }
    pfVar3 = param_2;
    pfVar4 = param_1;
    while( true ) {
      do {
        pfVar4 = pfVar4 + 1;
        fVar6 = *pfVar4;
      } while (fVar6 < fVar7);
      pfVar3 = pfVar3 + -1;
      while (fVar7 < fVar8) {
        pfVar3 = pfVar3 + -1;
        fVar8 = *pfVar3;
      }
      if (pfVar3 <= pfVar4) break;
      *pfVar4 = fVar8;
      *pfVar3 = fVar6;
      fVar8 = pfVar3[-1];
      fVar7 = *param_1;
    }
    FUN_000cec5c(pfVar4,param_2,param_3,pfVar3,param_4);
    iVar2 = (int)pfVar4 - (int)param_1;
    param_2 = pfVar4;
    if (iVar2 < 0x44) {
      return;
    }
  } while( true );
}

