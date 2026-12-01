// rea decompile_all
// name: wifi_app_firmware_upgrade_msg_parse
// address: 0x1a564
// body: available
// range: 0x1a564-0x1a615 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 wifi_app_firmware_upgrade_msg_parse(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_94;
  char acStack_90 [128];
  
  if (DAT_00049cf0 == 0) {
    DAT_00049cf0 = 1;
    snprintf(&DAT_00049cf4,0x80,"/tmp/%s","firmware");
    uVar1 = FUN_00019a98();
    sys_log(2,"firmware_upgrade: recv last msg, backup:%d",uVar1);
  }
  sys_log(1,"firmware_upgrade: recv status [%d] [%d] [%d]",param_1,*(undefined4 *)(param_2 + 4),
          *(undefined4 *)(param_2 + 8));
  if (0 < param_1) {
    if (param_1 < 6) goto LAB_0001a5ce;
    if (param_1 == 0xff) {
      iVar2 = *(int *)(param_2 + 4);
      if (iVar2 == 1) {
        local_94 = 2;
        strncpy(acStack_90,&DAT_00049cf4,0x80);
        send_msg_to_upgrade_app(0xff,&local_94,0x84);
      }
      else if (iVar2 == 4) {
        upgrade_success_wait = 1;
      }
      else if (iVar2 == 5) {
        inform_upgrade_state(4);
        sys_log(3,"firmware upgrade: reboot to retry");
        sys_shell("/root/bin/hold380");
        sys_shell("reboot");
      }
      goto LAB_0001a5ce;
    }
  }
  sys_log(3,"firmware_upgrade: UNKNOWN TYPE(%d)",param_1);
LAB_0001a5ce:
  wifi_app_msg_send(0xb,0xc,param_2);
  return 0;
}

