// rea decompile_all
// name: FUN_00246b48
// address: 0x246b48
// body: available
// range: 0x246b48-0x246cab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00246b48(undefined4 *param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  
  *param_1 = &PTR_FUN_00246b48_1_00464f78;
  pvVar3 = (void *)param_1[0x34];
  while (pvVar3 != (void *)0x0) {
    FUN_00233d24(param_1 + 0x32,*(undefined4 *)((int)pvVar3 + 0xc));
    pvVar4 = *(void **)((int)pvVar3 + 8);
    pvVar2 = *(void **)((int)pvVar3 + 0x1c);
    while (pvVar2 != (void *)0x0) {
      FUN_00233c3c((int)pvVar3 + 0x14,*(undefined4 *)((int)pvVar2 + 0xc));
      pvVar1 = *(void **)((int)pvVar2 + 8);
      operator_delete(pvVar2);
      pvVar2 = pvVar1;
    }
    operator_delete(pvVar3);
    pvVar3 = pvVar4;
  }
  if ((void *)param_1[0x2e] != (void *)0x0) {
    pvVar3 = (void *)param_1[0x2e];
    do {
      FUN_00233a0c(param_1 + 0x2c,*(undefined4 *)((int)pvVar3 + 0xc));
      pvVar4 = *(void **)((int)pvVar3 + 8);
      pvVar2 = *(void **)((int)pvVar3 + 0x1c);
      while (pvVar2 != (void *)0x0) {
        FUN_00233924((int)pvVar3 + 0x14,*(undefined4 *)((int)pvVar2 + 0xc));
        pvVar1 = *(void **)((int)pvVar2 + 8);
        operator_delete(pvVar2);
        pvVar2 = pvVar1;
      }
      operator_delete(pvVar3);
      pvVar3 = pvVar4;
    } while (pvVar4 != (void *)0x0);
  }
  pvVar3 = (void *)param_1[0x28];
  while (pvVar3 != (void *)0x0) {
    FUN_00213158(param_1 + 0x26,*(undefined4 *)((int)pvVar3 + 0xc));
    pvVar2 = *(void **)((int)pvVar3 + 8);
    if (*(void **)((int)pvVar3 + 0x10) != (void *)((int)pvVar3 + 0x18)) {
      operator_delete(*(void **)((int)pvVar3 + 0x10));
    }
    operator_delete(pvVar3);
    pvVar3 = pvVar2;
  }
  if ((void *)param_1[0x22] != (void *)0x0) {
    pvVar3 = (void *)param_1[0x22];
    do {
      FUN_00232d30(param_1 + 0x20,*(undefined4 *)((int)pvVar3 + 0xc));
      pvVar4 = *(void **)((int)pvVar3 + 8);
      pvVar2 = *(void **)((int)pvVar3 + 0x20);
      while (pvVar2 != (void *)0x0) {
        FUN_00232a40((int)pvVar3 + 0x18,*(undefined4 *)((int)pvVar2 + 0xc));
        pvVar1 = *(void **)((int)pvVar2 + 8);
        operator_delete(pvVar2);
        pvVar2 = pvVar1;
      }
      operator_delete(pvVar3);
      pvVar3 = pvVar4;
    } while (pvVar4 != (void *)0x0);
  }
  if ((void *)param_1[0x1c] != (void *)0x0) {
    pvVar3 = (void *)param_1[0x1c];
    do {
      FUN_002452bc(param_1 + 0x1a,*(undefined4 *)((int)pvVar3 + 0xc));
      pvVar4 = *(void **)((int)pvVar3 + 8);
      pvVar2 = *(void **)((int)pvVar3 + 0x20);
      while (pvVar2 != (void *)0x0) {
        FUN_00244cec((int)pvVar3 + 0x18,*(undefined4 *)((int)pvVar2 + 0xc));
        pvVar1 = *(void **)((int)pvVar2 + 8);
        operator_delete(pvVar2);
        pvVar2 = pvVar1;
      }
      operator_delete(pvVar3);
      pvVar3 = pvVar4;
    } while (pvVar4 != (void *)0x0);
  }
  return param_1;
}

