// rea decompile_all
// name: FUN_002615c4
// address: 0x2615c4
// body: available
// range: 0x2615c4-0x2615fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002615c4(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x10);
  uVar2 = *(uint *)(param_2 + 8) & *(int *)(iVar4 + 0x20) - 1U;
  iVar1 = *(int *)(*(int *)(iVar4 + 0x18) + uVar2 * 4);
  puVar3 = (undefined4 *)(*(int *)(iVar4 + 0x18) + uVar2 * 4);
  if (param_2 != iVar1) {
    while (param_2 != *(int *)(iVar1 + 0xc)) {
      iVar1 = *(int *)(iVar1 + 0xc);
    }
    puVar3 = (undefined4 *)(iVar1 + 0xc);
  }
  iVar1 = *(int *)(iVar4 + 0x1c);
  *puVar3 = *(undefined4 *)(param_2 + 0xc);
  *(int *)(iVar4 + 0x1c) = iVar1 + -1;
  return;
}

