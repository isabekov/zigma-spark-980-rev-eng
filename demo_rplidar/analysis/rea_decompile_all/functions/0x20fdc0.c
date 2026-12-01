// rea decompile_all
// name: FUN_0020fdc0
// address: 0x20fdc0
// body: available
// range: 0x20fdc0-0x20fe5d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0020fdc0(undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  
  piVar6 = (int *)*param_1;
  piVar1 = (int *)param_1[1];
  iVar3 = (int)piVar1 - (int)piVar6;
  uVar7 = iVar3 >> 2;
  if (uVar7 == 0) {
    uVar7 = 4;
  }
  else if ((CARRY4(uVar7,uVar7)) || (0x3fffffff < uVar7 * 2)) {
    uVar7 = 0xfffffffc;
  }
  else {
    piVar9 = (int *)0x4;
    iVar8 = 0;
    piVar2 = (int *)0x0;
    if (uVar7 * 2 == 0) goto LAB_0020fdf8;
    uVar7 = uVar7 << 3;
  }
  piVar2 = operator_new(uVar7);
  piVar6 = (int *)*param_1;
  piVar1 = (int *)param_1[1];
  iVar8 = uVar7 + (int)piVar2;
  piVar9 = piVar2 + 1;
  iVar3 = (int)piVar1 - (int)piVar6;
LAB_0020fdf8:
  if ((int)piVar2 + iVar3 != 0) {
    uVar4 = *param_2;
    *param_2 = 0;
    *(undefined4 *)((int)piVar2 + iVar3) = uVar4;
  }
  if (piVar6 != piVar1) {
    piVar9 = piVar2;
    piVar5 = piVar6;
    do {
      if (piVar9 != (int *)0x0) {
        iVar3 = *piVar5;
        *piVar5 = 0;
        *piVar9 = iVar3;
      }
      piVar5 = piVar5 + 1;
      piVar9 = piVar9 + 1;
    } while (piVar5 != piVar1);
    piVar9 = (int *)((int)piVar5 + (4 - (int)piVar6) + (int)piVar2);
    do {
      piVar1 = piVar6 + 1;
      piVar6 = (int *)*piVar6;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))(piVar6);
      }
      piVar6 = piVar1;
    } while (piVar5 != piVar1);
    piVar1 = (int *)*param_1;
  }
  if (piVar1 != (int *)0x0) {
    operator_delete(piVar1);
  }
  *param_1 = piVar2;
  param_1[1] = piVar9;
  param_1[2] = iVar8;
  return;
}

