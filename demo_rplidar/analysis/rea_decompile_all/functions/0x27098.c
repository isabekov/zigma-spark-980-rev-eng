// rea decompile_all
// name: FUN_00027098
// address: 0x27098
// body: available
// range: 0x27098-0x270f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x270f4 to 0x18ca8 <EXTERNAL>::std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00027098(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_20;
  int *local_1c [2];
  
  *(undefined4 *)(param_1 + 8) = param_3;
  *(undefined4 *)(param_1 + 0xc) = param_4;
  *(undefined1 *)(param_1 + 0xca90) = 0;
  local_20 = 0;
  local_1c[0] = operator_new(0x10);
  local_1c[0][1] = param_1;
  *local_1c[0] = (int)&DAT_00463c44;
  local_1c[0][3] = 0;
  local_1c[0][2] = (int)&LAB_00027f98_1;
  std::thread::_M_start_thread(&local_20,local_1c,pthread_create);
  if (local_1c[0] != (int *)0x0) {
    (**(code **)(*local_1c[0] + 4))();
  }
  if (*(int *)(param_1 + 0xca8c) != 0) {
                    /* WARNING: Subroutine does not return */
    std::terminate();
  }
  *(undefined4 *)(param_1 + 0xca8c) = local_20;
  return;
}

