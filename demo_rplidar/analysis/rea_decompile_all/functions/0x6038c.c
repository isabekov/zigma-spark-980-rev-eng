// rea decompile_all
// name: FUN_0006038c
// address: 0x6038c
// body: available
// range: 0x6038c-0x60469 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x60466 to 0x18ca8 <EXTERNAL>::std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0006038c(int param_1)

{
  int iVar1;
  undefined4 local_24;
  int local_20;
  int *local_1c;
  
  *(undefined1 *)(param_1 + 8) = 1;
  if (*(int *)(param_1 + 0x6c) == 0) {
    iVar1 = *(int *)(param_1 + 0xcb2c);
  }
  else {
    std::thread::join();
    iVar1 = *(int *)(param_1 + 0xcb2c);
  }
  if (iVar1 != 0) {
    std::thread::join();
  }
  *(undefined1 *)(param_1 + 8) = 0;
  local_24 = 0;
  local_1c = operator_new(0x10);
  local_1c[1] = param_1;
  local_1c[2] = 0x14;
  *local_1c = (int)&DAT_00463c08;
  local_1c[3] = 1;
  std::thread::_M_start_thread(&local_24,&local_1c,pthread_create);
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 4))();
  }
  iVar1 = *(int *)(param_1 + 0x6c);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x6c) = local_24;
    local_20 = iVar1;
    local_1c = operator_new(0x10);
    local_1c[1] = param_1;
    *local_1c = (int)&DAT_00463c1c;
    local_1c[3] = 0;
    local_1c[2] = (int)&LAB_0003745c_1;
    std::thread::_M_start_thread(&local_20,&local_1c,pthread_create);
    if (local_1c != (int *)0x0) {
      (**(code **)(*local_1c + 4))();
    }
    if (*(int *)(param_1 + 0xcb2c) == 0) {
      *(int *)(param_1 + 0xcb2c) = local_20;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  std::terminate();
}

