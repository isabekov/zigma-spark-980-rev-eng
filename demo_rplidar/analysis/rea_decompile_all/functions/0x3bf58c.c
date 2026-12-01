// rea decompile_all
// name: FUN_003bf58c
// address: 0x3bf58c
// body: available
// range: 0x3bf58c-0x3bf5bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003bf58c(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0xc);
  if (param_2 <= uVar1) {
    *(uint *)(param_1 + 0xc) = uVar1 - param_2;
    *(uint *)(param_1 + 8) = param_2 + *(int *)(param_1 + 8);
    return 1;
  }
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_003bf244(param_1,"DWARF underflow",uVar1,param_4,param_4);
    *(undefined4 *)(param_1 + 0x1c) = 1;
    return 0;
  }
  return 0;
}

