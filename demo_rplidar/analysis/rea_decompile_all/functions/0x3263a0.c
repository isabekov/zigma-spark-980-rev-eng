// rea decompile_all
// name: FUN_003263a0
// address: 0x3263a0
// body: available
// range: 0x3263a0-0x3263f9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003263a0(undefined4 *param_1)

{
  uint in_fpscr;
  undefined8 uVar1;
  undefined4 local_50 [16];
  
  memset(local_50,0,0x20);
  uVar1 = VectorSignedToFloat(*param_1,(byte)(in_fpscr >> 0x16) & 3);
  VectorSignedToFloat(param_1[1],(byte)(in_fpscr >> 0x16) & 3);
  VectorSignedToFloat(param_1[2],(byte)(in_fpscr >> 0x16) & 3);
  local_50[0] = (undefined4)uVar1;
  return local_50[0];
}

