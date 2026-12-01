// rea decompile_all
// name: FUN_001f19cc
// address: 0x1f19cc
// body: available
// range: 0x1f19cc-0x1f1a2d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001f19cc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = FUN_001e809c(param_1);
  uVar3 = FUN_00029504(*(undefined4 *)(param_1 + 8),DAT_004d5608);
  *(undefined4 *)(param_1 + 8) = uVar3;
  if ((((byte)DAT_004d17bc & 0x10) != 0) || (iVar2 = FUN_001f19b4(), iVar2 != 0)) {
    FUN_001f18d4(param_1);
  }
  return uVar1;
}

