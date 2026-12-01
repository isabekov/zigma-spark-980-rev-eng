// rea decompile_all
// name: FUN_00220ba4
// address: 0x220ba4
// body: available
// range: 0x220ba4-0x220d27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00220ba4(int param_1,int param_2,double *param_3,int param_4,double *param_5,
                 double *param_6,double *param_7)

{
  double *pdVar1;
  int iVar2;
  int iVar3;
  double *pdVar4;
  int iVar5;
  int iVar6;
  double *pdVar7;
  double *pdVar8;
  int iVar9;
  double *pdVar10;
  int iVar11;
  double dVar12;
  double *local_38;
  undefined4 local_34;
  double *local_30;
  int local_2c;
  
  if (param_1 <= param_2) {
    param_2 = param_1;
  }
  if (0 < param_2) {
    iVar9 = 0;
    iVar6 = 0;
    iVar5 = param_2;
    pdVar7 = param_6;
    pdVar8 = param_3;
    do {
      if (iVar5 < 8) {
        iVar2 = iVar5;
        if (0 < iVar5) goto LAB_00220bf8;
      }
      else {
        iVar2 = 8;
LAB_00220bf8:
        iVar11 = 0;
        pdVar1 = pdVar8;
        iVar3 = iVar2;
        pdVar4 = pdVar7;
        pdVar10 = param_5;
        do {
          dVar12 = *pdVar10;
          pdVar10 = pdVar10 + 1;
          dVar12 = dVar12 * *param_7;
          if (((((0 < iVar3) && (*pdVar4 = *pdVar4 + dVar12 * *pdVar1, iVar3 != 1)) &&
               (pdVar4[1] = pdVar4[1] + dVar12 * pdVar1[1], iVar3 != 2)) &&
              ((pdVar4[2] = pdVar4[2] + dVar12 * pdVar1[2], iVar3 != 3 &&
               (pdVar4[3] = pdVar4[3] + dVar12 * pdVar1[3], iVar3 != 4)))) &&
             ((pdVar4[4] = pdVar4[4] + dVar12 * pdVar1[4], iVar3 != 5 &&
              ((pdVar4[5] = pdVar4[5] + dVar12 * pdVar1[5], iVar3 != 6 &&
               (pdVar4[6] = pdVar4[6] + dVar12 * pdVar1[6], iVar3 != 7)))))) {
            pdVar4[7] = pdVar4[7] + dVar12 * pdVar1[7];
          }
          iVar11 = iVar11 + 1;
          iVar3 = iVar3 + -1;
          pdVar1 = pdVar1 + param_4 + 1;
          pdVar4 = pdVar4 + 1;
        } while (iVar11 < iVar2);
      }
      iVar3 = (param_1 - iVar6) - iVar2;
      if (0 < iVar3) {
        local_30 = param_3 + iVar9 + iVar2 + iVar6;
        local_34 = 1;
        local_38 = param_5;
        local_2c = param_4;
        FUN_00220890(SUB84(*param_7,0),iVar3,iVar2,&local_30,&local_38,param_6 + iVar2 + iVar6,1);
      }
      iVar6 = iVar6 + 8;
      iVar5 = iVar5 + -8;
      param_5 = param_5 + 8;
      pdVar7 = pdVar7 + 8;
      iVar9 = iVar9 + param_4 * 8;
      pdVar8 = pdVar8 + (param_4 + 1) * 8;
    } while (iVar6 < param_2);
  }
  return;
}

