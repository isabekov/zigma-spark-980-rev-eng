// rea decompile_all
// name: FUN_00241d5c
// address: 0x241d5c
// body: available
// range: 0x241d5c-0x241de9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00241d5c(undefined4 param_1,int *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *pvVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar1 = (undefined4 *)param_2[3];
  puVar2 = (undefined4 *)param_3[3];
  puVar4 = puVar1 + 1;
  if (puVar1 + 1 < puVar2) {
    do {
      puVar5 = puVar4 + 1;
      puVar4 = (undefined4 *)*puVar4;
      puVar1 = puVar4;
      do {
        puVar2 = puVar1 + 1;
        if ((void *)*puVar1 != (void *)0x0) {
          operator_delete((void *)*puVar1);
        }
        puVar1 = puVar2;
      } while (puVar2 != puVar4 + 0x80);
      puVar2 = (undefined4 *)param_3[3];
      puVar4 = puVar5;
    } while (puVar5 < puVar2);
    puVar1 = (undefined4 *)param_2[3];
  }
  if (puVar2 == puVar1) {
    param_3 = (undefined4 *)*param_3;
    puVar4 = (undefined4 *)*param_2;
    while (puVar4 != param_3) {
      puVar1 = puVar4 + 1;
      pvVar3 = (void *)*puVar4;
      puVar4 = puVar1;
      if (pvVar3 != (void *)0x0) {
        operator_delete(pvVar3);
      }
    }
    return;
  }
  puVar1 = (undefined4 *)param_2[2];
  puVar4 = (undefined4 *)*param_2;
  while (puVar1 != puVar4) {
    puVar2 = puVar4 + 1;
    pvVar3 = (void *)*puVar4;
    puVar4 = puVar2;
    if (pvVar3 != (void *)0x0) {
      operator_delete(pvVar3);
    }
  }
  puVar1 = (undefined4 *)*param_3;
  puVar4 = (undefined4 *)param_3[1];
  if ((undefined4 *)param_3[1] == puVar1) {
    return;
  }
  do {
    puVar2 = puVar4 + 1;
    if ((void *)*puVar4 != (void *)0x0) {
      operator_delete((void *)*puVar4);
    }
    puVar4 = puVar2;
  } while (puVar1 != puVar2);
  return;
}

