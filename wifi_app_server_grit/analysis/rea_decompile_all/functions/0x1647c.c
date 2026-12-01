// rea decompile_all
// name: sys_system
// address: 0x1647c
// body: available
// range: 0x1647c-0x16539 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x164f6 to 0x150c4 <EXTERNAL>::_exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int sys_system(int param_1)

{
  __sighandler_t __handler;
  __sighandler_t __handler_00;
  __sighandler_t __handler_01;
  __pid_t _Var1;
  int local_c;
  
  if (param_1 == 0) {
    local_c = 1;
  }
  else {
    __handler = signal(3,(__sighandler_t)0x1);
    __handler_00 = signal(2,(__sighandler_t)0x1);
    __handler_01 = signal(0x11,(__sighandler_t)0x0);
    _Var1 = vfork();
    if (_Var1 < 0) {
      signal(3,__handler);
      signal(2,__handler_00);
      signal(0x11,__handler_01);
      local_c = -1;
    }
    else {
      if (_Var1 == 0) {
        signal(3,(__sighandler_t)0x0);
        signal(2,(__sighandler_t)0x0);
        signal(0x11,(__sighandler_t)0x0);
        execl("/bin/sh","sh",&DAT_00027f3e,param_1,0);
                    /* WARNING: Subroutine does not return */
        _exit(0x7f);
      }
      signal(3,(__sighandler_t)0x1);
      signal(2,(__sighandler_t)0x1);
      _Var1 = waitpid(_Var1,&local_c,0);
      if (_Var1 == -1) {
        local_c = -1;
      }
      signal(3,__handler);
      signal(2,__handler_00);
      signal(0x11,__handler_01);
    }
  }
  return local_c;
}

