// rea decompile_all
// name: FUN_0038f36c
// address: 0x38f36c
// body: available
// range: 0x38f36c-0x38f3b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0038f36c(char *param_1,uint param_2)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 1 << (param_2 & 0xff);
  if (iVar3 < 1) {
    return 0;
  }
  if ((param_1[1] == *param_1) && (param_1[2] == param_1[1])) {
    iVar4 = 0;
    do {
      iVar4 = iVar4 + 1;
      if (iVar3 == iVar4) {
        return 0;
      }
      pcVar1 = param_1 + 5;
    } while ((*pcVar1 == param_1[4]) &&
            (pcVar2 = param_1 + 6, param_1 = param_1 + 4, *pcVar2 == *pcVar1));
  }
  return 1;
}

