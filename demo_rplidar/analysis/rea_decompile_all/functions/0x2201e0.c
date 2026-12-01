// rea decompile_all
// name: FUN_002201e0
// address: 0x2201e0
// body: available
// range: 0x2201e0-0x220351 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002201e0(int param_1,int param_2,int param_3,int param_4,double *param_5,undefined4 param_6
                 ,double *param_7,int param_8,double *param_9)

{
  int iVar1;
  int iVar2;
  double *pdVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  double *pdVar7;
  int iVar8;
  double *pdVar9;
  double dVar10;
  double dVar11;
  int local_60;
  int local_38;
  int local_34;
  double *local_30;
  undefined4 local_2c;
  
  if (param_2 <= param_1) {
    param_1 = param_2;
  }
  if (0 < param_1) {
    iVar5 = 0;
    local_60 = 0;
    iVar6 = param_3;
    pdVar7 = param_5;
    iVar8 = param_1;
    do {
      iVar1 = iVar8;
      if (7 < iVar8) {
        iVar1 = 8;
      }
      iVar4 = iVar1 + -1;
      iVar2 = iVar6;
      pdVar3 = pdVar7;
      pdVar9 = param_7;
      do {
        if (iVar4 == 0) {
          dVar11 = *pdVar9;
        }
        else {
          dVar11 = *(double *)(iVar2 + 8) * pdVar3[1];
          if ((((iVar4 != 1) &&
               (dVar11 = dVar11 + pdVar3[2] * *(double *)(iVar2 + 0x10), iVar4 != 2)) &&
              (dVar11 = dVar11 + pdVar3[3] * *(double *)(iVar2 + 0x18), iVar4 != 3)) &&
             (((dVar11 = dVar11 + pdVar3[4] * *(double *)(iVar2 + 0x20), iVar4 != 4 &&
               (dVar11 = dVar11 + pdVar3[5] * *(double *)(iVar2 + 0x28), iVar4 != 5)) &&
              (dVar11 = dVar11 + pdVar3[6] * *(double *)(iVar2 + 0x30), iVar4 == 7)))) {
            dVar11 = dVar11 + *(double *)(iVar2 + 0x38) * pdVar3[7];
          }
          dVar11 = *pdVar9 + *param_9 * dVar11;
          *pdVar9 = dVar11;
        }
        dVar10 = *pdVar3;
        pdVar3 = pdVar3 + 1;
        iVar4 = iVar4 + -1;
        iVar2 = iVar2 + param_4 * 8 + 8;
        *pdVar9 = dVar11 + dVar10 * *param_9;
        pdVar9 = pdVar9 + param_8;
      } while (iVar4 != -1);
      iVar2 = (param_2 - iVar5) - iVar1;
      if (0 < iVar2) {
        local_30 = param_5 + iVar5 + iVar1;
        local_2c = param_6;
        local_38 = param_3 + (local_60 + iVar5 + iVar1) * 8;
        local_34 = param_4;
        FUN_0021fbb0(SUB84(*param_9,0),iVar1,iVar2,&local_38,&local_30,param_7,param_8);
      }
      iVar5 = iVar5 + 8;
      iVar8 = iVar8 + -8;
      pdVar7 = pdVar7 + 8;
      local_60 = local_60 + param_4 * 8;
      param_7 = param_7 + param_8 * 8;
      iVar6 = iVar6 + (param_4 + 1) * 0x40;
    } while (iVar5 < param_1);
  }
  return;
}

