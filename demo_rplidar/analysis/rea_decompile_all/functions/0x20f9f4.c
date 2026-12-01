// rea decompile_all
// name: FUN_0020f9f4
// address: 0x20f9f4
// body: available
// range: 0x20f9f4-0x20fa8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0020f9f4(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  
  piVar5 = (int *)*param_1;
  piVar1 = (int *)param_1[1];
  iVar3 = (int)piVar1 - (int)piVar5;
  uVar6 = iVar3 >> 2;
  if (uVar6 == 0) {
    uVar6 = 4;
  }
  else if ((CARRY4(uVar6,uVar6)) || (0x3fffffff < uVar6 * 2)) {
    uVar6 = 0xfffffffc;
  }
  else {
    piVar8 = (int *)0x4;
    iVar7 = 0;
    piVar2 = (int *)0x0;
    if (uVar6 * 2 == 0) goto LAB_0020fa2a;
    uVar6 = uVar6 << 3;
  }
  piVar2 = operator_new(uVar6);
  piVar5 = (int *)*param_1;
  piVar1 = (int *)param_1[1];
  iVar7 = uVar6 + (int)piVar2;
  piVar8 = piVar2 + 1;
  iVar3 = (int)piVar1 - (int)piVar5;
LAB_0020fa2a:
  if ((int)piVar2 + iVar3 != 0) {
    *(undefined4 *)((int)piVar2 + iVar3) = 0;
  }
  if (piVar5 != piVar1) {
    piVar8 = piVar2;
    piVar4 = piVar5;
    do {
      if (piVar8 != (int *)0x0) {
        iVar3 = *piVar4;
        *piVar4 = 0;
        *piVar8 = iVar3;
      }
      piVar4 = piVar4 + 1;
      piVar8 = piVar8 + 1;
    } while (piVar4 != piVar1);
    piVar8 = (int *)((int)piVar4 + (4 - (int)piVar5) + (int)piVar2);
    do {
      piVar1 = piVar5 + 1;
      piVar5 = (int *)*piVar5;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))(piVar5);
      }
      piVar5 = piVar1;
    } while (piVar4 != piVar1);
    piVar1 = (int *)*param_1;
  }
  if (piVar1 != (int *)0x0) {
    operator_delete(piVar1);
  }
  *param_1 = piVar2;
  param_1[1] = piVar8;
  param_1[2] = iVar7;
  return;
}

