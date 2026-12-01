// rea decompile_all
// name: FUN_0017ec04
// address: 0x17ec04
// body: available
// range: 0x17ec04-0x17ec4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0017ec04(int param_1)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  
  iVar1 = *(int *)(param_1 + 0x16c);
  uVar2 = *(int *)(param_1 + 0x170) - iVar1;
  if (uVar2 >> 2 == 0) {
    return;
  }
  uVar4 = 0;
  do {
    pvVar3 = *(void **)(iVar1 + uVar4 * 4);
    uVar4 = uVar4 + 1;
    if (pvVar3 != (void *)0x0) {
      if (*(void **)((int)pvVar3 + 0x34) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar3 + 0x34));
      }
      if (*(void **)((int)pvVar3 + 0x28) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar3 + 0x28));
      }
      operator_delete(pvVar3,0x40);
      iVar1 = *(int *)(param_1 + 0x16c);
      uVar2 = *(int *)(param_1 + 0x170) - iVar1;
    }
  } while (uVar4 < (uint)((int)uVar2 >> 2));
  return;
}

