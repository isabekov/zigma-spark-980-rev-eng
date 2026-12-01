// rea decompile_all
// name: FUN_00296f4c
// address: 0x296f4c
// body: available
// range: 0x296f4c-0x296fc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00296f4c(byte *param_1,int param_2,char *param_3,int *param_4,int param_5,int param_6)

{
  int iVar1;
  char *pcVar3;
  char *pcVar2;
  byte *pbVar5;
  byte *pbVar4;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  
  iVar7 = *param_4;
  if (param_3 == (char *)0x0) {
    iVar1 = FUN_00296ea0(param_1,param_2,param_6 * param_5);
    iVar7 = iVar7 + iVar1;
  }
  else if (0 < param_5) {
    pbVar8 = (byte *)(param_2 + -1);
    pcVar3 = param_3;
    do {
      while ((pcVar2 = pcVar3 + 1, *pcVar3 != '\0' && (0 < param_6))) {
        pbVar5 = param_1;
        pbVar6 = pbVar8;
        do {
          pbVar4 = pbVar5 + 1;
          pbVar6 = pbVar6 + 1;
          iVar1 = (uint)*pbVar5 - (uint)*pbVar6;
          if (iVar1 < 0) {
            iVar1 = -iVar1;
          }
          iVar7 = iVar7 + iVar1;
          pbVar5 = pbVar4;
        } while (param_1 + param_6 != pbVar4);
        pbVar8 = pbVar8 + param_6;
        pcVar3 = pcVar2;
        param_1 = param_1 + param_6;
        if (param_3 + param_5 == pcVar2) goto LAB_00296fa0;
      }
      param_1 = param_1 + param_6;
      pbVar8 = pbVar8 + param_6;
      pcVar3 = pcVar2;
    } while (param_3 + param_5 != pcVar2);
  }
LAB_00296fa0:
  *param_4 = iVar7;
  return 0;
}

