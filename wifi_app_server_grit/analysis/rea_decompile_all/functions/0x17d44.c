// rea decompile_all
// name: FUN_00017d44
// address: 0x17d44
// body: available
// range: 0x17d44-0x17d97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00017d44(void)

{
  int iVar1;
  undefined1 auStack_28 [32];
  
  if (DAT_000499f8 != 0) {
    memset(auStack_28,0,0x20);
    iVar1 = sys_get_ip(auStack_28);
    if ((iVar1 == -1) && (DAT_000499fc == 0)) {
      sys_log(1,"restart wifi ...");
      sys_shell("/root/etc/init.d/S60wifi restart");
      sys_shell("/root/etc/init.d/S61network restart");
      sys_shell("killall -9 udhcpc");
      sys_shell("udhcpc -i wlan0 -s /root/etc/udhcpc.script &");
    }
    sys_timer_start(DAT_000499f8);
    sys_log(1,"restart wifi fault check timer");
  }
  return;
}

