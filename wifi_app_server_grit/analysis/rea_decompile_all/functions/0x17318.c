// rea decompile_all
// name: sys_log_save
// address: 0x17318
// body: available
// range: 0x17318-0x1735b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x17356 to 0x16548 sys_shell (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void sys_log_save(void)

{
  int iVar1;
  undefined4 in_r3;
  
  iVar1 = access("/root/app_server/app_server_log",4);
  if (iVar1 == 0) {
    sys_shell("rm -f %s","/root/app_server/app_server_log");
  }
  iVar1 = access("/tmp/app_server_log",4);
  if (iVar1 == 0) {
    sys_shell("rm -f /tmp/%s","app_server_log");
  }
  FUN_000170b4();
  iVar1 = access("/tmp/app_server_log",4);
  if (iVar1 == 0) {
    sys_shell("mv /tmp/%s %s","app_server_log","/root/app_server",in_r3);
    return;
  }
  return;
}

