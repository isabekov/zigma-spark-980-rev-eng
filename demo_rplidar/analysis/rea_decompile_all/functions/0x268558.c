// rea decompile_all
// name: FUN_00268558
// address: 0x268558
// body: available
// range: 0x268528-0x268555 inclusive
// range: 0x268558-0x2685ad inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00268558(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_0025a3c0();
  FUN_00265bc0(param_1,2,6);
  FUN_0025a984(param_1,1);
  FUN_0025a498(param_1,1);
  FUN_0025a408(param_1,3,2);
  uVar2 = FUN_0025af80(param_1,iVar1 + -2,0xffffffff,2,2,0x268529);
  if (uVar2 < 2) {
    iVar1 = FUN_0025a3c0();
    return iVar1 + -2;
  }
  FUN_0025a984(param_1,0);
  FUN_0025a498(param_1,0xfffffffe);
  return 2;
}

