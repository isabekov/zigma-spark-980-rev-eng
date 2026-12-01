// rea decompile_all
// name: receive_extra_data_from_hoslam_app
// address: 0x1b314
// body: available
// range: 0x1b314-0x1b3ed inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 receive_extra_data_from_hoslam_app(undefined4 *param_1,undefined4 *param_2)

{
  key_t __key;
  key_t kVar1;
  int __shmid;
  int *piVar2;
  char *pcVar3;
  void *__dest;
  char *pcVar4;
  undefined4 uVar5;
  
  if (DAT_00049d74 == (void *)0x0) {
    __key = ftok("/",0x13);
    kVar1 = ftok("/",0x12);
    DAT_00049d78 = sys_sem_create(kVar1,2);
    if ((DAT_00049d78 == -1) && (DAT_00049d78 = sys_sem_get(kVar1,2), DAT_00049d78 == -1)) {
      return 0xffffffff;
    }
    __shmid = shmget(__key,0x8000,0x3b6);
    if (__shmid == -1) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      pcVar4 = "shmget: %s";
    }
    else {
      sys_log(0,"recv_extra_data shm: key=0x%08x id=%d",__key,__shmid);
      DAT_00049d74 = shmat(__shmid,(void *)0x0,0);
      if (DAT_00049d74 != (void *)0xffffffff) goto LAB_0001b3b2;
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      pcVar4 = "receive_extra_data_from_hoslam_app: %s";
    }
    uVar5 = 0xffffffff;
    sys_log(3,pcVar4,pcVar3);
  }
  else {
LAB_0001b3b2:
    sys_sem_wait(DAT_00049d78,1);
    __dest = malloc(0x8000);
    if (__dest == (void *)0x0) {
      sys_log(3,"malloc ERROR!!");
    }
    else {
      memcpy(__dest,DAT_00049d74,0x8000);
      *param_1 = __dest;
      *param_2 = 0x8000;
    }
    sys_sem_signal(DAT_00049d78,0);
    uVar5 = 0;
  }
  return uVar5;
}

