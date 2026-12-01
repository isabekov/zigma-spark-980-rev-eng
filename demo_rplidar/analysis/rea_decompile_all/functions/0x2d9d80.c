// rea decompile_all
// name: FUN_002d9d80
// address: 0x2d9d80
// body: available
// range: 0x2d9d80-0x2d9de3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002d9d80(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  uVar1 = *(uint *)(param_1 + 0x18);
  if (param_2 < uVar1) goto LAB_002d9d96;
  if ((int)param_2 < 0) {
    param_2 = param_2 + uVar1;
    if ((int)uVar1 <= (int)param_2) goto LAB_002d9d8e;
    uVar4 = 0;
  }
  else {
    if ((int)param_2 < (int)uVar1) {
      return 0;
    }
LAB_002d9d8e:
    uVar4 = uVar1;
  }
  param_2 = param_2 - uVar4;
  if (uVar1 <= param_2) {
    return 0;
  }
LAB_002d9d96:
  piVar3 = *(int **)(param_1 + 0x34);
  if ((int)uVar1 < (int)(param_2 * 2)) {
    do {
      piVar3 = (int *)*piVar3;
      uVar1 = uVar1 - piVar3[3];
    } while ((int)param_2 < (int)uVar1);
    return *(int *)(param_1 + 0x1c) * (param_2 - uVar1) + piVar3[4];
  }
  iVar2 = piVar3[3];
  if (iVar2 <= (int)param_2) {
    do {
      piVar3 = (int *)piVar3[1];
      param_2 = param_2 - iVar2;
      iVar2 = piVar3[3];
    } while (iVar2 <= (int)param_2);
  }
  return *(int *)(param_1 + 0x1c) * param_2 + piVar3[4];
}

