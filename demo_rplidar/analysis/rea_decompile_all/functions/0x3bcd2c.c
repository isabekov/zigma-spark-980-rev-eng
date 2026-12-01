// rea decompile_all
// name: FUN_003bcd2c
// address: 0x3bcd2c
// body: available
// range: 0x3bcd2c-0x3bcd6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003bcd2c(int param_1,void *param_2,size_t param_3)

{
  ssize_t sVar1;
  int *piVar2;
  size_t __n;
  
  if ((int)param_3 < 1) {
    sVar1 = 0;
  }
  else {
    __n = param_3;
    do {
      while (sVar1 = write(*(int *)(param_1 + 0x2c),param_2,__n), -1 < sVar1) {
        __n = __n - sVar1;
        param_2 = (void *)((int)param_2 + sVar1);
        if ((int)__n < 1) {
          return param_3 - __n;
        }
      }
      piVar2 = __errno_location();
    } while (*piVar2 == 4);
  }
  return sVar1;
}

