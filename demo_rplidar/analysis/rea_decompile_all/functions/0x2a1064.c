// rea decompile_all
// name: FUN_002a1064
// address: 0x2a1064
// body: available
// range: 0x2a1064-0x2a10bd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_002a1064(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  uVar3 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar3;
  FUN_0012aa90(param_1 + 2,param_2 + 2);
  FUN_0012aa90(param_1 + 0x10,param_2 + 0x10);
  FUN_0012aa90(param_1 + 0x1e,param_2 + 0x1e);
  uVar3 = param_2[0x30];
  uVar1 = param_2[0x31];
  uVar2 = param_2[0x32];
  uVar4 = param_2[0x33];
  uVar7 = param_2[0x2d];
  uVar5 = param_2[0x2e];
  uVar6 = param_2[0x2f];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = uVar7;
  param_1[0x2e] = uVar5;
  param_1[0x2f] = uVar6;
  param_1[0x30] = uVar3;
  param_1[0x31] = uVar1;
  param_1[0x32] = uVar2;
  param_1[0x33] = uVar4;
  uVar3 = param_2[0x35];
  uVar1 = param_2[0x36];
  uVar2 = param_2[0x37];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = uVar3;
  param_1[0x36] = uVar1;
  param_1[0x37] = uVar2;
  return param_1;
}

