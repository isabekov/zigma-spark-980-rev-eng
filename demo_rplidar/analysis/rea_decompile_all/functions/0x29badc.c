// rea decompile_all
// name: FUN_0029badc
// address: 0x29badc
// body: available
// range: 0x29badc-0x29bb89 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0029badc(int param_1,int param_2,char *param_3,int param_4,undefined4 *param_5,int param_6,
                 int *param_7)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  
  iVar2 = param_7[1];
  iVar6 = *param_7;
  if (iVar2 == 0) {
    return;
  }
  iVar7 = (iVar6 - 4U & 0xfffffffc) + 4;
  do {
    if (iVar6 < 4) {
      iVar3 = 0;
    }
    else {
      iVar3 = param_1 + 0x5c;
      pcVar1 = param_3;
      puVar4 = param_5;
      do {
        HintPreloadData(iVar3);
        if (*pcVar1 != '\0') {
          *puVar4 = *(undefined4 *)(iVar3 + -0x5c);
        }
        if (pcVar1[1] != '\0') {
          puVar4[1] = *(undefined4 *)(iVar3 + -0x58);
        }
        if (pcVar1[2] != '\0') {
          puVar4[2] = *(undefined4 *)(iVar3 + -0x54);
        }
        pcVar5 = pcVar1 + 3;
        pcVar1 = pcVar1 + 4;
        if (*pcVar5 != '\0') {
          puVar4[3] = *(undefined4 *)(iVar3 + -0x50);
        }
        iVar3 = iVar3 + 0x10;
        puVar4 = puVar4 + 4;
      } while (pcVar1 != param_3 + iVar7);
      iVar3 = iVar7;
    }
    if (iVar3 < iVar6) {
      pcVar1 = param_3 + iVar3;
      do {
        pcVar5 = pcVar1 + 1;
        if (*pcVar1 != '\0') {
          param_5[iVar3] = *(undefined4 *)(param_1 + iVar3 * 4);
        }
        iVar3 = iVar3 + 1;
        pcVar1 = pcVar5;
      } while (pcVar5 != param_3 + iVar6);
    }
    iVar2 = iVar2 + -1;
    param_3 = param_3 + param_4;
    param_1 = param_1 + param_2;
    param_5 = (undefined4 *)((int)param_5 + param_6);
  } while (iVar2 != 0);
  return;
}

