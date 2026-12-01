// rea decompile_all
// name: FUN_001edcb4
// address: 0x1edcb4
// body: available
// range: 0x1edcb4-0x1edd0d inclusive
// range: 0x1edd34-0x1edd39 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001edcb4(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_001ee0a8(param_1,1);
  iVar2 = *(int *)(param_1 + 0x24);
  uVar1 = FUN_001eddb4(param_1);
  *(undefined4 *)(iVar2 + 4) = uVar1;
  uVar3 = *(undefined4 *)(param_1 + 0x18);
  uVar1 = FUN_001ecd5c(param_2);
  FUN_001edc8e(param_1,uVar3,uVar1);
  FUN_001ed9cc(param_1 + 0x18,*(int *)(param_1 + 0x24) + 4);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x1c);
  return;
}

