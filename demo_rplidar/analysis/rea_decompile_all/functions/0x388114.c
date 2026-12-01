// rea decompile_all
// name: FUN_00388114
// address: 0x388114
// body: available
// range: 0x388114-0x3881bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00388114(undefined4 *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  piVar4 = (int *)param_1[3];
  piVar5 = (int *)param_1[4];
  if (piVar4 != piVar5) {
LAB_00388128:
    do {
      piVar3 = (int *)piVar4[1];
      if (piVar3 != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar3);
          iVar2 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 == 1) {
          if ((int *)*piVar4 != (int *)0x0) {
            (**(code **)(*(int *)*piVar4 + 4))();
          }
          piVar3 = piVar4 + 1;
          piVar4 = piVar4 + 2;
          FUN_0027f94c(*piVar3);
          if (piVar5 == piVar4) break;
          goto LAB_00388128;
        }
      }
      piVar4 = piVar4 + 2;
    } while (piVar5 != piVar4);
    piVar5 = (int *)param_1[3];
  }
  if (piVar5 != (int *)0x0) {
    operator_delete(piVar5);
  }
  piVar4 = (int *)*param_1;
  piVar5 = (int *)param_1[1];
  if (piVar4 != piVar5) {
LAB_00388178:
    do {
      piVar3 = (int *)piVar4[1];
      if (piVar3 != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar3);
          iVar2 = *piVar3;
          bVar1 = (bool)hasExclusiveAccess(piVar3);
        } while (!bVar1);
        *piVar3 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 == 1) {
          if ((int *)*piVar4 != (int *)0x0) {
            (**(code **)(*(int *)*piVar4 + 4))();
          }
          piVar3 = piVar4 + 1;
          piVar4 = piVar4 + 2;
          FUN_0027f94c(*piVar3);
          if (piVar5 == piVar4) break;
          goto LAB_00388178;
        }
      }
      piVar4 = piVar4 + 2;
    } while (piVar5 != piVar4);
    piVar5 = (int *)*param_1;
  }
  if (piVar5 != (int *)0x0) {
    operator_delete(piVar5);
  }
  return param_1;
}

