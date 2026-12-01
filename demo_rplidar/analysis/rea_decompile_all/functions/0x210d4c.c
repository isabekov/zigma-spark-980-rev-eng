// rea decompile_all
// name: FUN_00210d4c
// address: 0x210d4c
// body: available
// range: 0x210d4c-0x210dbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00210d4c(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_2 + 0x20);
  if (iVar4 == *(int *)(param_2 + 0x10)) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0x3ff00000;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    return param_1;
  }
  if (iVar4 == *(int *)(param_2 + 0x24)) {
    iVar4 = *(int *)(*(int *)(param_2 + 0x2c) + -4) + 0x1e0;
  }
  uVar1 = *(undefined4 *)(iVar4 + -0x3c);
  uVar2 = *(undefined4 *)(iVar4 + -0x38);
  uVar3 = *(undefined4 *)(iVar4 + -0x34);
  *param_1 = *(undefined4 *)(iVar4 + -0x40);
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  uVar1 = *(undefined4 *)(iVar4 + -0x2c);
  param_1[4] = *(undefined4 *)(iVar4 + -0x30);
  param_1[5] = uVar1;
  uVar1 = *(undefined4 *)(iVar4 + -0x1c);
  uVar2 = *(undefined4 *)(iVar4 + -0x18);
  uVar3 = *(undefined4 *)(iVar4 + -0x14);
  param_1[8] = *(undefined4 *)(iVar4 + -0x20);
  param_1[9] = uVar1;
  param_1[10] = uVar2;
  param_1[0xb] = uVar3;
  uVar1 = *(undefined4 *)(iVar4 + -0xc);
  uVar2 = *(undefined4 *)(iVar4 + -8);
  uVar3 = *(undefined4 *)(iVar4 + -4);
  param_1[0xc] = *(undefined4 *)(iVar4 + -0x10);
  param_1[0xd] = uVar1;
  param_1[0xe] = uVar2;
  param_1[0xf] = uVar3;
  return param_1;
}

