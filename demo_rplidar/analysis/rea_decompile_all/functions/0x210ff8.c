// rea decompile_all
// name: FUN_00210ff8
// address: 0x210ff8
// body: available
// range: 0x210ff8-0x2110af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double * FUN_00210ff8(double *param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_s1;
  double dVar3;
  
  iVar1 = *(int *)(param_2 + 0x20);
  if (iVar1 == *(int *)(param_2 + 0x24)) {
    iVar1 = *(int *)(*(int *)(param_2 + 0x2c) + -4) + 0x1e0;
  }
  uVar2 = FUN_00201e68(param_3 - *(uint *)(iVar1 + -0x50),
                       (param_4 - *(int *)(iVar1 + -0x4c)) -
                       (uint)(param_3 < *(uint *)(iVar1 + -0x50)),param_3,param_4,param_4);
  dVar3 = (double)CONCAT44(extraout_s1,uVar2);
  if ((uint)((*(int *)(param_2 + 0x100) - *(int *)(param_2 + 0xf8) >> 4) * -0x33333333 +
            (*(int *)(param_2 + 0x108) - *(int *)(param_2 + 0x10c) >> 4) * -0x33333333 +
            ((*(int *)(param_2 + 0x114) - *(int *)(param_2 + 0x104) >> 2) + -1) * 6) < 2) {
    *param_1 = *(double *)(param_2 + 0x30) * dVar3;
    param_1[1] = *(double *)(param_2 + 0x38) * dVar3;
    param_1[2] = *(double *)(param_2 + 0x40) * dVar3;
    return param_1;
  }
  *param_1 = *(double *)(param_2 + 0x118) * dVar3;
  param_1[1] = *(double *)(param_2 + 0x120) * dVar3;
  param_1[2] = *(double *)(param_2 + 0x128) * dVar3;
  return param_1;
}

