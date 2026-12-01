// rea decompile_all
// name: FUN_0001aff8
// address: 0x1aff8
// body: available
// range: 0x1aff8-0x1b087 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0001aff8(int param_1)

{
  char *pcVar1;
  int iVar2;
  void *__ptr;
  int *piVar3;
  int iVar4;
  undefined1 auStack_40 [40];
  
  pcVar1 = strsignal(param_1);
  sys_log(3,"Signal Handler: SIG is [%d] %s",param_1,pcVar1);
  sys_log(3,"Stack information:");
  iVar2 = backtrace(auStack_40,10);
  sys_log(3,"backtrace() returned %d addresses",iVar2);
  __ptr = (void *)backtrace_symbols(auStack_40,iVar2);
  if (__ptr == (void *)0x0) {
    piVar3 = __errno_location();
    pcVar1 = strerror(*piVar3);
    sys_log(3,"backtrace_symbol: %s",pcVar1);
  }
  else {
    for (iVar4 = 0; iVar4 < iVar2; iVar4 = iVar4 + 1) {
      sys_log(3,"[%d] %s",iVar4,*(undefined4 *)((int)__ptr + iVar4 * 4));
    }
    sys_log_save();
    free(__ptr);
  }
  signal(param_1,(__sighandler_t)0x0);
  raise(param_1);
  return;
}

