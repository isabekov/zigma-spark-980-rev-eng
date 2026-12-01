// rea decompile_all
// name: FUN_00236bc0
// address: 0x236bc0
// body: available
// range: 0x236bc0-0x236d0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00236c98) */
/* WARNING: Removing unreachable block (ram,0x00236c4a) */
/* WARNING: Removing unreachable block (ram,0x00236cf8) */
/* WARNING: Removing unreachable block (ram,0x00236cf0) */

undefined4 * FUN_00236bc0(undefined4 *param_1)

{
  bool bVar1;
  code *pcVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  *param_1 = &DAT_00464e04;
  if ((void *)param_1[0x65] != (void *)0x0) {
    operator_delete((void *)param_1[0x65]);
  }
  if ((undefined4 *)param_1[0x58] != param_1 + 0x5a) {
    operator_delete((undefined4 *)param_1[0x58]);
  }
  if ((void *)param_1[0x55] != (void *)0x0) {
    operator_delete((void *)param_1[0x55]);
  }
  piVar5 = (int *)param_1[0x4a];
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
      if (iVar3 == 1) {
        pcVar2 = *(code **)(*piVar5 + 0xc);
        if (pcVar2 == FUN_001ecd96 + 1) {
          (**(code **)(*piVar5 + 4))(piVar5);
        }
        else {
          (*pcVar2)(piVar5);
        }
      }
    }
  }
  piVar5 = (int *)param_1[0x47];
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
      if (iVar3 == 1) {
        pcVar2 = *(code **)(*piVar5 + 0xc);
        if (pcVar2 == FUN_001ecd96 + 1) {
          (**(code **)(*piVar5 + 4))(piVar5);
        }
        else {
          (*pcVar2)(piVar5);
        }
      }
    }
  }
  return param_1;
}

