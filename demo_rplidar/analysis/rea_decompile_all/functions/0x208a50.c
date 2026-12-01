// rea decompile_all
// name: FUN_00208a50
// address: 0x208a50
// body: available
// range: 0x208a50-0x208bcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00208ae8) */
/* WARNING: Removing unreachable block (ram,0x00208af4) */
/* WARNING: Removing unreachable block (ram,0x00208b08) */
/* WARNING: Removing unreachable block (ram,0x00208b7e) */
/* WARNING: Removing unreachable block (ram,0x00208b8a) */

void FUN_00208a50(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  
  FUN_002088e8(**(undefined4 **)(param_1 + 0x34));
  iVar6 = *(int *)(param_1 + 0x34);
  iVar2 = *(int *)(param_1 + 0x38);
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
  if ((iVar6 + 8 != iVar2) && (iVar3 = iVar2 - (iVar6 + 8) >> 3, 0 < iVar3)) {
    iVar2 = iVar6 + 0x18;
    iVar6 = iVar6 + (iVar3 + 3) * 8;
    do {
      while( true ) {
        piVar5 = *(int **)(iVar2 + -0x14);
        HintPreloadData(iVar2);
        HintPreloadData(iVar2 + 4);
        *(undefined4 *)(iVar2 + -0x18) = *(undefined4 *)(iVar2 + -0x10);
        *(undefined4 *)(iVar2 + -0x10) = 0;
        *(undefined4 *)(iVar2 + -0x14) = *(undefined4 *)(iVar2 + -0xc);
        *(undefined4 *)(iVar2 + -0xc) = 0;
        if (piVar5 != (int *)0x0) break;
LAB_00208ab0:
        iVar2 = iVar2 + 8;
        if (iVar6 == iVar2) goto LAB_00208b16;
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
      if (iVar3 != 1) goto LAB_00208ab0;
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
      if (iVar3 != 1) goto LAB_00208ab0;
      (**(code **)(*piVar5 + 0xc))(piVar5);
      iVar2 = iVar2 + 8;
    } while (iVar6 != iVar2);
LAB_00208b16:
    iVar2 = *(int *)(param_1 + 0x38);
  }
  piVar5 = *(int **)(iVar2 + -4);
  *(int *)(param_1 + 0x38) = iVar2 + -8;
  if (piVar5 != (int *)0x0) {
    piVar4 = piVar5 + 1;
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
                    /* WARNING: Could not recover jumptable at 0x00208bca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar5 + 0xc))(piVar5);
        return;
      }
    }
  }
  return;
}

