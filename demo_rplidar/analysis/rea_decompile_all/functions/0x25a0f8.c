// rea decompile_all
// name: FUN_0025a0f8
// address: 0x25a0f8
// body: available
// range: 0x25a0f8-0x25a163 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0025a0f8(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  if (param_2 < 1) {
    if (-0xf4628 < param_2) {
      return (undefined4 *)(*(int *)(param_1 + 0xc) + param_2 * 0x10);
    }
    if (param_2 == -0xf4628) {
      return (undefined4 *)(*(int *)(param_1 + 0x10) + 0x28);
    }
    piVar2 = (int *)**(int **)(param_1 + 0x14);
    if (piVar2[2] == 0x16) {
      return &DAT_003ed430;
    }
    iVar3 = *piVar2;
    if (-0xf4628 - param_2 <= (int)(uint)*(byte *)(iVar3 + 6)) {
      return (undefined4 *)(iVar3 + (-0xf4628 - param_2) * 0x10);
    }
    puVar1 = &DAT_003ed430;
  }
  else {
    puVar1 = (undefined4 *)(**(int **)(param_1 + 0x14) + param_2 * 0x10);
    if (*(undefined4 **)(param_1 + 0xc) <= puVar1) {
      return &DAT_003ed430;
    }
  }
  return puVar1;
}

