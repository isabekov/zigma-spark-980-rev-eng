// rea decompile_all
// name: FUN_00223648
// address: 0x223648
// body: available
// range: 0x223648-0x223785 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0022366a) */
/* WARNING: Removing unreachable block (ram,0x0022366e) */
/* WARNING: Removing unreachable block (ram,0x0022371c) */
/* WARNING: Removing unreachable block (ram,0x00223730) */
/* WARNING: Removing unreachable block (ram,0x0022367a) */
/* WARNING: Removing unreachable block (ram,0x0022373a) */
/* WARNING: Removing unreachable block (ram,0x00223746) */

undefined4 * FUN_00223648(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  int *piVar5;
  void *pvVar6;
  void *pvVar7;
  
  pvVar7 = (void *)*param_1;
  if (pvVar7 != (void *)0x0) {
    pvVar3 = *(void **)((int)pvVar7 + 8);
    pvVar6 = *(void **)((int)pvVar7 + 0xc);
    if (pvVar3 != pvVar6) {
      do {
        piVar5 = *(int **)((int)pvVar3 + 4);
        HintPreloadData((int)pvVar3 + 0x1c);
        piVar4 = piVar5 + 1;
        if (piVar5 != (int *)0x0) {
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar4);
            iVar2 = *piVar4;
            bVar1 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar1);
          *piVar4 = iVar2 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar2 == 1) {
            (**(code **)(*piVar5 + 8))(piVar5);
            DataMemoryBarrier(0x1b);
            piVar4 = piVar5 + 2;
            do {
              ExclusiveAccess(piVar4);
              iVar2 = *piVar4;
              bVar1 = (bool)hasExclusiveAccess(piVar4);
            } while (!bVar1);
            *piVar4 = iVar2 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar2 == 1) {
              (**(code **)(*piVar5 + 0xc))(piVar5);
            }
          }
        }
        pvVar3 = (void *)((int)pvVar3 + 8);
      } while (pvVar6 != pvVar3);
      pvVar6 = *(void **)((int)pvVar7 + 8);
    }
    if (pvVar6 != (void *)0x0) {
      operator_delete(pvVar6);
    }
    piVar4 = *(int **)((int)pvVar7 + 4);
    if (piVar4 != (int *)0x0) {
      piVar5 = piVar4 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar2 = *piVar5;
        bVar1 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar1);
      *piVar5 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 1) {
        (**(code **)(*piVar4 + 8))(piVar4);
        DataMemoryBarrier(0x1b);
        piVar5 = piVar4 + 2;
        do {
          ExclusiveAccess(piVar5);
          iVar2 = *piVar5;
          bVar1 = (bool)hasExclusiveAccess(piVar5);
        } while (!bVar1);
        *piVar5 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 == 1) {
          (**(code **)(*piVar4 + 0xc))(piVar4);
        }
      }
    }
    operator_delete(pvVar7);
  }
  return param_1;
}

