// rea decompile_all
// name: FUN_000ffbd0
// address: 0xffbd0
// body: available
// range: 0xffbd0-0xffc49 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_000ffbd0(int param_1,int param_2)

{
  double __x;
  float fVar1;
  float __y;
  
  param_2 = param_2 * 4;
  fVar1 = *(float *)(*(int *)(param_1 + 0x48) + param_2);
  __y = *(float *)(*(int *)(param_1 + 0x54) + param_2);
  __x = (double)fVar1 * (double)fVar1 + (double)__y * (double)__y;
  if (__x < 0.0) {
    sqrt(__x);
    __y = *(float *)(*(int *)(param_1 + 0x54) + param_2);
    fVar1 = *(float *)(*(int *)(param_1 + 0x48) + param_2);
  }
  fVar1 = atan2f(__y,fVar1);
  fVar1 = cosf(fVar1 - *(float *)(param_1 + 0x104));
  return ABS((float)SQRT(__x) * fVar1 - *(float *)(param_1 + 0x108));
}

