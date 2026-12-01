// rea decompile_all
// name: FUN_000d5cb4
// address: 0xd5cb4
// body: available
// range: 0xd5cb4-0xd5d35 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd5d32 to 0x18ca8 <EXTERNAL>::std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_000d5cb4(void)

{
  void *pvVar1;
  undefined4 local_18;
  int *local_14;
  
  pvVar1 = operator_new(0x78);
  FUN_000db4c0();
  local_18 = 0;
  DAT_004a4f28 = 0;
  DAT_004a4f20 = pvVar1;
  local_14 = operator_new(8);
  local_14[1] = (int)&LAB_000d47a8_1;
  *local_14 = (int)&DAT_004640f0;
  std::thread::_M_start_thread(&local_18,&local_14,pthread_create);
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 4))();
  }
  if (DAT_004a4f24 != 0) {
                    /* WARNING: Subroutine does not return */
    std::terminate();
  }
  DAT_004a4f24 = local_18;
  std::thread::detach();
  DAT_004a4f44 = 0;
  FUN_000d55b8();
  DAT_004a4f1c = 1;
  DAT_004a4f70 = DAT_00468c98;
  return 0;
}

