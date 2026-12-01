// rea decompile_all
// name: FUN_003c6620
// address: 0x3c6620
// body: available
// range: 0x3c6620-0x3c667d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003c6620(undefined4 *param_1,__mode_t param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char local_18 [8];
  
  iVar1 = mkdir((char *)*param_1,param_2);
  if (iVar1 == 0) {
    iVar1 = std::_V2::system_category();
    param_3[1] = iVar1;
    *param_3 = 0;
    return 1;
  }
  piVar2 = __errno_location();
  iVar1 = *piVar2;
  if ((iVar1 == 0x11) && (FUN_003c6588(local_18,param_1), local_18[0] == '\x02')) {
    iVar1 = std::_V2::system_category();
    param_3[1] = iVar1;
    *param_3 = 0;
    return 0;
  }
  iVar3 = std::_V2::generic_category();
  param_3[1] = iVar3;
  *param_3 = iVar1;
  return 0;
}

