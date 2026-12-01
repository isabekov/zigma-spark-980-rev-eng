// rea decompile_all
// name: FUN_003c19ac
// address: 0x3c19ac
// body: available
// range: 0x3c19ac-0x3c1a11 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003c19ac(char *param_1,code *param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  
  if (param_4 == (undefined4 *)0x0) {
    iVar1 = open(param_1,0x80000);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      iVar1 = *piVar2;
      goto LAB_003c19de;
    }
  }
  else {
    *param_4 = 0;
    iVar1 = open(param_1,0x80000);
    if (iVar1 < 0) {
      piVar2 = __errno_location();
      iVar1 = *piVar2;
      if (iVar1 == 2) {
        *param_4 = 1;
        return -1;
      }
LAB_003c19de:
      (*param_2)(param_3,param_1,iVar1);
      return -1;
    }
  }
  fcntl(iVar1,2,1);
  return iVar1;
}

