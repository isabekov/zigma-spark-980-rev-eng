// rea decompile_all
// name: FUN_002901cc
// address: 0x2901cc
// body: available
// range: 0x2901cc-0x290243 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002901cc(char *param_1,char *param_2,int *param_3,int param_4,int param_5)

{
  char *pcVar2;
  char *pcVar1;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *param_3;
  if (param_2 == (char *)0x0) {
    iVar4 = 0;
    if (0 < param_5 * param_4) {
      pcVar2 = param_1;
      do {
        pcVar3 = pcVar2 + 1;
        iVar6 = (int)*pcVar2;
        if (iVar6 < 0) {
          iVar6 = -iVar6;
        }
        if (iVar4 < iVar6) {
          iVar4 = iVar6;
        }
        pcVar2 = pcVar3;
      } while (param_1 + param_5 * param_4 != pcVar3);
    }
    if (iVar5 < iVar4) {
      iVar5 = iVar4;
    }
    *param_3 = iVar5;
    return 0;
  }
  if (0 < param_4) {
    pcVar2 = param_2;
    do {
      while ((pcVar3 = pcVar2 + 1, *pcVar2 != '\0' && (0 < param_5))) {
        pcVar2 = param_1;
        do {
          pcVar1 = pcVar2 + 1;
          iVar4 = (int)*pcVar2;
          if (iVar4 < 0) {
            iVar4 = -iVar4;
          }
          if (iVar5 < iVar4) {
            iVar5 = iVar4;
          }
          pcVar2 = pcVar1;
        } while (param_1 + param_5 != pcVar1);
        pcVar2 = pcVar3;
        param_1 = param_1 + param_5;
        if (param_2 + param_4 == pcVar3) goto LAB_00290206;
      }
      param_1 = param_1 + param_5;
      pcVar2 = pcVar3;
    } while (param_2 + param_4 != pcVar3);
  }
LAB_00290206:
  *param_3 = iVar5;
  return 0;
}

