// rea decompile_all
// name: FUN_00017bb4
// address: 0x17bb4
// body: available
// range: 0x17bb4-0x17cff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00017bb4(int *param_1,uint param_2)

{
  int iVar1;
  char *pcVar2;
  int *__name;
  int *__name_00;
  double dVar3;
  double dVar4;
  float local_11c;
  float local_118;
  float local_114;
  char acStack_110 [128];
  char acStack_90 [128];
  
  read_cli_para_float_value(&local_11c,&local_118,&local_114);
  dVar3 = (double)local_114;
  dVar4 = (double)local_118;
  sys_log(1,"gryo = %f, laser = %f, tof = %f",SUB84((double)local_11c,0),
          (int)((ulonglong)(double)local_11c >> 0x20),dVar4,dVar3);
  if (param_2 < 0x104) {
    sys_log(3,"ERROR len: %d",param_2);
  }
  else {
    if (*param_1 - 1U < 2) {
      __name_00 = param_1 + 1;
      __name = param_1 + 0x21;
      sys_log(1,"recv hoslam log: %d %s %s",*param_1,__name_00,__name,
              (int)((ulonglong)dVar4 >> 0x20),dVar3);
      iVar1 = sys_log_get(acStack_110,0x80);
      if ((iVar1 == 0) && (iVar1 = access(acStack_110,4), iVar1 == 0)) {
        sys_log(1,"get app server log: %s",acStack_110);
        iVar1 = sys_kmsg_get(acStack_90,0x80);
        if ((iVar1 == 0) && (iVar1 = access(acStack_90,4), iVar1 == 0)) {
          sys_log(1,"get kernel msg: %s",acStack_90);
          iVar1 = access("/tmp/hoslam_log",4);
          if (iVar1 == 0) {
            pcVar2 = "rm -rf /tmp/hoslam_log/*";
          }
          else {
            pcVar2 = "mkdir /tmp/hoslam_log";
          }
          sys_shell(pcVar2);
          sys_shell("mv %s /tmp/hoslam_log",acStack_110);
          sys_shell("mv %s /tmp/hoslam_log",acStack_90);
          iVar1 = access((char *)__name_00,4);
          if (iVar1 == 0) {
            sys_shell("mv %s /tmp/hoslam_log",__name_00);
          }
          iVar1 = access((char *)__name,4);
          if (iVar1 == 0) {
            sys_shell("mv %s /tmp/hoslam_log",__name);
          }
          sys_shell("tar -c -C /tmp -f /tmp/hoslam_log.tar hoslam_log");
          sys_shell("rm -rf /tmp/hoslam_log");
          sys_shell("gzip /tmp/hoslam_log.tar");
          strcpy(acStack_110,"/tmp/hoslam_log.tar.gz");
          iVar1 = access(acStack_110,4);
          if (iVar1 == 0) {
            wifi_app_msg_send(0xf6,0x80,acStack_110);
            sys_log(1,"report hoslam log");
            return 0;
          }
          return 0;
        }
        pcVar2 = "get kernel msg ERROR";
      }
      else {
        pcVar2 = "get log file ERROR";
      }
    }
    else {
      pcVar2 = "ERROR count";
    }
    sys_log(3,pcVar2);
  }
  return 0xffffffff;
}

