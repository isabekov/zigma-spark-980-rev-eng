// rea decompile_all
// name: FUN_002921d0
// address: 0x2921d0
// body: available
// range: 0x2921d0-0x2922d5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_002921d0(char *param_1,char *param_2,char *param_3,int *param_4,int param_5,int param_6)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  
  iVar4 = *param_4;
  if (param_3 == (char *)0x0) {
    param_6 = param_6 * param_5;
    if (param_6 < 4) {
      iVar3 = 0;
      iVar7 = 0;
    }
    else {
      iVar7 = 0;
      pcVar1 = param_1;
      pcVar2 = param_2;
      do {
        pcVar6 = pcVar1 + 4;
        iVar7 = iVar7 + ((int)pcVar1[3] - (int)pcVar2[3]) * ((int)pcVar1[3] - (int)pcVar2[3]) +
                        ((int)pcVar1[2] - (int)pcVar2[2]) * ((int)pcVar1[2] - (int)pcVar2[2]) +
                        ((int)*pcVar1 - (int)*pcVar2) * ((int)*pcVar1 - (int)*pcVar2) +
                        ((int)pcVar1[1] - (int)pcVar2[1]) * ((int)pcVar1[1] - (int)pcVar2[1]);
        pcVar1 = pcVar6;
        pcVar2 = pcVar2 + 4;
      } while (param_1 + (param_6 - 4U & 0xfffffffc) + 4 != pcVar6);
      iVar3 = (param_6 - 4U & 0xfffffffc) + 4;
    }
    if (iVar3 < param_6) {
      pcVar1 = param_2 + iVar3;
      pcVar2 = param_1 + iVar3;
      do {
        pcVar6 = pcVar2 + 1;
        iVar7 = ((int)*pcVar2 - (int)*pcVar1) * ((int)*pcVar2 - (int)*pcVar1) + iVar7;
        pcVar1 = pcVar1 + 1;
        pcVar2 = pcVar6;
      } while (param_1 + param_6 != pcVar6);
    }
    *param_4 = iVar4 + iVar7;
    return 0;
  }
  if (0 < param_5) {
    param_2 = param_2 + -1;
    pcVar1 = param_3;
    do {
      while ((pcVar2 = pcVar1 + 1, *pcVar1 != '\0' && (0 < param_6))) {
        pcVar6 = param_1;
        pcVar1 = param_2;
        do {
          pcVar5 = pcVar6 + 1;
          pcVar1 = pcVar1 + 1;
          iVar4 = ((int)*pcVar6 - (int)*pcVar1) * ((int)*pcVar6 - (int)*pcVar1) + iVar4;
          pcVar6 = pcVar5;
        } while (param_1 + param_6 != pcVar5);
        param_2 = param_2 + param_6;
        param_1 = param_1 + param_6;
        pcVar1 = pcVar2;
        if (param_3 + param_5 == pcVar2) goto LAB_0029221e;
      }
      param_1 = param_1 + param_6;
      param_2 = param_2 + param_6;
      pcVar1 = pcVar2;
    } while (param_3 + param_5 != pcVar2);
  }
LAB_0029221e:
  *param_4 = iVar4;
  return 0;
}

