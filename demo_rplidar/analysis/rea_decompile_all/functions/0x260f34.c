// rea decompile_all
// name: FUN_00260f34
// address: 0x260f34
// body: available
// range: 0x260f34-0x260f83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00260f34(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0025e5b0(param_2,0,0,0x280);
  *(int *)(param_1 + 0x20) = iVar1;
  *(undefined4 *)(param_1 + 0x60) = 0x28;
  iVar2 = iVar1;
  do {
    *(undefined4 *)(iVar2 + 8) = 0;
    iVar2 = iVar2 + 0x10;
  } while (iVar2 != iVar1 + 0x280);
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined2 *)(param_1 + 0x56) = 0;
  *(int *)(param_1 + 0x34) = iVar1;
  *(int *)(param_1 + 0x1c) = iVar1 + 0x230;
  *(int *)(param_1 + 0xc) = iVar1 + 0x10;
  *(undefined4 *)(iVar1 + 8) = 0;
  *(int *)(param_1 + 0x38) = iVar1 + 0x150;
  *(int *)(param_1 + 0x14) = param_1 + 0x34;
  return;
}

