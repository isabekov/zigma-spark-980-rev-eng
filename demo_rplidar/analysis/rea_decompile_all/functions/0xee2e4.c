// rea decompile_all
// name: FUN_000ee2e4
// address: 0xee2e4
// body: available
// range: 0xee2e4-0xee409 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xee406 to 0x18ca8 <EXTERNAL>::std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_000ee2e4(undefined1 *param_1)

{
  int iVar1;
  undefined4 local_2c;
  int local_28;
  int *local_24 [2];
  
  *param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_000f3874();
  param_1[0x28] = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  FUN_000f72b4(param_1 + 0x30);
  FUN_000f3874(param_1 + 0x84);
  param_1[0xa0] = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  local_2c = 0;
  local_24[0] = operator_new(0x10);
  local_24[0][2] = (int)&LAB_000ee120_1;
  *local_24[0] = (int)&DAT_00464174;
  local_24[0][1] = (int)param_1;
  local_24[0][3] = 0;
  std::thread::_M_start_thread(&local_2c,local_24,pthread_create);
  if (local_24[0] != (int *)0x0) {
    (**(code **)(*local_24[0] + 4))();
  }
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 8) = local_2c;
    local_28 = iVar1;
    local_24[0] = operator_new(0x10);
    local_24[0][1] = (int)param_1;
    *local_24[0] = (int)&DAT_00464174;
    local_24[0][2] = (int)&LAB_000edfb4_1;
    local_24[0][3] = 0;
    std::thread::_M_start_thread(&local_28,local_24,pthread_create);
    if (local_24[0] != (int *)0x0) {
      (**(code **)(*local_24[0] + 4))();
    }
    if (*(int *)(param_1 + 4) == 0) {
      *(undefined4 *)(param_1 + 0xc0) = 0;
      *(undefined4 *)(param_1 + 200) = 0;
      *(undefined4 *)(param_1 + 0xcc) = 0;
      *(undefined4 *)(param_1 + 0xd8) = 0;
      *(undefined4 *)(param_1 + 0xdc) = 0;
      *(undefined4 *)(param_1 + 0xc4) = 0;
      *(undefined4 *)(param_1 + 0xd0) = 0;
      *(undefined4 *)(param_1 + 0xd4) = 0;
      *(int *)(param_1 + 4) = local_28;
      return param_1;
    }
  }
                    /* WARNING: Subroutine does not return */
  std::terminate();
}

