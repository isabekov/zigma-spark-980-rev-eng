// rea decompile_all
// name: sys_timer_create
// address: 0x17664
// body: available
// range: 0x17664-0x176d5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * sys_timer_create(undefined4 param_1,int param_2)

{
  sigval_t __ptr;
  timer_t *__timerid;
  int iVar1;
  sigval_t local_58;
  int local_54;
  undefined4 local_50;
  undefined1 *local_4c;
  undefined4 local_48;
  
  if ((param_2 != 0) &&
     (__ptr.sival_ptr = malloc(0x10), (undefined4 *)__ptr.sival_int != (undefined4 *)0x0)) {
    __timerid = malloc(4);
    if (__timerid != (timer_t *)0x0) {
      memset(&local_58,0,0x40);
      local_54 = __libc_current_sigrtmin();
      local_50 = 2;
      local_48 = 0;
      local_4c = &LAB_00017658_1;
      local_58.sival_ptr = __ptr.sival_ptr;
      iVar1 = timer_create(0,(sigevent *)&local_58,__timerid);
      if (iVar1 != -1) {
        *(undefined4 *)__ptr.sival_ptr = 0;
        *(undefined4 *)(__ptr.sival_int + 4) = param_1;
        *(timer_t **)(__ptr.sival_int + 0xc) = __timerid;
        *(int *)(__ptr.sival_int + 8) = param_2;
        return (undefined4 *)__ptr.sival_int;
      }
      free(__timerid);
    }
    free(__ptr.sival_ptr);
  }
  return (undefined4 *)0x0;
}

