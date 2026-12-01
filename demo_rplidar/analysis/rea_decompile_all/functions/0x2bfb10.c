// rea decompile_all
// name: FUN_002bfb10
// address: 0x2bfb10
// body: available
// range: 0x2bfb10-0x2bfb67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_002bfb10(undefined4 *param_1)

{
  int *piVar1;
  int *__ptr;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar1 = DAT_004e6ae0;
  __ptr = (int *)*param_1;
  if (__ptr != (int *)0x0) {
    if (DAT_004e6ae0 == (int *)0x0) {
      piVar3 = DAT_004e6ae0;
    }
    else {
      piVar3 = (int *)*DAT_004e6ae0;
      if (__ptr == (int *)*DAT_004e6ae0) {
        piVar4 = DAT_004e6ae0;
      }
      else {
        do {
          if (piVar3 == (int *)0x0) goto joined_r0x002bfb5a;
          piVar2 = (int *)*piVar3;
          piVar4 = piVar3;
          piVar3 = piVar2;
        } while (__ptr != piVar2);
      }
      *piVar4 = *__ptr;
      piVar3 = piVar4;
joined_r0x002bfb5a:
      if (__ptr == piVar1) {
        DAT_004e6ae0 = (int *)*__ptr;
        __ptr = (int *)*param_1;
      }
    }
    if (DAT_004e6adc == __ptr) {
      __ptr = (int *)*param_1;
      DAT_004e6adc = piVar3;
    }
    free(__ptr);
  }
  return param_1;
}

