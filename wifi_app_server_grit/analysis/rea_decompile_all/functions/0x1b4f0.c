// rea decompile_all
// name: send_msg_to_upgrade_app
// address: 0x1b4f0
// body: available
// range: 0x1b4f0-0x1b59f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 send_msg_to_upgrade_app(undefined4 param_1,void *param_2,uint param_3)

{
  key_t __key;
  int *piVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  undefined4 local_1024;
  undefined1 auStack_1020 [4100];
  
  if (0x1000 < param_3) {
    sys_log(3,"ERROR len!");
    return 0xffffffff;
  }
  if (DAT_0003f600 == -1) {
    __key = ftok("/",0x15);
    DAT_0003f600 = msgget(__key,0x3b6);
    if (DAT_0003f600 == -1) {
      piVar1 = __errno_location();
      pcVar2 = strerror(*piVar1);
      pcVar4 = "msgget: %s";
      goto LAB_0001b54e;
    }
  }
  memset(&local_1024,0,0x1004);
  local_1024 = param_1;
  if ((param_3 != 0) && (param_2 != (void *)0x0)) {
    memcpy(auStack_1020,param_2,param_3);
  }
  iVar3 = msgsnd(DAT_0003f600,&local_1024,0x1000,0x800);
  if (iVar3 != -1) {
    return 0;
  }
  piVar1 = __errno_location();
  pcVar2 = strerror(*piVar1);
  pcVar4 = "send_msg_to_upgrade_app: %s";
LAB_0001b54e:
  sys_log(3,pcVar4,pcVar2);
  return 0xffffffff;
}

