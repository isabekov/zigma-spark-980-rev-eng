// rea decompile_all
// name: FUN_00210980
// address: 0x210980
// body: available
// range: 0x210980-0x210b3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_00210980(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  void *pvVar2;
  uint uVar3;
  void *pvVar4;
  undefined8 in_d0;
  
  param_1[3] = 8;
  *param_1 = param_3;
  param_1[1] = param_4;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  pvVar1 = operator_new(0x20);
  param_1[2] = pvVar1;
  uVar3 = param_1[3] - 1 >> 1;
  pvVar4 = (void *)((int)pvVar1 + uVar3 * 4);
  pvVar2 = operator_new(0x1e0);
  param_1[6] = (int)pvVar2 + 0x1e0;
  param_1[10] = (int)pvVar2 + 0x1e0;
  param_1[5] = pvVar2;
  param_1[9] = pvVar2;
  param_1[4] = pvVar2;
  param_1[8] = pvVar2;
  param_1[7] = pvVar4;
  param_1[0xb] = pvVar4;
  *(undefined8 *)(param_1 + 0x18) = in_d0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x1a] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x1b] = 8;
  *(void **)((int)pvVar1 + uVar3 * 4) = pvVar2;
  pvVar1 = operator_new(0x20);
  param_1[0x1a] = pvVar1;
  uVar3 = param_1[0x1b] - 1 >> 1;
  pvVar4 = (void *)((int)pvVar1 + uVar3 * 4);
  pvVar2 = operator_new(0x1f8);
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0x3ff00000;
  param_1[0x1e] = (int)pvVar2 + 0x1f8;
  param_1[0x22] = (int)pvVar2 + 0x1f8;
  param_1[0x1d] = pvVar2;
  param_1[0x21] = pvVar2;
  param_1[0x1c] = pvVar2;
  param_1[0x20] = pvVar2;
  param_1[0x1f] = pvVar4;
  param_1[0x23] = pvVar4;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x3c] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0x80000000;
  param_1[0x3d] = 8;
  *(void **)((int)pvVar1 + uVar3 * 4) = pvVar2;
  pvVar1 = operator_new(0x20);
  param_1[0x3c] = pvVar1;
  uVar3 = param_1[0x3d] - 1 >> 1;
  pvVar4 = (void *)((int)pvVar1 + uVar3 * 4);
  pvVar2 = operator_new(0x1e0);
  *(void **)((int)pvVar1 + uVar3 * 4) = pvVar2;
  param_1[0x3f] = pvVar2;
  param_1[0x43] = pvVar2;
  param_1[0x3e] = pvVar2;
  param_1[0x42] = pvVar2;
  param_1[0x40] = (int)pvVar2 + 0x1e0;
  param_1[0x44] = (int)pvVar2 + 0x1e0;
  param_1[0x41] = pvVar4;
  param_1[0x45] = pvVar4;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  return param_1;
}

