// rea decompile_all
// name: FUN_0029b998
// address: 0x29b998
// body: available
// range: 0x29b998-0x29b9ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0029b998(undefined2 *param_1,int param_2,char *param_3,int param_4,undefined2 *param_5,
                 int param_6,int *param_7)

{
  char *pcVar2;
  char *pcVar1;
  undefined2 *puVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *param_7;
  if ((param_7[1] == 0) || (iVar6 = param_7[1] + -1, iVar5 < 1)) {
    return;
  }
  do {
    pcVar2 = param_3;
    puVar3 = param_5;
    puVar4 = param_1;
    do {
      pcVar1 = pcVar2 + 1;
      if (*pcVar2 != '\0') {
        *puVar3 = *puVar4;
      }
      puVar4 = puVar4 + 1;
      puVar3 = puVar3 + 1;
      pcVar2 = pcVar1;
    } while (pcVar1 != param_3 + iVar5);
    iVar6 = iVar6 + -1;
    param_3 = param_3 + param_4;
    param_1 = (undefined2 *)((int)param_1 + param_2);
    param_5 = (undefined2 *)((int)param_5 + param_6);
  } while (iVar6 != -1);
  return;
}

