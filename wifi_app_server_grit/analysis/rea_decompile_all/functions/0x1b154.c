// rea decompile_all
// name: send_map_to_wifi_app
// address: 0x1b154
// body: available
// range: 0x1b154-0x1b23b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * send_map_to_wifi_app(char *param_1)

{
  char *__dest;
  int *piVar1;
  char *pcVar2;
  key_t __key;
  key_t kVar3;
  int iVar4;
  char *pcVar5;
  
  if (DAT_0003f5f4 == (char *)0xffffffff) {
    __key = ftok("/",3);
    kVar3 = ftok("/",4);
    DAT_0003f5f8 = sys_sem_create(kVar3,2);
    if ((DAT_0003f5f8 == -1) && (DAT_0003f5f8 = sys_sem_get(kVar3,2), DAT_0003f5f8 == -1)) {
      return (char *)0xffffffff;
    }
    iVar4 = sys_sem_init(DAT_0003f5f8,0,1);
    if (iVar4 == -1) {
      return (char *)0xffffffff;
    }
    iVar4 = sys_sem_init(DAT_0003f5f8,1,0);
    if (iVar4 == -1) {
      return (char *)0xffffffff;
    }
    __dest = (char *)shmget(__key,0x32000,0x3b6);
    DAT_0003f5f4 = __dest;
    if (__dest != (char *)0xffffffff) {
      sys_log(0,"send_map shm: key=0x%08x id=%d",__key,__dest);
      if (param_1 == (char *)0x0) {
        return (char *)0x0;
      }
      goto LAB_0001b162;
    }
  }
  else {
LAB_0001b162:
    __dest = shmat((int)DAT_0003f5f4,(void *)0x0,0);
    if (__dest != (char *)0xffffffff) {
      sys_sem_wait(DAT_0003f5f8,0);
      strncpy(__dest,param_1,0x32000);
      sys_sem_signal(DAT_0003f5f8,1);
      iVar4 = shmdt(__dest);
      if (iVar4 != -1) {
        return (char *)0x0;
      }
      piVar1 = __errno_location();
      pcVar2 = strerror(*piVar1);
      pcVar5 = "shmdt: %s";
      __dest = (char *)0xffffffff;
      goto LAB_0001b180;
    }
  }
  piVar1 = __errno_location();
  pcVar2 = strerror(*piVar1);
  pcVar5 = "send_map_to_wifi_app: %s";
LAB_0001b180:
  sys_log(3,pcVar5,pcVar2);
  return __dest;
}

