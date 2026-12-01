// rea decompile_all
// name: FUN_001bcd84
// address: 0x1bcd84
// body: available
// range: 0x1bcd84-0x1bd037 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001bcd84(int *param_1,int *param_2,int param_3,float *param_4)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  iVar2 = (int)param_2 - (int)param_1;
  do {
    if (iVar2 < 0x44) {
      return;
    }
    if (param_3 == 0) {
      iVar2 = iVar2 >> 2;
      uVar8 = iVar2 + -2 >> 1;
      if (uVar8 != 7) {
        piVar6 = param_1 + uVar8 + 0x3ffffff6;
        do {
          HintPreloadData(piVar6);
          FUN_001bcc34(param_1,uVar8,iVar2,piVar6[10],param_4);
          FUN_001bcc34(param_1,uVar8 - 1,iVar2,piVar6[9],param_4);
          FUN_001bcc34(param_1,uVar8 - 2,iVar2,piVar6[8],param_4);
          FUN_001bcc34(param_1,uVar8 - 3,iVar2,piVar6[7],param_4);
          FUN_001bcc34(param_1,uVar8 - 4,iVar2,piVar6[6],param_4);
          FUN_001bcc34(param_1,uVar8 - 5,iVar2,piVar6[5],param_4);
          FUN_001bcc34(param_1,uVar8 - 6,iVar2,piVar6[4],param_4);
          iVar4 = uVar8 - 7;
          uVar8 = uVar8 - 8;
          FUN_001bcc34(param_1,iVar4,iVar2,piVar6[3],param_4);
          piVar6 = piVar6 + -8;
        } while (7 < uVar8);
      }
      piVar6 = param_1 + uVar8;
      while( true ) {
        FUN_001bcc34(param_1,uVar8,iVar2,*piVar6,param_4);
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        piVar6 = piVar6 + -1;
      }
      do {
        param_2 = param_2 + -1;
        iVar2 = *param_2;
        *param_2 = *param_1;
        FUN_001bcc34(param_1,0,(int)param_2 - (int)param_1 >> 2,iVar2,param_4);
      } while (7 < (int)param_2 - (int)param_1);
      return;
    }
    pfVar3 = (float *)param_1[1];
    fVar11 = param_4[1];
    param_3 = param_3 + -1;
    fVar12 = *param_4;
    iVar2 = ((int)param_2 - (int)param_1 >> 2) - ((int)param_2 - (int)param_1 >> 0x1f) >> 1;
    fVar13 = param_4[3] - fVar11;
    pfVar5 = (float *)param_1[iVar2];
    fVar9 = pfVar3[1] - fVar11;
    fVar14 = param_4[2] - fVar12;
    pfVar1 = (float *)param_2[-1];
    fVar10 = *pfVar3 - fVar12;
    fVar16 = fVar9 * fVar13 + fVar10 * fVar14;
    fVar17 = (pfVar5[1] - fVar11) * fVar13 + (*pfVar5 - fVar12) * fVar14;
    fVar15 = (pfVar1[1] - fVar11) * fVar13 + (*pfVar1 - fVar12) * fVar14;
    if (fVar17 <= fVar16) {
      if (fVar15 <= fVar16) {
        if (fVar17 < fVar15) {
          pfVar5 = (float *)*param_1;
          goto LAB_001bce44;
        }
        goto LAB_001bd008;
      }
      pfVar5 = (float *)*param_1;
LAB_001bd02a:
      *param_1 = (int)pfVar3;
      param_1[1] = (int)pfVar5;
      pfVar5 = (float *)param_2[-1];
    }
    else if (fVar17 < fVar15) {
LAB_001bd008:
      iVar4 = *param_1;
      *param_1 = (int)pfVar5;
      param_1[iVar2] = iVar4;
      pfVar5 = (float *)param_2[-1];
      fVar10 = *(float *)*param_1 - fVar12;
      fVar9 = ((float *)*param_1)[1] - fVar11;
    }
    else {
      pfVar5 = (float *)*param_1;
      if (fVar15 <= fVar16) goto LAB_001bd02a;
LAB_001bce44:
      *param_1 = (int)pfVar1;
      param_2[-1] = (int)pfVar5;
      fVar10 = *(float *)*param_1 - fVar12;
      fVar9 = ((float *)*param_1)[1] - fVar11;
    }
    piVar6 = param_2;
    piVar7 = param_1;
    while( true ) {
      do {
        piVar7 = piVar7 + 1;
        pfVar1 = (float *)*piVar7;
        fVar15 = fVar9 * fVar13 + fVar10 * fVar14;
      } while ((pfVar1[1] - fVar11) * fVar13 + (*pfVar1 - fVar12) * fVar14 < fVar15);
      piVar6 = piVar6 + -1;
      fVar9 = pfVar5[1];
      while (fVar15 < (fVar9 - fVar11) * fVar13 + (*pfVar5 - fVar12) * fVar14) {
        piVar6 = piVar6 + -1;
        pfVar5 = (float *)*piVar6;
        fVar9 = pfVar5[1];
      }
      if (piVar6 <= piVar7) break;
      *piVar7 = (int)pfVar5;
      *piVar6 = (int)pfVar1;
      pfVar5 = (float *)piVar6[-1];
      fVar10 = *(float *)*param_1 - fVar12;
      fVar9 = ((float *)*param_1)[1] - fVar11;
    }
    FUN_001bcd84(piVar7,param_2,param_3,param_4);
    iVar2 = (int)piVar7 - (int)param_1;
    param_2 = piVar7;
  } while( true );
}

