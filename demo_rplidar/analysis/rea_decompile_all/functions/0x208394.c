// rea decompile_all
// name: FUN_00208394
// address: 0x208394
// body: available
// range: 0x208394-0x2083cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00208394(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 == (int *)0x0) {
    return;
  }
  if (*(code **)(*piVar1 + 4) != (code *)&LAB_00207fb0_1) {
                    /* WARNING: Could not recover jumptable at 0x002083ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 4))(piVar1);
    return;
  }
  *piVar1 = (int)&PTR_LAB_00207f70_1_00464a58;
  if ((int *)piVar1[0x16] != (int *)0x0) {
    (**(code **)(*(int *)piVar1[0x16] + 4))();
  }
  operator_delete(piVar1);
  return;
}

