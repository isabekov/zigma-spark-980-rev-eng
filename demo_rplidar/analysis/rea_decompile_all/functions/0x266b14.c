// rea decompile_all
// name: FUN_00266b14
// address: 0x266b14
// body: available
// range: 0x266b14-0x266b57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00266b14(int *param_1,int *param_2)

{
  int iVar1;
  
  if (*param_2 == 0xd) {
    iVar1 = *param_1;
    *param_2 = 7;
    param_2[2] = (*(uint *)(*(int *)(iVar1 + 0x30) + param_2[2] * 4) & 0x3fff) >> 6;
    return;
  }
  if (*param_2 == 0xe) {
    *(uint *)(*(int *)(*param_1 + 0x30) + param_2[2] * 4) =
         *(uint *)(*(int *)(*param_1 + 0x30) + param_2[2] * 4) & 0x7fffff | 0x1000000;
    *param_2 = 0xc;
    return;
  }
  return;
}

