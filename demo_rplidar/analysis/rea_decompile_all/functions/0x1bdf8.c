// rea decompile_all
// name: FUN_0001bdf8
// address: 0x1bdf8
// body: available
// range: 0x1bdf8-0x1be33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1be30 to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0001bdf8(void)

{
  undefined4 uVar1;
  undefined1 *local_28 [2];
  undefined1 auStack_20 [16];
  
  uVar1 = __cxa_allocate_exception(8);
  FUN_001a4508(local_28,"Incorrect function type id.");
  FUN_001a554c(uVar1,local_28);
  if (local_28[0] != auStack_20) {
    operator_delete(local_28[0]);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_throw(uVar1,&DAT_0046479c,&LAB_001a4430_1);
}

