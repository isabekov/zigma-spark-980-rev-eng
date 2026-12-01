// rea decompile_all
// name: FUN_0022b1e8
// address: 0x22b1e8
// body: available
// range: 0x22b1e8-0x22b271 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0022b1e8(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int local_2c;
  int local_28;
  undefined1 local_24;
  
  local_2c = param_1 + 0x5e8;
  local_28 = param_1 + 0x618;
  local_24 = 0;
  FUN_0022b028(&local_28);
  uVar1 = param_2[1];
  *(undefined4 *)(param_1 + 0x630) = *param_2;
  *(undefined4 *)(param_1 + 0x634) = uVar1;
  local_24 = 1;
  uVar1 = param_2[3];
  *(undefined4 *)(param_1 + 0x638) = param_2[2];
  *(undefined4 *)(param_1 + 0x63c) = uVar1;
  uVar1 = param_2[5];
  *(undefined4 *)(param_1 + 0x640) = param_2[4];
  *(undefined4 *)(param_1 + 0x644) = uVar1;
  uVar1 = param_2[9];
  *(undefined4 *)(param_1 + 0x650) = param_2[8];
  *(undefined4 *)(param_1 + 0x654) = uVar1;
  uVar1 = param_2[0xb];
  *(undefined4 *)(param_1 + 0x658) = param_2[10];
  *(undefined4 *)(param_1 + 0x65c) = uVar1;
  uVar1 = param_2[0xd];
  *(undefined4 *)(param_1 + 0x660) = param_2[0xc];
  *(undefined4 *)(param_1 + 0x664) = uVar1;
  uVar1 = param_2[0xf];
  *(undefined4 *)(param_1 + 0x668) = param_2[0xe];
  *(undefined4 *)(param_1 + 0x66c) = uVar1;
  FUN_000294d0(&local_2c);
  return;
}

