// rea decompile_all
// name: FUN_00132e9c
// address: 0x132e9c
// body: available
// range: 0x132e9c-0x132efb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00132e9c(int param_1)

{
  undefined4 *puVar1;
  
  if (param_1 == 1) {
    puVar1 = operator_new(0x1b0);
    *puVar1 = &PTR_LAB_0013ea60_1_004623e8;
    FUN_001b9168(puVar1 + 2);
    return puVar1;
  }
  if (param_1 == 2) {
    puVar1 = operator_new(8);
    *puVar1 = &PTR_LAB_001324d0_1_004623b8;
    FUN_001a3864(puVar1 + 1);
    return puVar1;
  }
  if (param_1 == 0) {
    puVar1 = operator_new(8);
    *puVar1 = &PTR_LAB_001324cc_1_004623d0;
    FUN_001a3864(puVar1 + 1);
    return puVar1;
  }
  return (undefined4 *)0x0;
}

