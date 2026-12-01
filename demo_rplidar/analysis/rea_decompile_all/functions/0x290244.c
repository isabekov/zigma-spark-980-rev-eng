// rea decompile_all
// name: FUN_00290244
// address: 0x290244
// body: available
// range: 0x290244-0x2902df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00290244(char *param_1,int param_2,char *param_3,int *param_4,int param_5,int param_6)

{
  char *pcVar2;
  char *pcVar1;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  
  iVar8 = *param_4;
  if (param_3 == (char *)0x0) {
    iVar6 = 0;
    if (0 < param_6 * param_5) {
      pcVar7 = (char *)(param_2 + -1);
      pcVar3 = param_1;
      do {
        pcVar5 = pcVar3 + 1;
        pcVar7 = pcVar7 + 1;
        iVar4 = (int)*pcVar3 - (int)*pcVar7;
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        if (iVar6 < iVar4) {
          iVar6 = iVar4;
        }
        pcVar3 = pcVar5;
      } while (param_1 + param_6 * param_5 != pcVar5);
    }
    if (iVar8 < iVar6) {
      iVar8 = iVar6;
    }
    *param_4 = iVar8;
    return 0;
  }
  if (0 < param_5) {
    pcVar3 = (char *)(param_2 + -1);
    pcVar7 = param_3;
    do {
      while ((pcVar5 = pcVar7 + 1, *pcVar7 != '\0' && (0 < param_6))) {
        pcVar2 = param_1;
        pcVar7 = pcVar3;
        do {
          pcVar1 = pcVar2 + 1;
          pcVar7 = pcVar7 + 1;
          iVar6 = (int)*pcVar2 - (int)*pcVar7;
          if (iVar6 < 0) {
            iVar6 = -iVar6;
          }
          if (iVar8 < iVar6) {
            iVar8 = iVar6;
          }
          pcVar2 = pcVar1;
        } while (param_1 + param_6 != pcVar1);
        pcVar3 = pcVar3 + param_6;
        pcVar7 = pcVar5;
        param_1 = param_1 + param_6;
        if (param_3 + param_5 == pcVar5) goto LAB_00290298;
      }
      param_1 = param_1 + param_6;
      pcVar3 = pcVar3 + param_6;
      pcVar7 = pcVar5;
    } while (param_3 + param_5 != pcVar5);
  }
LAB_00290298:
  *param_4 = iVar8;
  return 0;
}

