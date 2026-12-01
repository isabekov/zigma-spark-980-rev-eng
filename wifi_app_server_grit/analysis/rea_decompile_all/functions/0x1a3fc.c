// rea decompile_all
// name: wifi_app_firmware_upgrade_backup_check
// address: 0x1a3fc
// body: available
// range: 0x1a3fc-0x1a50f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void wifi_app_firmware_upgrade_backup_check(void)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  while (iVar1 = sys_is_process_exist("firmware_upgrader"), iVar1 != 0) {
    sleep(1);
  }
  iVar1 = 0;
  while ((system_info_init == 0 || (upgrade_success_wait == 0))) {
    iVar1 = iVar1 + 1;
    sleep(1);
    if (iVar1 == 0xf) {
LAB_0001a460:
      iVar1 = FUN_00019a98();
      if (iVar1 != 0) {
        iVar1 = sys_read_upgrade_value();
        sys_log(3,"firmware upgrade times:%d",iVar1);
        if (iVar1 < 3) {
          sys_write_upgrade_times(iVar1 + 1U & 0xff);
        }
        else {
          sys_write_upgrade_times(0);
          sys_log(3,"firmware upgrade: reboot to retry2");
          sys_shell("/root/bin/hold380");
          sys_shell("reboot");
        }
        iVar1 = access("/root/firmware.bak",0);
        if (iVar1 == 0) {
          pcVar2 = "/tmp/firmware.bak";
          sys_shell("cp -f %s %s","/root/firmware.bak","/tmp/firmware.bak");
        }
        else {
          pcVar2 = (char *)0x0;
        }
        iVar1 = access("/root/other.tar.gz",0);
        if (iVar1 == 0) {
          pcVar3 = "/tmp/other.tar.gz";
          sys_shell("cp -f %s %s","/root/other.tar.gz","/tmp/other.tar.gz");
        }
        else {
          pcVar3 = (char *)0x0;
        }
        sys_log(0,"firmwarepath=%s, otherpath=%s",pcVar2,pcVar3);
        iVar1 = FUN_00019b20(pcVar2,pcVar3);
        if (iVar1 != 0) {
          sys_log(3,"backup_firmware_upgrade: start upgrader failed");
          FUN_00019a34();
        }
      }
      return;
    }
  }
  sys_write_upgrade_times(0);
  inform_upgrade_state(3);
  sys_shell("echo > %s","/root/version");
  sys_log(1,"wifi_app_firmware_upgrade_version_clear");
  FUN_00019a34();
  if (DAT_00049cf0 != 0) {
    sys_shell("rm -rf %s",&DAT_00049cf4);
    sys_log(1,"firmware_upgrade: delete upgrade folder");
    DAT_00049cf0 = 0;
  }
  sys_log(0,"wait time = %d\n",iVar1);
  goto LAB_0001a460;
}

