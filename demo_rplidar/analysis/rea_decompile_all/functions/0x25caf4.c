// rea decompile_all
// name: FUN_0025caf4
// address: 0x25caf4
// body: available
// range: 0x25caf4-0x25cb7d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0025caf4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_48;
  undefined4 local_44;
  int local_3c;
  undefined4 local_38;
  int local_30;
  undefined4 local_2c;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  *(short *)(param_1 + 0x6c) = *(short *)(param_1 + 0x6c) + 1;
  local_44 = 0;
  local_3c = 0;
  local_38 = 0;
  local_30 = 0;
  local_2c = 0;
  local_24 = 0;
  local_50 = 0;
  local_48 = 0;
  local_54 = param_2;
  local_20 = param_4;
  local_1c = param_3;
  uVar1 = FUN_0025caa0(param_1,0x25c111,&local_54,*(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x20)
                       ,*(undefined4 *)(param_1 + 0x5c));
  local_50 = FUN_0025e5b0(param_1,local_50,local_48,0);
  local_48 = 0;
  FUN_0025e5b0(param_1,local_44,local_3c << 1,0);
  FUN_0025e5b0(param_1,local_38,local_30 << 4,0);
  FUN_0025e5b0(param_1,local_2c,local_24 << 4,0);
  *(short *)(param_1 + 0x6c) = *(short *)(param_1 + 0x6c) + -1;
  return uVar1;
}

