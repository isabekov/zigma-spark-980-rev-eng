// rea decompile_all
// name: FUN_00192528
// address: 0x192528
// body: available
// range: 0x192528-0x1925fd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00192592) */
/* WARNING: Removing unreachable block (ram,0x0019259e) */
/* WARNING: Removing unreachable block (ram,0x001925b2) */

void FUN_00192528(int *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  piVar4 = (int *)*param_1;
  if (piVar4 == param_1) {
    return;
  }
  do {
    while( true ) {
      piVar6 = (int *)*piVar4;
      if ((int *)piVar4[0xe] != piVar4 + 0x10) {
        operator_delete((int *)piVar4[0xe]);
      }
      if ((int *)piVar4[4] != piVar4 + 6) {
        operator_delete((int *)piVar4[4]);
      }
      piVar5 = (int *)piVar4[3];
      if (piVar5 != (int *)0x0) break;
LAB_00192558:
      operator_delete(piVar4);
      piVar4 = piVar6;
      if (piVar6 == param_1) {
        return;
      }
    }
    piVar3 = piVar5 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 != 1) goto LAB_00192558;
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
    if (iVar2 != 1) goto LAB_00192558;
    (**(code **)(*piVar5 + 0xc))(piVar5);
    operator_delete(piVar4);
    piVar4 = piVar6;
    if (piVar6 == param_1) {
      return;
    }
  } while( true );
}

