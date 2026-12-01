// rea decompile_all
// name: wifi_app_voice_file_update
// address: 0x1bb94
// body: available
// range: 0x1bb94-0x1bccd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int wifi_app_voice_file_update(char *param_1,char *param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  char acStack_cc [16];
  char acStack_bc [36];
  char acStack_98 [132];
  
  if (((param_1 == (char *)0x0) || (param_2 == (char *)0x0)) || (param_3 == (char *)0x0)) {
    sys_log(3,"para is NULL");
  }
  else {
    iVar1 = strcmp(&DAT_00049d98,param_2);
    if ((iVar1 == 0) && (iVar1 = strcmp(&DAT_00049da8,param_3), iVar1 == 0)) {
      sys_log(1,"voice update: voice pack version is the same");
      pcVar2 = "rm -f %s";
LAB_0001bbd6:
      sys_shell(pcVar2,param_1);
      return 0;
    }
    iVar1 = access(param_1,4);
    if (iVar1 == 0) {
      sys_shell("mv -f %s /tmp/tmp.tar.gz",param_1);
      sys_shell("gzip -d /tmp/tmp.tar.gz");
      sys_shell("tar -xf /tmp/tmp.tar -C /tmp");
      sys_shell("rm -f /tmp/tmp.tar");
      strcpy(acStack_98,"/tmp/voice");
      iVar1 = access(acStack_98,4);
      if (iVar1 == 0) {
        sys_cat_file("/tmp/voice/version",acStack_cc,0x10);
        sys_log(1,"get voice version from file: %s-%s","/tmp/voice/version",acStack_cc);
        FUN_0001b674("/tmp/voice/uuid",acStack_cc,acStack_bc);
        iVar1 = strcmp(acStack_cc,param_2);
        if ((iVar1 == 0) && (iVar1 = strcmp(acStack_bc,param_3), iVar1 == 0)) {
          pcVar2 = "/root/firmware/arobot/voice";
          sys_set_firmware_partition_writeable(1);
          iVar1 = sys_get_firmware_partition_exist_flag();
          if (iVar1 == 0) {
            pcVar2 = "/root/voice";
          }
          iVar1 = sys_shell("rm -rf %s",pcVar2);
          if ((iVar1 == 0) && (iVar1 = sys_shell("mv -f %s %s",acStack_98,pcVar2), iVar1 == 0)) {
            sys_shell(&DAT_00029d8f);
          }
          sys_set_firmware_partition_writeable(0);
          if (iVar1 == 0) {
            strncpy(&DAT_00049d98,acStack_cc,0x10);
            strncpy(&DAT_00049da8,acStack_bc,0x24);
            inform_upgrade_state(7);
            sys_log(1,"voice update: succeed, verion=%s, uuid=%s",acStack_cc,acStack_bc);
            return 0;
          }
          return iVar1;
        }
        sys_log(3,"voice update: voice pack version ERROR");
        param_1 = acStack_98;
        pcVar2 = "rm -rf %s";
        goto LAB_0001bbd6;
      }
      param_1 = acStack_98;
      pcVar2 = "voice update: folder is not exist(%s)";
    }
    else {
      pcVar2 = "voice update: file is not exist(%s)";
    }
    sys_log(3,pcVar2,param_1);
  }
  return -1;
}

