// rea decompile_all
// name: FUN_00388354
// address: 0x388354
// body: available
// range: 0x388354-0x388461 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00388354(undefined4 *param_1,undefined4 *param_2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  
  piVar6 = (int *)*param_1;
  piVar5 = (int *)param_1[1];
  iVar4 = (int)piVar5 - (int)piVar6;
  uVar8 = iVar4 >> 3;
  if (uVar8 == 0) {
    uVar8 = 8;
  }
  else if ((CARRY4(uVar8,uVar8)) || (0x1fffffff < uVar8 * 2)) {
    uVar8 = 0xfffffff8;
  }
  else {
    piVar7 = (int *)&DAT_00000008;
    iVar9 = 0;
    piVar2 = (int *)0x0;
    if (uVar8 * 2 == 0) goto LAB_00388392;
    uVar8 = uVar8 << 4;
  }
  piVar2 = operator_new(uVar8);
  piVar5 = (int *)param_1[1];
  piVar6 = (int *)*param_1;
  iVar9 = uVar8 + (int)piVar2;
  piVar7 = piVar2 + 2;
  iVar4 = (int)piVar5 - (int)piVar6;
LAB_00388392:
  if ((int)piVar2 + iVar4 != 0) {
    piVar3 = (int *)param_2[1];
    *(undefined4 *)((int)piVar2 + iVar4) = *param_2;
    *(int **)((int)piVar2 + iVar4 + 4) = piVar3;
    if (piVar3 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar3);
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = *piVar3 + 1;
      DataMemoryBarrier(0x1b);
      piVar6 = (int *)*param_1;
      piVar5 = (int *)param_1[1];
    }
  }
  if (piVar5 != piVar6) {
    piVar7 = piVar2;
    while( true ) {
      if (piVar7 != (int *)0x0) {
        piVar3 = (int *)piVar6[1];
        *piVar7 = *piVar6;
        piVar7[1] = (int)piVar3;
        if (piVar3 != (int *)0x0) {
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar3);
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = *piVar3 + 1;
          DataMemoryBarrier(0x1b);
        }
      }
      piVar6 = piVar6 + 2;
      if (piVar5 == piVar6) break;
      piVar7 = piVar7 + 2;
    }
    piVar5 = (int *)*param_1;
    piVar7 = piVar7 + 4;
    piVar6 = (int *)param_1[1];
    if (piVar5 != piVar6) {
      do {
        piVar3 = (int *)piVar5[1];
        if (piVar3 != (int *)0x0) {
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar3);
            iVar4 = *piVar3;
            bVar1 = (bool)hasExclusiveAccess(piVar3);
          } while (!bVar1);
          *piVar3 = iVar4 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar4 == 1) {
            if ((int *)*piVar5 != (int *)0x0) {
              (**(code **)(*(int *)*piVar5 + 4))();
            }
            FUN_0027f94c(piVar5[1]);
          }
        }
        piVar5 = piVar5 + 2;
      } while (piVar5 != piVar6);
      piVar6 = (int *)*param_1;
    }
  }
  if (piVar6 != (int *)0x0) {
    operator_delete(piVar6);
  }
  *param_1 = piVar2;
  param_1[1] = piVar7;
  param_1[2] = iVar9;
  return;
}

