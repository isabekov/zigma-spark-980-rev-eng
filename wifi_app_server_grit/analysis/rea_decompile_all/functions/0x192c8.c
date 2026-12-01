// rea decompile_all
// name: FUN_000192c8
// address: 0x192c8
// body: available
// range: 0x192c8-0x192f9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x192f6 to 0x16548 sys_shell (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000192c8(void)

{
  undefined4 extraout_r2;
  undefined4 in_r3;
  
  sys_shell("/root/etc/init.d/S99daemon stop 2>/dev/null");
  sys_shell("/root/etc/init.d/S70yg stop 2>/dev/null");
  sys_shell("killall -9 wpa_supplicant 2>/dev/null");
  sys_shell("killall -9 udhcpc 2>/dev/null");
  sys_shell("killall -9 hostapd 2>/dev/null");
  sys_shell("killall -9 udhcpd 2>/dev/null");
  sys_shell("%s restart","/root/etc/init.d/S61network",extraout_r2,in_r3);
  return;
}

