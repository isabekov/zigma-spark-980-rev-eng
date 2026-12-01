// rea decompile_all
// name: FUN_0003c440
// address: 0x3c440
// body: available
// range: 0x3c440-0x3c515 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0003c4aa) */
/* WARNING: Removing unreachable block (ram,0x0003c4b6) */

void FUN_0003c440(undefined4 param_1,void *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  void *pvVar5;
  int *piVar6;
  void *pvVar7;
  
  if (param_2 == (void *)0x0) {
    return;
  }
  do {
    FUN_0003c440(param_1,*(undefined4 *)((int)param_2 + 0xc));
    pvVar4 = *(void **)((int)param_2 + 0x20);
    pvVar7 = *(void **)((int)param_2 + 8);
joined_r0x0003c466:
    pvVar5 = pvVar4;
    if (pvVar4 != (void *)0x0) {
      do {
        FUN_0003be9c((int)param_2 + 0x18,*(undefined4 *)((int)pvVar5 + 0xc));
        piVar6 = *(int **)((int)pvVar5 + 0x24);
        pvVar4 = *(void **)((int)pvVar5 + 8);
        if (piVar6 != (int *)0x0) {
          piVar3 = piVar6 + 1;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar3);
            iVar2 = *piVar3;
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = iVar2 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar2 == 1) {
            (**(code **)(*piVar6 + 8))(piVar6);
            DataMemoryBarrier(0x1b);
            piVar3 = piVar6 + 2;
            do {
              ExclusiveAccess(piVar3);
              iVar2 = *piVar3;
              bVar1 = (bool)hasExclusiveAccess(piVar3);
            } while (!bVar1);
            *piVar3 = iVar2 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar2 == 1) goto code_r0x0003c4c8;
          }
        }
        operator_delete(pvVar5);
        pvVar5 = pvVar4;
        if (pvVar4 == (void *)0x0) break;
      } while( true );
    }
    operator_delete(param_2);
    param_2 = pvVar7;
    if (pvVar7 == (void *)0x0) {
      return;
    }
  } while( true );
code_r0x0003c4c8:
  (**(code **)(*piVar6 + 0xc))(piVar6);
  operator_delete(pvVar5);
  goto joined_r0x0003c466;
}

