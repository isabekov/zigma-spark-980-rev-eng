// rea decompile_all
// name: FUN_002baefc
// address: 0x2baefc
// body: available
// range: 0x2baefc-0x2bb03d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002baefc(char *param_1,int param_2,char *param_3,int param_4,undefined1 *param_5,
                 int param_6,int *param_7)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 uVar3;
  undefined1 *puVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  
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
        puVar4 = param_5;
        pcVar6 = param_3;
        pcVar7 = param_1;
        do {
          iVar2 = (int)*pcVar7 - (int)*pcVar6;
          if (iVar2 < 0) {
            iVar2 = -iVar2;
          }
          if (iVar2 < 0x80) {
            uVar3 = (undefined1)iVar2;
          }
          else if ((int)*pcVar7 == (int)*pcVar6) {
            uVar3 = 0x80;
          }
          else {
            uVar3 = 0x7f;
          }
          iVar2 = (int)pcVar7[1] - (int)pcVar6[1];
          if (iVar2 < 0) {
            iVar2 = -iVar2;
          }
          if (iVar2 < 0x80) {
            uVar1 = (undefined1)iVar2;
          }
          else if ((int)pcVar7[1] == (int)pcVar6[1]) {
            uVar1 = 0x80;
          }
          else {
            uVar1 = 0x7f;
          }
          *puVar4 = uVar3;
          puVar4[1] = uVar1;
          iVar2 = (int)pcVar7[2] - (int)pcVar6[2];
          if (iVar2 < 0) {
            iVar2 = -iVar2;
          }
          if (iVar2 < 0x80) {
            uVar3 = (undefined1)iVar2;
          }
          else if ((int)pcVar7[2] == (int)pcVar6[2]) {
            uVar3 = 0x80;
          }
          else {
            uVar3 = 0x7f;
          }
          iVar2 = (int)pcVar7[3] - (int)pcVar6[3];
          if (iVar2 < 0) {
            iVar2 = -iVar2;
          }
          if (iVar2 < 0x80) {
            uVar1 = (undefined1)iVar2;
          }
          else if ((int)pcVar7[3] == (int)pcVar6[3]) {
            uVar1 = 0x80;
          }
          else {
            uVar1 = 0x7f;
          }
          puVar4[2] = uVar3;
          iVar8 = iVar8 + 4;
          puVar4[3] = uVar1;
          pcVar7 = pcVar7 + 4;
          iVar2 = *param_7;
          pcVar6 = pcVar6 + 4;
          puVar4 = puVar4 + 4;
        } while (iVar8 < iVar2 + -3);
      }
      if (iVar8 < iVar2) {
        pcVar6 = param_1 + iVar8;
        pcVar7 = param_3 + iVar8;
        puVar4 = param_5 + iVar8;
        do {
          pcVar5 = pcVar6 + 1;
          iVar2 = (int)*pcVar6 - (int)*pcVar7;
          if (iVar2 < 0) {
            iVar2 = -iVar2;
          }
          uVar3 = (undefined1)iVar2;
          if (0x7f < iVar2) {
            if ((int)*pcVar6 == (int)*pcVar7) {
              uVar3 = 0x80;
            }
            else {
              uVar3 = 0x7f;
            }
          }
          *puVar4 = uVar3;
          iVar2 = *param_7;
          pcVar6 = pcVar5;
          pcVar7 = pcVar7 + 1;
          puVar4 = puVar4 + 1;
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

