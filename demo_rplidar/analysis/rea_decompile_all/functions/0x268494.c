// rea decompile_all
// name: FUN_00268494
// address: 0x268494
// body: available
// range: 0x268494-0x2684d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00268494(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  param_2[1] = 1;
  param_2[2] = 1;
  param_2[0xe] = param_3;
  param_2[0x12] = param_4;
  param_2[4] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = param_1;
  *param_2 = param_5;
  param_2[8] = 0x121;
  uVar1 = FUN_002615fc(param_1,&DAT_003ed098,4,param_4,param_4);
  puVar3 = (undefined4 *)param_2[0xf];
  param_2[0x13] = uVar1;
  uVar1 = FUN_0025e5b0(param_2[0xd],*puVar3,puVar3[2],0x20);
  iVar2 = param_2[0xf];
  *puVar3 = uVar1;
  *(undefined4 *)(iVar2 + 8) = 0x20;
  return;
}

