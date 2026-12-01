// rea decompile_all
// name: FUN_0024a408
// address: 0x24a408
// body: available
// range: 0x24a408-0x24a599 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0024a408(int param_1)

{
  int iVar1;
  undefined4 local_38 [2];
  undefined4 local_30;
  undefined4 uStack_2c;
  
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_1 + 0x1c);
  iVar1 = *(int *)(param_1 + 0xc) + 6;
  *(int *)(param_1 + 0x88) = iVar1;
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0x24);
  FUN_0024a074(param_1 + 0xa4,iVar1,iVar1);
  local_38[0] = *(undefined4 *)(param_1 + 0xa8);
  local_30 = 0;
  uStack_2c = 0;
  FUN_0024a0ac(param_1 + 0xa4,local_38);
  FUN_0024a3ac(param_1 + 0x8c,*(undefined4 *)(param_1 + 0x88),3);
  iVar1 = *(int *)(param_1 + 0x94) * *(int *)(param_1 + 0x90);
  if (0 < iVar1) {
    memset(*(void **)(param_1 + 0x8c),0,iVar1 * 8);
  }
  FUN_0024a074(param_1 + 0xb4,*(undefined4 *)(param_1 + 0xc));
  local_38[0] = *(undefined4 *)(param_1 + 0xb8);
  local_30 = 0;
  uStack_2c = 0;
  FUN_0024a0ac(param_1 + 0xb4,local_38);
  FUN_0024a074(param_1 + 0xbc,*(int *)(param_1 + 0xc) + 3);
  local_38[0] = *(undefined4 *)(param_1 + 0xc0);
  local_30 = 0;
  uStack_2c = 0;
  FUN_0024a0ac(param_1 + 0xbc,local_38);
  FUN_0024a074(param_1 + 0xc4,*(undefined4 *)(param_1 + 0xc));
  local_38[0] = *(undefined4 *)(param_1 + 200);
  local_30 = 0;
  uStack_2c = 0;
  FUN_0024a0ac(param_1 + 0xc4,local_38);
  FUN_0024a074(param_1 + 0xac,*(int *)(param_1 + 0xc) + 3);
  local_38[0] = *(undefined4 *)(param_1 + 0xb0);
  local_30 = 0;
  uStack_2c = 0;
  FUN_0024a0ac(param_1 + 0xac,local_38);
  FUN_0024a3ac(param_1 + 0x98,*(int *)(param_1 + 0xc) + 3);
  iVar1 = *(int *)(param_1 + 0xa0) * *(int *)(param_1 + 0x9c);
  if (0 < iVar1) {
    memset(*(void **)(param_1 + 0x98),0,iVar1 * 8);
  }
  FUN_0024a074(param_1 + 0x1d8,*(int *)(param_1 + 0xc) + 3);
  local_38[0] = *(undefined4 *)(param_1 + 0x1dc);
  local_30 = 0;
  uStack_2c = 0;
  FUN_0024a0ac(param_1 + 0x1d8,local_38);
  *(undefined4 *)(param_1 + 0x1e0) = 0;
  *(undefined4 *)(param_1 + 0x1e4) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x218) = 0;
  *(undefined4 *)(param_1 + 0x21c) = 0;
  *(undefined4 *)(param_1 + 0x170) = 0;
  *(undefined4 *)(param_1 + 0x174) = 0x40c38800;
  *(undefined4 *)(param_1 + 0xf8) = 0xffffffff;
  *(undefined1 **)(param_1 + 0xfc) = &DAT_7fefffff;
  *(undefined1 *)(param_1 + 0x120) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined1 *)(param_1 + 0x54) = 0;
  *(undefined1 *)(param_1 + 0x55) = 1;
  return;
}

