// rea decompile_all
// name: FUN_002523f8
// address: 0x2523f8
// body: available
// range: 0x2523f8-0x2524a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002523f8(int param_1,char *param_2,size_t param_3)

{
  int *piVar1;
  char *__src;
  undefined4 uVar2;
  int iVar3;
  
  if ((param_2 == (char *)0x0) || (param_3 == 0)) {
    piVar1 = __errno_location();
    *piVar1 = 0x16;
    uVar2 = 0xffffffff;
  }
  else {
    *param_2 = '\0';
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    piVar1 = __errno_location();
    *piVar1 = 0;
    __src = strerror_r(param_1,param_2,param_3);
    piVar1 = __errno_location();
    if (*piVar1 == 0) {
      piVar1 = __errno_location();
      *piVar1 = iVar3;
      param_2[param_3 - 1] = '\0';
      if (__src == (char *)0x0) {
        uVar2 = 0;
      }
      else if (__src == param_2) {
        uVar2 = 0;
      }
      else {
        *param_2 = '\0';
        strncat(param_2,__src,param_3 - 1);
        uVar2 = 0;
      }
    }
    else {
      *param_2 = '\0';
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}

