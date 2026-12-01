// rea decompile_all
// name: FUN_001085f8
// address: 0x1085f8
// body: available
// range: 0x1085f8-0x1086c1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001085f8(int *param_1,float *param_2,float *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  float fVar9;
  
  piVar6 = (int *)param_1[1];
  if (piVar6 != (int *)param_1[2]) {
    fVar9 = *param_3;
    if (piVar6 != (int *)0x0) {
      *piVar6 = (int)*param_2;
      piVar6[1] = (int)fVar9;
    }
    param_1[1] = (int)(piVar6 + 2);
    return;
  }
  uVar7 = (int)piVar6 - *param_1 >> 3;
  if (uVar7 == 0) {
    uVar8 = 8;
  }
  else if ((CARRY4(uVar7,uVar7)) || (0x1fffffff < uVar7 * 2)) {
    uVar8 = 0xfffffff8;
  }
  else {
    uVar8 = 0;
    piVar1 = (int *)0x0;
    if (uVar7 * 2 == 0) goto LAB_0010864c;
    uVar8 = uVar7 << 4;
  }
  piVar1 = operator_new(uVar8);
  piVar6 = (int *)param_1[1];
LAB_0010864c:
  piVar2 = (int *)*param_1;
  fVar9 = *param_3;
  iVar3 = (int)piVar1 + ((int)piVar6 - (int)piVar2);
  if (iVar3 != 0) {
    *(int *)((int)piVar1 + ((int)piVar6 - (int)piVar2)) = (int)*param_2;
    *(int *)(iVar3 + 4) = (int)fVar9;
  }
  if (piVar6 == piVar2) {
    piVar6 = piVar1;
  }
  else {
    piVar4 = piVar1;
    piVar5 = piVar2;
    do {
      if (piVar4 != (int *)0x0) {
        *piVar4 = *piVar5;
        piVar4[1] = piVar5[1];
      }
      piVar5 = piVar5 + 2;
      piVar4 = piVar4 + 2;
    } while (piVar6 != piVar5);
    piVar6 = (int *)(((int)piVar6 - (int)(piVar2 + 2) & 0xfffffff8U) + 8 + (int)piVar1);
  }
  if (piVar2 != (int *)0x0) {
    operator_delete(piVar2);
  }
  *param_1 = (int)piVar1;
  param_1[2] = uVar8 + (int)piVar1;
  param_1[1] = (int)(piVar6 + 2);
  return;
}

