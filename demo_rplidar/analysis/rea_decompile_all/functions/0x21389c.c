// rea decompile_all
// name: FUN_0021389c
// address: 0x21389c
// body: available
// range: 0x21389c-0x213965 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x002138f2) */
/* WARNING: Removing unreachable block (ram,0x00213958) */

void FUN_0021389c(undefined4 param_1,void *param_2)

{
  bool bVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  void *pvVar6;
  
  if (param_2 != (void *)0x0) {
    do {
      while( true ) {
        FUN_0021389c(param_1,*(undefined4 *)((int)param_2 + 0xc));
        piVar5 = *(int **)((int)param_2 + 0x18);
        pvVar6 = *(void **)((int)param_2 + 8);
        if (piVar5 != (int *)0x0) break;
LAB_002138cc:
        operator_delete(param_2);
        param_2 = pvVar6;
        if (pvVar6 == (void *)0x0) {
          return;
        }
      }
      piVar4 = piVar5 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 != 1) goto LAB_002138cc;
      if (*(code **)(*piVar5 + 8) != (code *)&DAT_00206a05) {
        (**(code **)(*piVar5 + 8))(piVar5);
      }
      piVar4 = piVar5 + 2;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar3 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 != 1) goto LAB_002138cc;
      pcVar2 = *(code **)(*piVar5 + 0xc);
      if (pcVar2 != FUN_001ecd96 + 1) {
        (*pcVar2)(piVar5);
        goto LAB_002138cc;
      }
      (**(code **)(*piVar5 + 4))(piVar5);
      operator_delete(param_2);
      param_2 = pvVar6;
    } while (pvVar6 != (void *)0x0);
  }
  return;
}

