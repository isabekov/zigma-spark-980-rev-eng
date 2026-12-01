// rea decompile_all
// name: FUN_0024e1a0
// address: 0x24e1a0
// body: available
// range: 0x24e1a0-0x24e1f5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024e1a0(int param_1)

{
  int iVar1;
  
  FUN_0024a408();
  FUN_0024b4a0(param_1);
  do {
    iVar1 = FUN_0024a238(param_1);
    if (iVar1 == 0) {
      return;
    }
    while( true ) {
      *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + 1;
      FUN_0024d840(param_1);
      FUN_0024b640(param_1);
      iVar1 = FUN_0024a2c4(param_1);
      if (iVar1 != 0) {
        return;
      }
      iVar1 = FUN_0024a2f0(param_1);
      if (iVar1 == 0) break;
      FUN_0024b528(param_1);
      iVar1 = FUN_0024a238(param_1);
      if (iVar1 == 0) {
        return;
      }
    }
    FUN_0024a330(param_1);
  } while( true );
}

