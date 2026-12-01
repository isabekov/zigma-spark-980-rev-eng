// rea decompile_all
// name: FUN_0028f0d8
// address: 0x28f0d8
// body: available
// range: 0x28f0d8-0x28f171 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0028f0d8(int param_1,int param_2,int *param_3,int *param_4,int *param_5,int *param_6,
                 int param_7,int param_8)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar5 = *param_4;
  iVar6 = *param_3;
  iVar8 = *param_5;
  iVar7 = *param_6;
  if (param_2 == 0) {
    if (0 < param_7) {
      param_7 = param_7 + param_8;
      pcVar2 = (char *)(param_1 + -1);
      iVar4 = iVar6;
      do {
        pcVar2 = pcVar2 + 1;
        iVar3 = (int)*pcVar2;
        iVar6 = iVar4;
        if (iVar3 <= iVar4) {
          iVar6 = iVar3;
        }
        if (iVar3 < iVar4) {
          iVar8 = param_8;
        }
        if (iVar5 < iVar3) {
          iVar7 = param_8;
          iVar5 = iVar3;
        }
        param_8 = param_8 + 1;
        iVar4 = iVar6;
      } while (param_8 != param_7);
    }
  }
  else if (0 < param_7) {
    pcVar1 = (char *)(param_1 + -1);
    pcVar2 = (char *)(param_2 + -1);
    param_7 = param_7 + param_8;
    do {
      pcVar2 = pcVar2 + 1;
      pcVar1 = pcVar1 + 1;
      iVar4 = (int)*pcVar1;
      if (*pcVar2 != '\0') {
        if (iVar4 < iVar6) {
          iVar6 = iVar4;
          iVar8 = param_8;
        }
        if (iVar5 < iVar4) {
          iVar5 = iVar4;
          iVar7 = param_8;
        }
      }
      param_8 = param_8 + 1;
    } while (param_7 != param_8);
  }
  *param_5 = iVar8;
  *param_6 = iVar7;
  *param_3 = iVar6;
  *param_4 = iVar5;
  return;
}

