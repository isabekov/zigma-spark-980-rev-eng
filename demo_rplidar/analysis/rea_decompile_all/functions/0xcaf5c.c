// rea decompile_all
// name: FUN_000caf5c
// address: 0xcaf5c
// body: available
// range: 0xcaf5c-0xcafd1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_000caf5c(undefined4 *param_1,float *param_2,float *param_3)

{
  uint in_fpscr;
  int iVar1;
  int iVar2;
  float fVar3;
  
  iVar1 = (int)*param_2;
  if (iVar1 < 0) {
    return false;
  }
  param_1 = (undefined4 *)*param_1;
  iVar2 = (int)*param_3;
  if ((iVar2 < 0 || **(int **)*param_1 <= iVar1) || (*(int *)((undefined4 *)*param_1)[1] <= iVar2))
  {
    return false;
  }
  fVar3 = (float)VectorSignedToFloat(*(undefined4 *)param_1[2],(byte)(in_fpscr >> 0x16) & 3);
  fVar3 = *param_2 + fVar3 * *param_3;
  return *(byte *)(*(int *)param_1[1] + (uint)(0.0 < fVar3) * (int)fVar3) < 0x81;
}

