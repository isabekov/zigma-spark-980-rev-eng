// rea decompile_all
// name: write_file_data
// address: 0x1bda0
// body: available
// range: 0x1bda0-0x1be55 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int write_file_data(void *param_1,size_t param_2)

{
  int iVar1;
  tm *__tp;
  FILE *__s;
  time_t tStack_5c;
  char acStack_58 [32];
  char acStack_38 [36];
  
  if (tf_card != '\x01') {
    if (file_flag == '\0') {
      file_flag = '\x01';
      time(&tStack_5c);
      __tp = localtime(&tStack_5c);
      strftime(acStack_58,0x20,"%m%d_%H%M",__tp);
      printf("tmpbegin = %s\n",acStack_58);
      sys_shell("mkdir -p /mnt/AppserverDebug");
      strcpy(acStack_38,"/mnt/AppserverDebug");
      sprintf(filepath,"%s/%s.bin",acStack_38,acStack_58);
      printf("filepath= %s\n",filepath);
    }
    if (file_flag == '\0') {
      return -1;
    }
  }
  if (tf_card == '\x01') {
    iVar1 = ulog_write_appserver("app_debuglog.bin",param_1,param_2);
    return iVar1;
  }
  pthread_mutex_lock((pthread_mutex_t *)write_log_ptx);
  __s = fopen(filepath,"ab+");
  if (__s == (FILE *)0x0) {
    puts("write_file_data fopen error");
    pthread_mutex_unlock((pthread_mutex_t *)write_log_ptx);
    return -1;
  }
  fwrite(param_1,param_2,1,__s);
  fclose(__s);
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)write_log_ptx);
  return iVar1;
}

