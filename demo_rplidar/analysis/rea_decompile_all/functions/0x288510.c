// rea decompile_all
// name: FUN_00288510
// address: 0x288510
// body: available
// range: 0x288510-0x28854d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00288510(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  
  FUN_00288400(param_1,*(undefined4 *)(param_2 + 4));
  if (0 < *(int *)(param_1 + 4)) {
    iVar4 = 0;
    puVar5 = (undefined4 *)(*(int *)(param_2 + 0x28) + -4);
    puVar1 = (undefined4 *)(*(int *)(param_2 + 0x2c) + -4);
    puVar2 = (undefined4 *)(*(int *)(param_1 + 0x28) + -4);
    puVar3 = (undefined4 *)(*(int *)(param_1 + 0x2c) + -4);
    do {
      puVar5 = puVar5 + 1;
      iVar4 = iVar4 + 1;
      puVar2 = puVar2 + 1;
      *puVar2 = *puVar5;
      puVar1 = puVar1 + 1;
      puVar3 = puVar3 + 1;
      *puVar3 = *puVar1;
    } while (iVar4 < *(int *)(param_1 + 4));
  }
  return;
}

