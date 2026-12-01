// rea decompile_all
// name: FUN_002b5ce4
// address: 0x2b5ce4
// body: available
// range: 0x2b5ce4-0x2b5e71 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b5ce4(float *param_1,uint param_2,int param_3,uint param_4,float *param_5,uint param_6,
                 undefined1 *param_7,int param_8,int *param_9)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  undefined1 uVar7;
  int iVar8;
  float *pfVar9;
  undefined1 uVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  
  iVar8 = param_9[1];
  iVar11 = *param_9;
  if (iVar8 != 0) {
    iVar3 = (iVar11 - 4U & 0xfffffffc) + 4;
    do {
      if (iVar11 < 4) {
        iVar4 = 0;
      }
      else {
        iVar4 = param_3 + 0x4c;
        puVar1 = param_7;
        pfVar5 = param_1;
        pfVar6 = param_5;
        do {
          if (*pfVar5 < *(float *)(iVar4 + -0x4c)) {
            uVar10 = 0;
          }
          else if (*pfVar5 <= *pfVar6) {
            uVar10 = 0xff;
          }
          else {
            uVar10 = 0;
          }
          if (pfVar5[1] < *(float *)(iVar4 + -0x48)) {
            uVar7 = 0;
          }
          else if (pfVar5[1] <= pfVar6[1]) {
            uVar7 = 0xff;
          }
          else {
            uVar7 = 0;
          }
          *puVar1 = uVar10;
          puVar1[1] = uVar7;
          if (pfVar5[2] < *(float *)(iVar4 + -0x44)) {
            uVar10 = 0;
          }
          else if (pfVar5[2] <= pfVar6[2]) {
            uVar10 = 0xff;
          }
          else {
            uVar10 = 0;
          }
          HintPreloadData(iVar4);
          if (pfVar5[3] < *(float *)(iVar4 + -0x40)) {
            uVar7 = 0;
          }
          else if (pfVar5[3] <= pfVar6[3]) {
            uVar7 = 0xff;
          }
          else {
            uVar7 = 0;
          }
          puVar1[2] = uVar10;
          puVar2 = puVar1 + 4;
          puVar1[3] = uVar7;
          pfVar5 = pfVar5 + 4;
          pfVar6 = pfVar6 + 4;
          iVar4 = iVar4 + 0x10;
          puVar1 = puVar2;
        } while (puVar2 != param_7 + iVar3);
        iVar4 = iVar3;
      }
      if (iVar4 < iVar11) {
        pfVar9 = (float *)(param_3 + iVar4 * 4);
        pfVar6 = param_1 + iVar4;
        pfVar5 = param_5 + iVar4;
        puVar1 = param_7 + iVar4;
        do {
          fVar12 = *pfVar9;
          pfVar9 = pfVar9 + 1;
          uVar10 = 0;
          fVar13 = *pfVar6;
          pfVar6 = pfVar6 + 1;
          if ((fVar12 <= fVar13) && (fVar13 <= *pfVar5)) {
            uVar10 = 0xff;
          }
          puVar2 = puVar1 + 1;
          *puVar1 = uVar10;
          pfVar5 = pfVar5 + 1;
          puVar1 = puVar2;
        } while (puVar2 != param_7 + iVar11);
      }
      iVar8 = iVar8 + -1;
      param_1 = (float *)((int)param_1 + (param_2 & 0xfffffffc));
      param_3 = param_3 + (param_4 & 0xfffffffc);
      param_5 = (float *)((int)param_5 + (param_6 & 0xfffffffc));
      param_7 = param_7 + param_8;
    } while (iVar8 != 0);
  }
  return;
}

