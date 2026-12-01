// rea decompile_all
// name: FUN_003c5f10
// address: 0x3c5f10
// body: available
// range: 0x3c5b64-0x3c5b77 inclusive
// range: 0x3c5f10-0x3c5f33 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003c5f10(undefined4 *param_1,undefined4 *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = link((char *)*param_1,(char *)*param_2);
  if (iVar2 == 0) {
    iVar2 = std::_V2::system_category();
    *param_3 = 0;
    param_3[1] = iVar2;
    return;
  }
  piVar1 = __errno_location();
  iVar3 = *piVar1;
  iVar2 = std::_V2::generic_category();
  param_3[1] = iVar2;
  *param_3 = iVar3;
  return;
}

