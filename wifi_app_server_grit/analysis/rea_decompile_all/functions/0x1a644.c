// rea decompile_all
// name: wifi_app_firmware_upgrade
// address: 0x1a644
// body: available
// range: 0x1a644-0x1a7d5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int wifi_app_firmware_upgrade(char *param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  char *pcVar4;
  
  if ((param_1 == (char *)0x0) && (param_2 == (char *)0x0)) {
    return -1;
  }
  inform_upgrade_state(2);
  sleep(2);
  iVar1 = sys_shell("/root/app_server/daemon -c app_server -r 0x80000002");
  if (iVar1 != 1) {
    sys_shell("%s stop","/root/etc/init.d/S99daemon");
  }
  sys_shell("%s stop","/root/etc/init.d/S51hoslam");
  iVar1 = is_allow_to_upgrade();
  if (iVar1 == 1) {
    if ((param_1 == (char *)0x0) || (iVar1 = access(param_1,4), iVar1 == 0)) {
      if ((param_2 == (char *)0x0) || (iVar1 = access(param_2,4), iVar1 == 0)) {
        iVar1 = arobot_arf_file_format_parse(param_1);
        if (iVar1 != 0) {
          sys_log(3,"arf file_format_parse error");
        }
        pcVar4 = "/root/firmware/arobot/backup/other.tar.gz";
        sys_set_firmware_partition_writeable(1);
        iVar1 = sys_get_firmware_partition_exist_flag();
        pcVar2 = "/root/firmware/arobot/backup/firmware.bak";
        if (iVar1 == 0) {
          pcVar4 = "/root/other.tar.gz";
          pcVar2 = "/root/firmware.bak";
        }
        if (param_1 != (char *)0x0) {
          sys_shell("cp -f %s %s",param_1,pcVar2);
        }
        iVar1 = access("/root/firmware/arobot/backup/other.bak",4);
        if ((iVar1 == 0) || (iVar1 = access("/root/other.bak",4), iVar1 == 0)) {
          sys_file_remove("/root/other.bak");
          sys_file_remove("/root/firmware/arobot/backup/other.bak");
          sys_log(1,"firmware_upgrade: delete old other file");
        }
        if (param_2 != (char *)0x0) {
          sys_shell("cp -f %s %s",param_2,pcVar4);
        }
        iVar1 = sys_get_firmware_partition_exist_flag();
        if (iVar1 != 0) {
          if (param_1 != (char *)0x0) {
            sys_shell("ln -s %s %s","/root/firmware/arobot/backup/firmware.bak","/root/firmware.bak"
                     );
          }
          if (param_2 != (char *)0x0) {
            sys_shell("ln -s %s %s","/root/firmware/arobot/backup/other.tar.gz","/root/other.tar.gz"
                     );
          }
        }
        sys_set_firmware_partition_writeable(0);
        sys_log(1,"firmware_upgrade: copy upgrade file to flash");
        iVar1 = FUN_00019b20(param_1,param_2);
        if (iVar1 == 0) {
          FUN_00019a14();
          return 0;
        }
        uVar3 = 4;
        sys_log(3,"firmware_upgrade: start upgrader failed");
        goto LAB_0001a772;
      }
    }
    else {
      param_2 = param_1;
    }
    sys_log(3,"firmware_upgrade: file is not exist(%s)",param_2);
    uVar3 = 4;
  }
  else {
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    else {
      uVar3 = 4;
    }
    if (param_1 != (char *)0x0) {
      sys_shell("rm -f %s",param_1);
    }
    if (param_2 != (char *)0x0) {
      sys_shell("rm -f %s",param_2);
    }
  }
  iVar1 = -1;
LAB_0001a772:
  sys_log(2,"%s(%d) %s, begin, ret = %d\n",
          "E:/2022/forbidden/app-server/wifi_app_server_grit/src/common/wifi_app_firmware_upgrade.c"
          ,0x402,"wifi_app_firmware_upgrade",iVar1);
  FUN_00019a34();
  sys_log(2,"%s(%d) %s, end\n",
          "E:/2022/forbidden/app-server/wifi_app_server_grit/src/common/wifi_app_firmware_upgrade.c"
          ,0x404,"wifi_app_firmware_upgrade");
  sys_shell("/root/bin/reset380");
  sys_shell("/root/etc/init.d/S51hoslam start");
  FUN_00019a14();
  sleep(2);
  inform_upgrade_state(uVar3);
  return iVar1;
}

