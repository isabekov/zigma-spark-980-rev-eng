// rea decompile_all
// name: FUN_00290130
// address: 0x290130
// body: available
// range: 0x290130-0x2901cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00290130(byte *param_1,int param_2,char *param_3,int *param_4,int param_5,int param_6)

{
  byte *pbVar1;
  byte *pbVar3;
  byte *pbVar2;
  byte *pbVar4;
  int iVar5;
  char *pcVar7;
  char *pcVar6;
  int iVar8;
  int iVar9;
  
  iVar9 = *param_4;
  if (param_3 == (char *)0x0) {
    iVar8 = 0;
    if (0 < param_6 * param_5) {
      pbVar4 = (byte *)(param_2 + -1);
      pbVar3 = param_1;
      do {
        pbVar2 = pbVar3 + 1;
        pbVar4 = pbVar4 + 1;
        iVar5 = (uint)*pbVar3 - (uint)*pbVar4;
        if (iVar5 < 0) {
          iVar5 = -iVar5;
        }
        if (iVar8 < iVar5) {
          iVar8 = iVar5;
        }
        pbVar3 = pbVar2;
      } while (param_1 + param_6 * param_5 != pbVar2);
    }
    if (iVar9 < iVar8) {
      iVar9 = iVar8;
    }
    *param_4 = iVar9;
    return 0;
  }
  if (0 < param_5) {
    pbVar4 = (byte *)(param_2 + -1);
    pcVar7 = param_3;
    do {
      while ((pcVar6 = pcVar7 + 1, *pcVar7 != '\0' && (0 < param_6))) {
        pbVar2 = param_1;
        pbVar3 = pbVar4;
        do {
          pbVar1 = pbVar2 + 1;
          pbVar3 = pbVar3 + 1;
          iVar8 = (uint)*pbVar2 - (uint)*pbVar3;
          if (iVar8 < 0) {
            iVar8 = -iVar8;
          }
          if (iVar9 < iVar8) {
            iVar9 = iVar8;
          }
          pbVar2 = pbVar1;
        } while (param_1 + param_6 != pbVar1);
        pbVar4 = pbVar4 + param_6;
        pcVar7 = pcVar6;
        param_1 = param_1 + param_6;
        if (param_3 + param_5 == pcVar6) goto LAB_00290184;
      }
      param_1 = param_1 + param_6;
      pbVar4 = pbVar4 + param_6;
      pcVar7 = pcVar6;
    } while (param_3 + param_5 != pcVar6);
  }
LAB_00290184:
  *param_4 = iVar9;
  return 0;
}

