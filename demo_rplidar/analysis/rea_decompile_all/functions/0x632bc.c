// rea decompile_all
// name: FUN_000632bc
// address: 0x632bc
// body: available
// range: 0x632bc-0x63383 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000632bc(int param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(param_1 + 0x1dac);
  puVar2 = *(undefined4 **)(param_1 + 0x1db0);
  *(undefined4 *)(param_1 + 0x1e10) = *(undefined4 *)(param_1 + 0x1e0c);
  puVar3 = puVar4;
  while (puVar3 != puVar2) {
    pvVar1 = (void *)*puVar3;
    puVar3 = puVar3 + 3;
    if (pvVar1 != (void *)0x0) {
      operator_delete(pvVar1);
    }
  }
  puVar2 = *(undefined4 **)(param_1 + 0x1db8);
  puVar3 = *(undefined4 **)(param_1 + 0x1dbc);
  *(undefined4 **)(param_1 + 0x1db0) = puVar4;
  if (puVar2 != puVar3) {
    puVar4 = puVar2;
    do {
      pvVar1 = (void *)*puVar4;
      puVar4 = puVar4 + 3;
      if (pvVar1 != (void *)0x0) {
        operator_delete(pvVar1);
      }
    } while (puVar3 != puVar4);
  }
  puVar4 = *(undefined4 **)(param_1 + 0x1cf8);
  puVar3 = *(undefined4 **)(param_1 + 0x1cfc);
  *(undefined4 **)(param_1 + 0x1dbc) = puVar2;
  if (puVar4 != puVar3) {
    puVar2 = puVar4;
    do {
      pvVar1 = (void *)*puVar2;
      puVar2 = puVar2 + 3;
      if (pvVar1 != (void *)0x0) {
        operator_delete(pvVar1);
      }
    } while (puVar3 != puVar2);
  }
  *(undefined4 **)(param_1 + 0x1cfc) = puVar4;
  puVar2 = *(undefined4 **)(param_1 + 0x1d1c);
  puVar3 = *(undefined4 **)(param_1 + 0x1d20);
  if (puVar2 != puVar3) {
    puVar4 = puVar2;
    do {
      pvVar1 = (void *)*puVar4;
      puVar4 = puVar4 + 3;
      if (pvVar1 != (void *)0x0) {
        operator_delete(pvVar1);
      }
    } while (puVar3 != puVar4);
  }
  *(undefined4 **)(param_1 + 0x1d20) = puVar2;
  *(undefined4 *)(param_1 + 0x1d40) = 0;
  *(undefined4 *)(param_1 + 0x1d44) = 0;
  *(undefined4 *)(param_1 + 0x1d48) = 0;
  return;
}

