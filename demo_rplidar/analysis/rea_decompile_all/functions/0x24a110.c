// rea decompile_all
// name: FUN_0024a110
// address: 0x24a110
// body: available
// range: 0x24a110-0x24a1ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024a110(undefined4 *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  param_1[0x10] = 0xa0b5ed8d;
  param_1[0x11] = 0x3eb0c6f7;
  param_1[0xc] = 0xd2f1a9fc;
  param_1[0xd] = 0x3f50624d;
  param_1[3] = param_2;
  param_1[0xe] = 0;
  param_1[0xf] = 0x40000000;
  uVar1 = param_3[1];
  param_1[4] = *param_3;
  param_1[5] = uVar1;
  *param_1 = param_5;
  uVar1 = param_3[2];
  uVar2 = param_3[3];
  param_1[0x23] = 0;
  param_1[1] = param_6;
  param_1[2] = param_7;
  param_1[6] = uVar1;
  param_1[7] = uVar2;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  uVar1 = param_3[4];
  uVar2 = param_3[5];
  param_1[10] = param_4;
  param_1[8] = uVar1;
  param_1[9] = uVar2;
  return;
}

