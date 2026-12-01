// rea decompile_all
// name: cpu_busy_check
// address: 0x1928c
// body: available
// range: 0x1928c-0x192b9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x192a6 to 0x17158 sys_log (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void cpu_busy_check(void)

{
  int iVar1;
  char *pcVar2;
  undefined4 in_r3;
  
  iVar1 = sys_get_cpu_use();
  if (iVar1 < 0x47) {
    if (DAT_000499fc != 1) {
      return;
    }
    pcVar2 = "cpu free";
    DAT_000499fc = 0;
  }
  else {
    if (DAT_000499fc != 0) {
      return;
    }
    pcVar2 = "cpu busy";
    DAT_000499fc = 1;
  }
  sys_log(1,pcVar2,0,in_r3);
  return;
}

