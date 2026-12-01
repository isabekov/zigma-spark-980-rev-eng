// rea decompile_all
// name: FUN_003c64e8
// address: 0x3c64e8
// body: available
// range: 0x3c64e8-0x3c655d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3c655a to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_003c64e8(undefined4 param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  int local_38;
  undefined4 local_34;
  undefined1 *local_30 [2];
  undefined1 auStack_28 [16];
  
  local_38 = 0;
  local_34 = std::_V2::system_category();
  lVar2 = FUN_003c63b0(param_1,&local_38);
  if (local_38 == 0) {
    return lVar2 != 0;
  }
  uVar1 = __cxa_allocate_exception(0x78);
  FUN_0001c07c(local_30,"cannot remove all");
  FUN_003c224c(uVar1,local_30,param_1,local_38,local_34);
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_throw(uVar1,&DAT_004670d0,FUN_003c7db8 + 1);
}

