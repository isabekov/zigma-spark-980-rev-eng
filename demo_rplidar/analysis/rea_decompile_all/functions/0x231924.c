// rea decompile_all
// name: FUN_00231924
// address: 0x231924
// body: available
// range: 0x231924-0x2319f5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00231998) */
/* WARNING: Removing unreachable block (ram,0x002319a4) */
/* WARNING: Removing unreachable block (ram,0x002319b8) */

void FUN_00231924(undefined4 param_1,void *param_2)

{
  bool bVar1;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  void *pvVar6;
  void *pvVar7;
  
  if (param_2 == (void *)0x0) {
    return;
  }
  do {
    FUN_00231924(param_1,*(undefined4 *)((int)param_2 + 0xc));
    pvVar7 = *(void **)((int)param_2 + 8);
    pvVar2 = *(void **)((int)param_2 + 0x24);
    while (pvVar2 != (void *)0x0) {
      FUN_0022c0cc((int)param_2 + 0x1c,*(undefined4 *)((int)pvVar2 + 0xc));
      pvVar6 = *(void **)((int)pvVar2 + 8);
      operator_delete(pvVar2);
      pvVar2 = pvVar6;
    }
    piVar5 = *(int **)((int)param_2 + 0x18);
    if (piVar5 != (int *)0x0) {
      piVar4 = piVar5 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 1) {
        (**(code **)(*piVar5 + 8))(piVar5);
        DataMemoryBarrier(0x1b);
        piVar4 = piVar5 + 2;
        do {
          ExclusiveAccess(piVar4);
          iVar3 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 == 1) {
          (**(code **)(*piVar5 + 0xc))(piVar5);
        }
      }
    }
    operator_delete(param_2);
    param_2 = pvVar7;
  } while (pvVar7 != (void *)0x0);
  return;
}

