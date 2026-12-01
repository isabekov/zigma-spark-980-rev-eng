// rea decompile_all
// name: FUN_003c1898
// address: 0x3c1898
// body: available
// range: 0x3c1898-0x3c18c1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003c1898(undefined4 param_1,int param_2,code *UNRECOVERED_JUMPTABLE,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = munmap(*(void **)(param_2 + 4),*(size_t *)(param_2 + 8));
  if (iVar1 < 0) {
    piVar2 = __errno_location();
                    /* WARNING: Could not recover jumptable at 0x003c18c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_4,"munmap",*piVar2);
    return;
  }
  return;
}

