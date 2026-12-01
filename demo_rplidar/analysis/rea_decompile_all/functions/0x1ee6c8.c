// rea decompile_all
// name: FUN_001ee6c8
// address: 0x1ee6c8
// body: available
// range: 0x1ee6c8-0x1ee711 inclusive
// range: 0x1ee71e-0x1ee725 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001ee6c8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_001ebdf8(param_1);
  FUN_001e902c(param_1);
  iVar1 = FUN_001eeb30(param_2);
  if (iVar1 != 0) {
    uVar2 = FUN_001ee6b2(param_2);
    FUN_001eeb46(param_1,uVar2);
    *(undefined4 *)(param_1 + 0xc) = 0x1eeb6b;
    *(undefined4 *)(param_1 + 8) = 0x1eeb89;
  }
  return param_1;
}

