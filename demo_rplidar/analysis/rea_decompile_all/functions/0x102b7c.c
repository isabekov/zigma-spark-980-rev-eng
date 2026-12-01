// rea decompile_all
// name: FUN_00102b7c
// address: 0x102b7c
// body: available
// range: 0x102b7c-0x102bf3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00102b7c(undefined4 *param_1)

{
  float *__dest;
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  
  pfVar2 = (float *)param_1[1];
  if (0x17 < (uint)((int)pfVar2 - (int)*param_1)) {
    pfVar1 = (float *)*param_1;
    pfVar3 = pfVar2 + -2;
    while (__dest = pfVar1, __dest != pfVar2) {
      while ((__dest[1] - pfVar3[1]) * (__dest[1] - pfVar3[1]) +
             (*__dest - *pfVar3) * (*__dest - *pfVar3) < 0.0001) {
        pfVar1 = __dest + 2;
        if ((pfVar1 != pfVar2) && ((uint)((int)pfVar2 - (int)pfVar1) >> 3 != 0)) {
          __dest = memmove(__dest,pfVar1,(int)pfVar2 - (int)pfVar1);
          pfVar2 = (float *)param_1[1];
        }
        pfVar2 = pfVar2 + -2;
        param_1[1] = pfVar2;
        if (__dest == pfVar2) {
          return;
        }
      }
      pfVar3 = __dest;
      pfVar1 = __dest + 2;
    }
  }
  return;
}

