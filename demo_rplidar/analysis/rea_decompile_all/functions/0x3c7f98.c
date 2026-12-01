// rea decompile_all
// name: FUN_003c7f98
// address: 0x3c7f98
// body: available
// range: 0x3c7f98-0x3c800d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003c7f98(int param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *unaff_r6;
  int unaff_r7;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  iVar5 = *(int *)(param_1 + 0x18);
  iVar4 = *(int *)(param_1 + 0x1c);
  if ((iVar4 - iVar5 >> 2) * -0x45d1745d != 1) {
    return;
  }
  bVar6 = iVar5 != iVar4;
  if (bVar6) {
    unaff_r6 = (void *)(iVar5 + 8);
    unaff_r7 = iVar5;
  }
  *(undefined1 *)(param_1 + 0x24) = *(undefined1 *)(iVar5 + 0x24);
  while (bVar6) {
    pvVar3 = *(void **)((int)unaff_r6 + 0x14);
    pvVar1 = *(void **)((int)unaff_r6 + 0x10);
    if (*(void **)((int)unaff_r6 + 0x10) != pvVar3) {
      do {
        pvVar2 = (void *)((int)pvVar1 + 0x2c);
        FUN_0004dfb4(pvVar1);
        pvVar1 = pvVar2;
      } while (pvVar3 != pvVar2);
      pvVar3 = *(void **)((int)unaff_r6 + 0x10);
    }
    if (pvVar3 != (void *)0x0) {
      operator_delete(pvVar3);
    }
    if (unaff_r6 != *(void **)((int)unaff_r6 + -8)) {
      operator_delete(*(void **)((int)unaff_r6 + -8));
    }
    unaff_r7 = unaff_r7 + 0x2c;
    unaff_r6 = (void *)((int)unaff_r6 + 0x2c);
    bVar6 = iVar4 != unaff_r7;
  }
  *(int *)(param_1 + 0x1c) = iVar5;
  return;
}

