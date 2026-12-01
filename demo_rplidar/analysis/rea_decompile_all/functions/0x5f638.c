// rea decompile_all
// name: FUN_0005f638
// address: 0x5f638
// body: available
// range: 0x5f638-0x5f687 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0005f638(int param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined4 *puVar1;
  
  *(undefined **)(param_1 + 0xc) = &DAT_00463f70;
  if (*(undefined4 **)(param_1 + 0x20) != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)**(undefined4 **)(param_1 + 0x20);
    UNRECOVERED_JUMPTABLE = (code *)*puVar1;
    if (UNRECOVERED_JUMPTABLE == (code *)&LAB_0005d094_1) {
      (*(code *)puVar1[2])();
    }
    else {
      (*UNRECOVERED_JUMPTABLE)();
    }
  }
  *(undefined ***)(param_1 + 0xc) = &PTR_FUN_0005ec0c_1_00463f44;
  if (*(undefined4 **)(param_1 + 0x10) == (undefined4 *)0x0) {
    return;
  }
  puVar1 = (undefined4 *)**(undefined4 **)(param_1 + 0x10);
  UNRECOVERED_JUMPTABLE = (code *)*puVar1;
  if (UNRECOVERED_JUMPTABLE == (code *)&LAB_0005d094_1) {
                    /* WARNING: Could not recover jumptable at 0x0005f67a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)puVar1[2])();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0005f682. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

