// rea decompile_all
// name: sys_pclose
// address: 0x1642c
// body: available
// range: 0x1642c-0x16477 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 sys_pclose(FILE *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  __pid_t _Var3;
  int *piVar4;
  int __pid;
  int local_14;
  
  iVar2 = DAT_0003f638;
  if (DAT_0003f638 != 0) {
    local_14 = param_2;
    iVar1 = fileno(param_1);
    __pid = *(int *)(iVar2 + iVar1 * 4);
    if (__pid != 0) {
      *(undefined4 *)(iVar2 + iVar1 * 4) = 0;
      iVar2 = fclose(param_1);
      if (iVar2 != -1) {
        do {
          _Var3 = waitpid(__pid,&local_14,0);
          if (-1 < _Var3) {
            return local_14;
          }
          piVar4 = __errno_location();
        } while (*piVar4 == 4);
      }
    }
  }
  return 0xffffffff;
}

