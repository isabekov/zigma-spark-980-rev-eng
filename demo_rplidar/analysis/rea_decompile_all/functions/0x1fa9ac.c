// rea decompile_all
// name: FUN_001fa9ac
// address: 0x1fa9ac
// body: available
// range: 0x1fa9ac-0x1fa9ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001fa9ac(undefined4 param_1,int param_2,code *param_3)

{
  bool bVar1;
  int iVar2;
  int local_10;
  
  local_10 = param_2;
  while( true ) {
    if ((*(int *)(local_10 + 0x18) == 0) ||
       (iVar2 = (*param_3)(local_10,*(undefined4 *)(local_10 + 0x18)), 0 < iVar2)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (!bVar1) break;
    local_10 = *(int *)(local_10 + 0x18);
  }
  return local_10;
}

