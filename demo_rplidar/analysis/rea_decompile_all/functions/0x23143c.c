// rea decompile_all
// name: FUN_0023143c
// address: 0x23143c
// body: available
// range: 0x23143c-0x23162d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0023143c(undefined4 *param_1,void *param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  *param_1 = &DAT_00464d48;
  memcpy(param_1 + 2,param_2,0x108);
  param_1[0x46] = 0;
  std::condition_variable::condition_variable((condition_variable *)(param_1 + 0x48));
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  FUN_0024027c(param_1 + 0x5c);
  uVar1 = *param_3;
  *param_3 = 0;
  param_1[0x7b] = 0;
  param_1[0x7d] = param_1 + 0x7b;
  param_1[0x7e] = param_1 + 0x7b;
  param_1[0x7c] = 0;
  param_1[0x7f] = 0;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  *(undefined1 *)(param_1 + 0x88) = 0;
  param_1[0x89] = uVar1;
  param_1[0x84] = 0x3f800000;
  param_1[0x80] = param_1 + 0x86;
  param_1[0x81] = 1;
  FUN_00242294(param_1 + 0x8a,param_1 + 2,param_4);
  param_1[0x16a] = param_1 + 0x168;
  param_1[0x16b] = param_1 + 0x168;
  param_1[0x14e] = param_1 + 0x14c;
  param_1[0x14f] = param_1 + 0x14c;
  param_1[0x154] = param_1 + 0x152;
  param_1[0x155] = param_1 + 0x152;
  param_1[0x15b] = param_1 + 0x159;
  param_1[0x15c] = param_1 + 0x159;
  param_1[0x161] = param_1 + 0x15f;
  param_1[0x162] = param_1 + 0x15f;
  param_1[0x148] = 0;
  param_1[0x149] = 0;
  param_1[0x14a] = 0;
  param_1[0x14c] = 0;
  param_1[0x14d] = 0;
  param_1[0x150] = 0;
  param_1[0x152] = 0;
  param_1[0x153] = 0;
  param_1[0x156] = 0;
  param_1[0x157] = 0;
  param_1[0x159] = 0;
  param_1[0x15a] = 0;
  param_1[0x15d] = 0;
  param_1[0x15f] = 0;
  param_1[0x160] = 0;
  param_1[0x163] = 0;
  param_1[0x164] = 0;
  param_1[0x165] = 0;
  param_1[0x166] = 0;
  param_1[0x168] = 0;
  param_1[0x169] = 0;
  param_1[0x16c] = 0;
  param_1[0x16e] = 0;
  param_1[0x170] = param_1 + 0x16e;
  param_1[0x171] = param_1 + 0x16e;
  param_1[0x176] = param_1 + 0x174;
  param_1[0x177] = param_1 + 0x174;
  param_1[0x16f] = 0;
  param_1[0x172] = 0;
  param_1[0x174] = 0;
  param_1[0x175] = 0;
  param_1[0x178] = 0;
  std::condition_variable::condition_variable((condition_variable *)(param_1 + 0x17a));
  param_1[0x186] = 0;
  param_1[0x187] = 0;
  param_1[0x188] = 0;
  param_1[0x189] = 0;
  param_1[0x18a] = 0;
  param_1[0x18b] = 0;
  param_1[0x18c] = 0;
  param_1[0x18d] = 0;
  param_1[0x18e] = 0;
  param_1[399] = 0;
  param_1[400] = 0;
  param_1[0x191] = 0;
  param_1[0x194] = 0;
  param_1[0x195] = 0;
  param_1[0x196] = 0;
  param_1[0x197] = 0;
  param_1[0x198] = 0;
  param_1[0x199] = 0;
  param_1[0x19a] = 0;
  param_1[0x19b] = 0x3ff00000;
  *(undefined1 *)(param_1 + 0x19c) = 0;
  return param_1;
}

