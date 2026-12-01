// rea decompile_all
// name: FUN_00231af8
// address: 0x231af8
// body: available
// range: 0x231af8-0x231be7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00231b9c) */
/* WARNING: Removing unreachable block (ram,0x00231ba8) */

void FUN_00231af8(undefined4 param_1,void *param_2)

{
  bool bVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  void *pvVar7;
  void *pvVar8;
  void *pvVar9;
  
  if (param_2 != (void *)0x0) {
    do {
      FUN_00231af8(param_1,*(undefined4 *)((int)param_2 + 0xc));
      pvVar9 = *(void **)((int)param_2 + 8);
      pvVar2 = *(void **)((int)param_2 + 0x20);
      while (pvVar2 != (void *)0x0) {
        FUN_00231924((int)param_2 + 0x18,*(undefined4 *)((int)pvVar2 + 0xc));
        pvVar7 = *(void **)((int)pvVar2 + 8);
        pvVar3 = *(void **)((int)pvVar2 + 0x24);
        while (pvVar3 != (void *)0x0) {
          FUN_0022c0cc((int)pvVar2 + 0x1c,*(undefined4 *)((int)pvVar3 + 0xc));
          pvVar8 = *(void **)((int)pvVar3 + 8);
          operator_delete(pvVar3);
          pvVar3 = pvVar8;
        }
        piVar6 = *(int **)((int)pvVar2 + 0x18);
        if (piVar6 != (int *)0x0) {
          piVar5 = piVar6 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar5);
            iVar4 = *piVar5;
            bVar1 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar1);
          *piVar5 = iVar4 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar4 == 1) {
            (**(code **)(*piVar6 + 8))(piVar6);
            DataMemoryBarrier(0x1b);
            piVar5 = piVar6 + 2;
            do {
              ExclusiveAccess(piVar5);
              iVar4 = *piVar5;
              bVar1 = (bool)hasExclusiveAccess(piVar5);
            } while (!bVar1);
            *piVar5 = iVar4 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar4 == 1) {
              (**(code **)(*piVar6 + 0xc))(piVar6);
            }
          }
        }
        operator_delete(pvVar2);
        pvVar2 = pvVar7;
      }
      operator_delete(param_2);
      param_2 = pvVar9;
    } while (pvVar9 != (void *)0x0);
  }
  return;
}

