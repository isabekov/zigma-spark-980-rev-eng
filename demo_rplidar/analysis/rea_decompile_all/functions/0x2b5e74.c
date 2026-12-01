// rea decompile_all
// name: FUN_002b5e74
// address: 0x2b5e74
// body: available
// range: 0x2b5e74-0x2b6001 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b5e74(double *param_1,uint param_2,int param_3,uint param_4,double *param_5,uint param_6
                 ,undefined1 *param_7,int param_8,int *param_9)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  double *pdVar5;
  double *pdVar6;
  undefined1 uVar7;
  int iVar8;
  double *pdVar9;
  undefined1 uVar10;
  int iVar11;
  double dVar12;
  double dVar13;
  
  iVar8 = param_9[1];
  iVar11 = *param_9;
  if (iVar8 != 0) {
    iVar3 = (iVar11 - 4U & 0xfffffffc) + 4;
    do {
      if (iVar11 < 4) {
        iVar4 = 0;
      }
      else {
        iVar4 = param_3 + 0x78;
        puVar1 = param_7;
        pdVar5 = param_1;
        pdVar6 = param_5;
        do {
          if (*pdVar5 < *(double *)(iVar4 + -0x78)) {
            uVar10 = 0;
          }
          else if (*pdVar5 <= *pdVar6) {
            uVar10 = 0xff;
          }
          else {
            uVar10 = 0;
          }
          if (pdVar5[1] < *(double *)(iVar4 + -0x70)) {
            uVar7 = 0;
          }
          else if (pdVar5[1] <= pdVar6[1]) {
            uVar7 = 0xff;
          }
          else {
            uVar7 = 0;
          }
          *puVar1 = uVar10;
          puVar1[1] = uVar7;
          if (pdVar5[2] < *(double *)(iVar4 + -0x68)) {
            uVar10 = 0;
          }
          else if (pdVar5[2] <= pdVar6[2]) {
            uVar10 = 0xff;
          }
          else {
            uVar10 = 0;
          }
          HintPreloadData(iVar4);
          if (pdVar5[3] < *(double *)(iVar4 + -0x60)) {
            uVar7 = 0;
          }
          else if (pdVar5[3] <= pdVar6[3]) {
            uVar7 = 0xff;
          }
          else {
            uVar7 = 0;
          }
          puVar1[2] = uVar10;
          puVar2 = puVar1 + 4;
          puVar1[3] = uVar7;
          pdVar5 = pdVar5 + 4;
          pdVar6 = pdVar6 + 4;
          iVar4 = iVar4 + 0x20;
          puVar1 = puVar2;
        } while (puVar2 != param_7 + iVar3);
        iVar4 = iVar3;
      }
      if (iVar4 < iVar11) {
        pdVar9 = (double *)(param_3 + iVar4 * 8);
        pdVar6 = param_1 + iVar4;
        pdVar5 = param_5 + iVar4;
        puVar1 = param_7 + iVar4;
        do {
          dVar12 = *pdVar9;
          pdVar9 = pdVar9 + 1;
          uVar10 = 0;
          dVar13 = *pdVar6;
          pdVar6 = pdVar6 + 1;
          if ((dVar12 <= dVar13) && (dVar13 <= *pdVar5)) {
            uVar10 = 0xff;
          }
          puVar2 = puVar1 + 1;
          *puVar1 = uVar10;
          pdVar5 = pdVar5 + 1;
          puVar1 = puVar2;
        } while (puVar2 != param_7 + iVar11);
      }
      iVar8 = iVar8 + -1;
      param_1 = (double *)((int)param_1 + (param_2 & 0xfffffff8));
      param_3 = param_3 + (param_4 & 0xfffffff8);
      param_5 = (double *)((int)param_5 + (param_6 & 0xfffffff8));
      param_7 = param_7 + param_8;
    } while (iVar8 != 0);
  }
  return;
}

