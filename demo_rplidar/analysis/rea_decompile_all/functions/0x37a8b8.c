// rea decompile_all
// name: FUN_0037a8b8
// address: 0x37a8b8
// body: available
// range: 0x37a8b8-0x37a923 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0037a8b8(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  uint *puVar4;
  
  if (*(int *)(param_1 + 0x40) == 0) {
    iVar1 = *(int *)(param_2 + 0x30) * *(int *)(param_1 + 4);
    return *(int *)(*(int *)(param_1 + 0x54) + 0x10) +
           (*(int *)(param_1 + 0x1c) * iVar1 + iVar1 +
           *(int *)(param_1 + 4) * param_3 + *(int *)(param_2 + 0x2c)) * 4;
  }
  iVar3 = *(int *)(param_2 + 0x30) * *(int *)(param_1 + 4);
  iVar1 = *(int *)(param_1 + 4) * param_3 + *(int *)(param_2 + 0x2c);
  iVar3 = *(int *)(param_1 + 0x1c) * iVar3 + iVar3 + iVar1;
  if (0 < *(int *)(param_2 + 0x20)) {
    iVar1 = 0;
  }
  if (0 < *(int *)(param_2 + 0x20)) {
    puVar4 = (uint *)(param_4 + -4);
    puVar2 = (ushort *)(*(int *)(*(int *)(param_1 + 0x54) + 0x10) + iVar3 * 2);
    do {
      iVar1 = iVar1 + 1;
      puVar4 = puVar4 + 1;
      *puVar4 = (uint)*puVar2;
      puVar2 = puVar2 + 1;
    } while (iVar1 < *(int *)(param_2 + 0x20));
  }
  return param_4;
}

