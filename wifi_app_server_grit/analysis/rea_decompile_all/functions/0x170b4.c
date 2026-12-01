// rea decompile_all
// name: FUN_000170b4
// address: 0x170b4
// body: available
// range: 0x170b4-0x1712b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000170b4(void)

{
  int __fildes;
  
  if (DAT_0003f7f4 != (FILE *)0x0) {
    fflush(DAT_0003f7f4);
    __fildes = fileno(DAT_0003f7f4);
    fdatasync(__fildes);
    fclose(DAT_0003f7f4);
    DAT_0003f7f4 = (FILE *)0x0;
    sys_shell("cp %s /tmp/%s","/tmp/app_server.log","app_server_log");
    sys_shell("echo >> /tmp/%s","app_server_log");
    sys_shell("echo System Uptime: $(cat /proc/uptime) >> /tmp/%s","app_server_log");
    sys_shell("echo >> /tmp/%s","app_server_log");
    sys_shell("echo \"Meminfo:\" >> /tmp/%s","app_server_log");
    sys_shell("/root/bin/display_meminfo.sh >> /tmp/%s","app_server_log");
    sys_shell("echo >> /tmp/%s","app_server_log");
    sys_shell("echo \"Version:\" >> /tmp/%s","app_server_log");
    sys_shell("/root/bin/display_version.sh >> /tmp/%s","app_server_log");
    DAT_0003f7f4 = fopen("/tmp/app_server.log","a");
  }
  return;
}

