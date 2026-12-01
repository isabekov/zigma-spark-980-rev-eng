// rea decompile_all
// name: FUN_0025d38c
// address: 0x25d38c
// body: available
// range: 0x25d38c-0x25d3c9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0025d38c(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (0 < *(int *)(param_1 + 0x20)) {
    iVar3 = 0;
    iVar2 = (*(int **)(param_1 + 0x3c))[1];
    piVar1 = *(int **)(param_1 + 0x3c);
    while (iVar2 <= param_3) {
      iVar3 = iVar3 + 1;
      if ((param_3 < piVar1[2]) && (param_2 = param_2 + -1, param_2 == 0)) {
        return *piVar1 + 0x10;
      }
      if (iVar3 == *(int *)(param_1 + 0x20)) {
        return 0;
      }
      iVar2 = piVar1[4];
      piVar1 = piVar1 + 3;
    }
  }
  return 0;
}

