// rea decompile_all
// name: robot_start_remote_control
// address: 0x17edc
// body: available
// range: 0x17edc-0x17f45 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 robot_start_remote_control(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = DAT_00049a28;
  if (DAT_00049a28 == 0) {
    uVar4 = 0;
    if (param_1 != 4) {
      iVar2 = sys_timer_create(200,&LAB_00017fcc_1);
      if (iVar2 == 0) {
        sys_log(3,"sys_timer_create remote_control_timer ERROR");
      }
      else {
        DAT_00049a2c = 0xffffffff;
        DAT_00049a28 = 1;
        DAT_00049a34 = iVar1;
        DAT_00049a30 = param_1;
        DAT_00049a38 = iVar2;
        iVar3 = sys_timer_start();
        if (iVar3 != -1) {
          sys_log(1,"remote control start");
          return 0;
        }
        sys_timer_delete(iVar2);
        DAT_00049a38 = iVar1;
        DAT_00049a34 = iVar1;
        DAT_00049a2c = 0xffffffff;
        DAT_00049a30 = -1;
        DAT_00049a28 = iVar1;
      }
      uVar4 = 0xffffffff;
    }
  }
  else {
    uVar4 = 0;
    DAT_00049a30 = param_1;
  }
  return uVar4;
}

