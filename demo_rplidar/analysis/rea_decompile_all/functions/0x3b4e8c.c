// rea decompile_all
// name: FUN_003b4e8c
// address: 0x3b4e8c
// body: available
// range: 0x3b4e8c-0x3b4ecf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_003b4e8c(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  DIR *__dirp;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  free((void *)*param_3);
  *param_3 = 0;
  iVar3 = DAT_00573ca0;
  __dirp = (DIR *)*param_2;
  if (__dirp == (DIR *)0x0) {
    *param_1 = DAT_00573c9c;
    param_1[1] = iVar3;
    return param_1;
  }
  *param_2 = 0;
  iVar1 = closedir(__dirp);
  iVar3 = 0;
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    iVar3 = *piVar2;
  }
  iVar1 = FUN_003bc0ac();
  *param_1 = iVar3;
  param_1[1] = iVar1;
  return param_1;
}

