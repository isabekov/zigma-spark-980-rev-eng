// rea decompile_all
// name: FUN_001fe190
// address: 0x1fe190
// body: available
// range: 0x1fe190-0x1fe29d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x001fe252) */
/* WARNING: Removing unreachable block (ram,0x001fe25e) */

undefined4 * FUN_001fe190(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  int *piVar5;
  void *pvVar6;
  void *pvVar7;
  
  if (param_1[4] == 0) {
    FUN_001fdf24();
    iVar2 = param_1[1];
  }
  else {
    iVar2 = param_1[1];
  }
  if (iVar2 < 1) {
    FUN_0026130c(*param_1);
  }
  else {
    FUN_0026583c(*param_1,0xfff0b9d8);
  }
  pvVar6 = (void *)param_1[0xb];
  pvVar7 = (void *)param_1[0xc];
  if (pvVar6 != pvVar7) {
    pvVar4 = (void *)((int)pvVar6 + 8);
    do {
      if (pvVar4 != *(void **)((int)pvVar4 + -8)) {
        operator_delete(*(void **)((int)pvVar4 + -8));
      }
      pvVar6 = (void *)((int)pvVar6 + 0x18);
      pvVar4 = (void *)((int)pvVar4 + 0x18);
    } while (pvVar7 != pvVar6);
    pvVar7 = (void *)param_1[0xb];
  }
  if (pvVar7 != (void *)0x0) {
    operator_delete(pvVar7);
  }
  pvVar6 = (void *)param_1[7];
  while (pvVar6 != (void *)0x0) {
    FUN_001fd5c0(param_1 + 5,*(undefined4 *)((int)pvVar6 + 0xc));
    pvVar7 = *(void **)((int)pvVar6 + 8);
    if (*(void **)((int)pvVar6 + 0x10) != (void *)((int)pvVar6 + 0x18)) {
      operator_delete(*(void **)((int)pvVar6 + 0x10));
    }
    operator_delete(pvVar6);
    pvVar6 = pvVar7;
  }
  piVar5 = (int *)param_1[3];
  if (piVar5 != (int *)0x0) {
    piVar3 = piVar5 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      (**(code **)(*piVar5 + 8))(piVar5);
      DataMemoryBarrier(0x1b);
      piVar3 = piVar5 + 2;
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 1) {
        (**(code **)(*piVar5 + 0xc))(piVar5);
      }
    }
  }
  return param_1;
}

