// rea decompile_all
// name: FUN_0020f9b0
// address: 0x20f9b0
// body: available
// range: 0x20f9b0-0x20f9e9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0020f9b0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  ulong uVar1;
  undefined4 uVar2;
  ulong local_14;
  
  FUN_00252502(&local_14,param_3);
  std::ostream::_M_insert<unsigned_long>(local_14);
  uVar1 = FUN_00252584(&local_14);
  std::ostream::_M_insert<unsigned_long>(uVar1);
  uVar2 = FUN_002525b0(&local_14);
  FUN_00252558(&local_14);
  return uVar2;
}

