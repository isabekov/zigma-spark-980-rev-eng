// rea decompile_all
// name: FUN_001f85c4
// address: 0x1f85c4
// body: available
// range: 0x1f85c4-0x1f8651 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_001f85c4(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 local_11;
  
  if (((ushort)DAT_004d17bc & 0x3e0) == 0xa0) {
    uVar1 = FUN_001f796c();
    uVar2 = FUN_001f791c();
    local_11 = FUN_001f72e8(0x3f9c61ab,0x3fc90fdb,uVar1,uVar2,param_1,param_2,param_3);
  }
  else {
    uVar1 = FUN_001f79bc();
    local_11 = FUN_001f7490(uVar1,0x3f9c61ab,0x3fc90fdb,param_1,param_2,param_3);
  }
  return local_11;
}

