// rea decompile_all
// name: FUN_001ed61e
// address: 0x1ed61e
// body: available
// range: 0x1ed61e-0x1ed673 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ed61e(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x18) == *(int *)(param_1 + 0x20) + -0x10) {
    uVar1 = FUN_001ecc76(param_2);
    FUN_001edbdc(param_1,uVar1);
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x18);
    uVar1 = FUN_001ecc76(param_2);
    FUN_001edbb6(param_1,uVar2,uVar1);
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 0x10;
  }
  return;
}

