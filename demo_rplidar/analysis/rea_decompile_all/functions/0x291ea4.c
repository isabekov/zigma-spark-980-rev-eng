// rea decompile_all
// name: FUN_00291ea4
// address: 0x291ea4
// body: available
// range: 0x291ea4-0x291fc1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00291ea4(char *param_1,char *param_2,char *param_3,int *param_4,int param_5,int param_6)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  
  iVar3 = *param_4;
  if (param_3 == (char *)0x0) {
    param_6 = param_6 * param_5;
    if (param_6 < 4) {
      iVar4 = 0;
      iVar5 = 0;
    }
    else {
      iVar4 = 0;
      pcVar1 = param_1;
      pcVar2 = param_2;
      do {
        pcVar8 = pcVar1 + 4;
        iVar5 = (int)*pcVar1 - (int)*pcVar2;
        iVar10 = (int)pcVar1[1] - (int)pcVar2[1];
        if (iVar5 < 0) {
          iVar5 = -iVar5;
        }
        iVar9 = (int)pcVar1[2] - (int)pcVar2[2];
        if (iVar10 < 0) {
          iVar10 = -iVar10;
        }
        if (iVar9 < 0) {
          iVar9 = -iVar9;
        }
        iVar7 = (int)pcVar1[3] - (int)pcVar2[3];
        if (iVar7 < 0) {
          iVar7 = -iVar7;
        }
        iVar4 = iVar4 + iVar5 + iVar10 + iVar9 + iVar7;
        pcVar1 = pcVar8;
        pcVar2 = pcVar2 + 4;
      } while (param_1 + (param_6 - 4U & 0xfffffffc) + 4 != pcVar8);
      iVar5 = (param_6 - 4U & 0xfffffffc) + 4;
    }
    if (iVar5 < param_6) {
      pcVar1 = param_2 + iVar5;
      pcVar2 = param_1 + iVar5;
      do {
        pcVar8 = pcVar2 + 1;
        iVar5 = (int)*pcVar2 - (int)*pcVar1;
        if (iVar5 < 0) {
          iVar5 = -iVar5;
        }
        iVar4 = iVar4 + iVar5;
        pcVar1 = pcVar1 + 1;
        pcVar2 = pcVar8;
      } while (param_1 + param_6 != pcVar8);
    }
    *param_4 = iVar3 + iVar4;
    return 0;
  }
  if (0 < param_5) {
    param_2 = param_2 + -1;
    pcVar1 = param_3;
    do {
      while ((pcVar2 = pcVar1 + 1, *pcVar1 != '\0' && (0 < param_6))) {
        pcVar8 = param_1;
        pcVar1 = param_2;
        do {
          pcVar6 = pcVar8 + 1;
          pcVar1 = pcVar1 + 1;
          iVar4 = (int)*pcVar8 - (int)*pcVar1;
          if (iVar4 < 0) {
            iVar4 = -iVar4;
          }
          iVar3 = iVar3 + iVar4;
          pcVar8 = pcVar6;
        } while (param_1 + param_6 != pcVar6);
        param_2 = param_2 + param_6;
        param_1 = param_1 + param_6;
        pcVar1 = pcVar2;
        if (param_3 + param_5 == pcVar2) goto LAB_00291ef6;
      }
      param_1 = param_1 + param_6;
      param_2 = param_2 + param_6;
      pcVar1 = pcVar2;
    } while (param_3 + param_5 != pcVar2);
  }
LAB_00291ef6:
  *param_4 = iVar3;
  return 0;
}

