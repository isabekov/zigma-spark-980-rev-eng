// rea decompile_all
// name: recv_wifi_msg
// address: 0x19220
// body: available
// range: 0x19220-0x1927f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1925a to 0x22274 wifi_app_msg_parse (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void recv_wifi_msg(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 extraout_r2_02;
  undefined4 extraout_r2_03;
  
  if (DAT_00049a04 == 1) {
    FUN_00017db4();
    param_3 = extraout_r2;
    if (DAT_00049a08 == 0) {
      iVar1 = sys_timer_create(30000,0x17e11);
      if (iVar1 == 0) {
        sys_log(3,"sys_timer_create cpu_wakeup_timer ERROR");
        param_3 = extraout_r2_02;
      }
      else {
        iVar2 = sys_timer_start();
        if (iVar2 == -1) {
          sys_timer_delete(iVar1);
          param_3 = extraout_r2_01;
        }
        else {
          DAT_00049a08 = iVar1;
          param_3 = extraout_r2_00;
        }
      }
    }
  }
  else if ((DAT_00049a08 != 0) && (DAT_00049a00 - 2U < 2)) {
    sys_timer_start();
    param_3 = extraout_r2_03;
  }
  wifi_app_msg_parse(param_1,param_2,param_3,param_4);
  return;
}

