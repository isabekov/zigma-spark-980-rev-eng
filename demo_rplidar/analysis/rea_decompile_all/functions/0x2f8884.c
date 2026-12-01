// rea decompile_all
// name: FUN_002f8884
// address: 0x2f8884
// body: available
// range: 0x2f8884-0x2f88af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002f8884(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_004e6c3c;
  if (param_1 != 0) {
    for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xc)) {
      iVar2 = (**(code **)(iVar1 + 0x14))(param_1);
      if (iVar2 != 0) {
        return iVar1;
      }
    }
  }
  return 0;
}

