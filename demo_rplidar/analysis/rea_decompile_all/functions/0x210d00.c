// rea decompile_all
// name: FUN_00210d00
// address: 0x210d00
// body: available
// range: 0x210d00-0x210d2d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00210d00(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_2 + 0x20);
  if (iVar1 == *(int *)(param_2 + 0x10)) {
    *param_1 = 0;
    param_1[1] = 0x80000000;
    return;
  }
  if (iVar1 == *(int *)(param_2 + 0x24)) {
    iVar1 = *(int *)(*(int *)(param_2 + 0x2c) + -4) + 0x1e0;
  }
  uVar2 = *(undefined4 *)(iVar1 + -0x4c);
  *param_1 = *(undefined4 *)(iVar1 + -0x50);
  param_1[1] = uVar2;
  return;
}

