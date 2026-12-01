// rea decompile_all
// name: FUN_002b9fd0
// address: 0x2b9fd0
// body: available
// range: 0x2b9fd0-0x2ba0a9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b9fd0(char *param_1,int param_2,char *param_3,int param_4,char *param_5,int param_6,
                 int *param_7)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char cVar7;
  int iVar8;
  char cVar9;
  
  iVar2 = param_7[1];
  param_7[1] = iVar2 + -1;
  if (iVar2 != 0) {
    iVar2 = *param_7;
    do {
      if (iVar2 < 4) {
        iVar8 = 0;
      }
      else {
        iVar8 = 0;
        pcVar3 = param_5;
        pcVar4 = param_3;
        pcVar6 = param_1;
        do {
          iVar8 = iVar8 + 4;
          cVar7 = *pcVar6;
          cVar1 = *pcVar4;
          cVar9 = pcVar6[1];
          if (pcVar4[1] <= pcVar6[1]) {
            cVar9 = pcVar4[1];
          }
          pcVar3[1] = cVar9;
          if (cVar1 <= cVar7) {
            cVar7 = cVar1;
          }
          *pcVar3 = cVar7;
          cVar7 = pcVar6[2];
          cVar1 = pcVar4[2];
          cVar9 = pcVar6[3];
          if (pcVar4[3] <= pcVar6[3]) {
            cVar9 = pcVar4[3];
          }
          pcVar3[3] = cVar9;
          if (cVar1 <= cVar7) {
            cVar7 = cVar1;
          }
          pcVar3[2] = cVar7;
          iVar2 = *param_7;
          pcVar3 = pcVar3 + 4;
          pcVar4 = pcVar4 + 4;
          pcVar6 = pcVar6 + 4;
        } while (iVar8 < iVar2 + -3);
      }
      if (iVar8 < iVar2) {
        pcVar3 = param_1 + iVar8;
        pcVar4 = param_3 + iVar8;
        pcVar6 = param_5 + iVar8;
        do {
          pcVar5 = pcVar3 + 1;
          cVar7 = *pcVar3;
          if (*pcVar4 <= *pcVar3) {
            cVar7 = *pcVar4;
          }
          *pcVar6 = cVar7;
          iVar2 = *param_7;
          pcVar3 = pcVar5;
          pcVar4 = pcVar4 + 1;
          pcVar6 = pcVar6 + 1;
        } while ((int)pcVar5 - (int)param_1 < iVar2);
      }
      iVar8 = param_7[1];
      param_1 = param_1 + param_2;
      param_3 = param_3 + param_4;
      param_5 = param_5 + param_6;
      param_7[1] = iVar8 + -1;
    } while (iVar8 != 0);
  }
  return;
}

