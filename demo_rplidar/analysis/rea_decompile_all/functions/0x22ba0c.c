// rea decompile_all
// name: FUN_0022ba0c
// address: 0x22ba0c
// body: available
// range: 0x22ba0c-0x22ba17 inclusive
// range: 0x22ba1c-0x22ba8f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0022ba0c(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  void *pvVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  
  switch(param_3) {
  case 0:
    *param_1 = &DAT_00464cc4;
    return 0;
  case 1:
    *param_1 = *param_2;
    return 0;
  case 2:
    param_2 = (undefined4 *)*param_2;
    puVar1 = operator_new(0x20);
    uVar2 = *param_2;
    uVar3 = param_2[1];
    *puVar1 = uVar2;
    puVar1[1] = uVar3;
    FUN_0022b900(puVar1 + 2,param_2 + 2,uVar2,uVar3,param_4);
    uVar2 = param_2[6];
    uVar3 = param_2[7];
    *param_1 = puVar1;
    puVar1[6] = uVar2;
    puVar1[7] = uVar3;
    return 0;
  case 3:
    pvVar7 = (void *)*param_1;
    if (pvVar7 != (void *)0x0) {
      pvVar5 = *(void **)((int)pvVar7 + 8);
      pvVar6 = *(void **)((int)pvVar7 + 0xc);
      if (pvVar5 != pvVar6) {
        pvVar4 = (void *)((int)pvVar5 + 8);
        do {
          if (pvVar4 != *(void **)((int)pvVar4 + -8)) {
            operator_delete(*(void **)((int)pvVar4 + -8));
          }
          pvVar5 = (void *)((int)pvVar5 + 0x70);
          pvVar4 = (void *)((int)pvVar4 + 0x70);
        } while (pvVar6 != pvVar5);
        pvVar6 = *(void **)((int)pvVar7 + 8);
      }
      if (pvVar6 != (void *)0x0) {
        operator_delete(pvVar6);
      }
      operator_delete(pvVar7);
    }
  }
  return 0;
}

