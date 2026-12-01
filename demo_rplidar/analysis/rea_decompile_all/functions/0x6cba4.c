// rea decompile_all
// name: FUN_0006cba4
// address: 0x6cba4
// body: available
// range: 0x6cba4-0x6cbb3 inclusive
// range: 0x6cbb8-0x6cc1f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0006cc18) */

undefined4 FUN_0006cba4(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  void *pvVar5;
  
  switch(param_3) {
  case 0:
    *param_1 = &DAT_00464044;
    return 0;
  case 1:
    *param_1 = *param_2;
    return 0;
  case 2:
    param_2 = (undefined4 *)*param_2;
    puVar2 = operator_new(8);
    iVar3 = param_2[1];
    *puVar2 = *param_2;
    puVar2[1] = iVar3;
    if (iVar3 != 0) {
      piVar4 = (int *)(iVar3 + 4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
      DataMemoryBarrier(0x1b);
    }
    *param_1 = puVar2;
    return 0;
  case 3:
    pvVar5 = (void *)*param_1;
    if (pvVar5 != (void *)0x0) {
      if (*(int *)((int)pvVar5 + 4) != 0) {
        FUN_0002eee8();
      }
      operator_delete(pvVar5,8);
    }
  }
  return 0;
}

