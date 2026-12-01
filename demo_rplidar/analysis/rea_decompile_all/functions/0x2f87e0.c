// rea decompile_all
// name: FUN_002f87e0
// address: 0x2f87e0
// body: available
// range: 0x2f87e0-0x2f880b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002f87e0(char *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_004e6c3c;
  if (param_1 == (char *)0x0) {
    iVar2 = 0;
  }
  else {
    while ((iVar2 != 0 && (iVar1 = strcmp(*(char **)(iVar2 + 0x10),param_1), iVar1 != 0))) {
      iVar2 = *(int *)(iVar2 + 0xc);
    }
  }
  return iVar2;
}

