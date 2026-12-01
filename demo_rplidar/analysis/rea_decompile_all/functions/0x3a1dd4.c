// rea decompile_all
// name: FUN_003a1dd4
// address: 0x3a1dd4
// body: available
// range: 0x3a1dd4-0x3a1e23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003a1dd4(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_18 [4];
  uint local_14;
  
  *(undefined4 *)(param_1 + 0x40c) = 0x21;
  FUN_003994b4(param_1,auStack_18,8);
  uVar1 = FUN_0039f828(param_1,auStack_18);
  *(uint *)(param_1 + 0x264) =
       local_14 << 0x18 | (local_14 >> 8 & 0xff) << 0x10 | (local_14 >> 0x10 & 0xff) << 8 |
       local_14 >> 0x18;
  FUN_0038fd8c(param_1);
  FUN_0038fda0(param_1,&local_14,4);
  FUN_003a1d54(param_1,*(undefined4 *)(param_1 + 0x264));
  *(undefined4 *)(param_1 + 0x40c) = 0x41;
  return uVar1;
}

