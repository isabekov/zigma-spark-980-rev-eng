// rea decompile_all
// name: FUN_00291ad4
// address: 0x291ad4
// body: available
// range: 0x291ad4-0x291bd9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_00291ad4(byte *param_1,byte *param_2,char *param_3,int *param_4,int param_5,int param_6)

{
  byte *pbVar1;
  char *pcVar3;
  char *pcVar2;
  int iVar4;
  int iVar5;
  byte *pbVar7;
  byte *pbVar6;
  int iVar8;
  
  iVar5 = *param_4;
  if (param_3 == (char *)0x0) {
    param_6 = param_6 * param_5;
    if (param_6 < 4) {
      iVar4 = 0;
      iVar8 = 0;
    }
    else {
      iVar8 = 0;
      pbVar1 = param_1;
      pbVar7 = param_2;
      do {
        pbVar6 = pbVar1 + 4;
        iVar8 = iVar8 + ((uint)pbVar1[3] - (uint)pbVar7[3]) * ((uint)pbVar1[3] - (uint)pbVar7[3]) +
                        ((uint)pbVar1[2] - (uint)pbVar7[2]) * ((uint)pbVar1[2] - (uint)pbVar7[2]) +
                        ((uint)*pbVar1 - (uint)*pbVar7) * ((uint)*pbVar1 - (uint)*pbVar7) +
                        ((uint)pbVar1[1] - (uint)pbVar7[1]) * ((uint)pbVar1[1] - (uint)pbVar7[1]);
        pbVar1 = pbVar6;
        pbVar7 = pbVar7 + 4;
      } while (param_1 + (param_6 - 4U & 0xfffffffc) + 4 != pbVar6);
      iVar4 = (param_6 - 4U & 0xfffffffc) + 4;
    }
    if (iVar4 < param_6) {
      pbVar1 = param_2 + iVar4;
      pbVar7 = param_1 + iVar4;
      do {
        pbVar6 = pbVar7 + 1;
        iVar8 = ((uint)*pbVar7 - (uint)*pbVar1) * ((uint)*pbVar7 - (uint)*pbVar1) + iVar8;
        pbVar1 = pbVar1 + 1;
        pbVar7 = pbVar6;
      } while (param_1 + param_6 != pbVar6);
    }
    *param_4 = iVar5 + iVar8;
    return 0;
  }
  if (0 < param_5) {
    param_2 = param_2 + -1;
    pcVar3 = param_3;
    do {
      while ((pcVar2 = pcVar3 + 1, *pcVar3 != '\0' && (0 < param_6))) {
        pbVar7 = param_1;
        pbVar1 = param_2;
        do {
          pbVar6 = pbVar7 + 1;
          pbVar1 = pbVar1 + 1;
          iVar5 = ((uint)*pbVar7 - (uint)*pbVar1) * ((uint)*pbVar7 - (uint)*pbVar1) + iVar5;
          pbVar7 = pbVar6;
        } while (param_1 + param_6 != pbVar6);
        param_2 = param_2 + param_6;
        param_1 = param_1 + param_6;
        pcVar3 = pcVar2;
        if (param_3 + param_5 == pcVar2) goto LAB_00291b22;
      }
      param_1 = param_1 + param_6;
      param_2 = param_2 + param_6;
      pcVar3 = pcVar2;
    } while (param_3 + param_5 != pcVar2);
  }
LAB_00291b22:
  *param_4 = iVar5;
  return 0;
}

