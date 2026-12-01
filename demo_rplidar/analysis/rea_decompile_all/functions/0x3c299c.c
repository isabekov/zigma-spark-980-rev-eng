// rea decompile_all
// name: FUN_003c299c
// address: 0x3c299c
// body: available
// range: 0x3c299c-0x3c29f1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3c29ee to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_003c299c(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 *local_28 [2];
  undefined1 auStack_20 [16];
  
  if (*param_1 != 0) {
    return *param_1 + 0x2c;
  }
  uVar1 = __cxa_allocate_exception(0x78);
  FUN_0001c054(local_28,"non-dereferenceable directory iterator");
  uVar2 = std::_V2::generic_category();
  FUN_003c1e18(uVar1,local_28,0x16,uVar2);
  if (local_28[0] != auStack_20) {
    operator_delete(local_28[0]);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_throw(uVar1,&DAT_004670d0,FUN_003c7db8 + 1);
}

