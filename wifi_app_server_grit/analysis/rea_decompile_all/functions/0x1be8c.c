// rea decompile_all
// name: send_conversion_protocol
// address: 0x1be8c
// body: available
// range: 0x1be8c-0x1bf1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void send_conversion_protocol(void *param_1,uint param_2,uint param_3)

{
  undefined1 uVar1;
  undefined2 *__ptr;
  uint local_64;
  sysinfo local_60;
  
  __ptr = malloc(param_2 + 0x19);
  if (__ptr == (undefined2 *)0x0) {
    puts("send_conversion_protocol malloc error");
  }
  else {
    *__ptr = 0xaa55;
    sysinfo(&local_60);
    time((time_t *)&local_64);
    *(uint *)(__ptr + 1) =
         local_60.uptime << 0x18 | ((uint)local_60.uptime >> 8 & 0xff) << 0x10 |
         ((uint)local_60.uptime >> 0x10 & 0xff) << 8 | (uint)local_60.uptime >> 0x18;
    __ptr[7] = (ushort)((param_3 & 0xff) << 8) | (ushort)(param_3 >> 8) & 0xff;
    *(uint *)(__ptr + 3) =
         local_64 << 0x18 | (local_64 >> 8 & 0xff) << 0x10 | (local_64 >> 0x10 & 0xff) << 8 |
         local_64 >> 0x18;
    *(uint *)(__ptr + 5) =
         param_2 << 0x18 | (param_2 >> 8 & 0xff) << 0x10 | (param_2 >> 0x10 & 0xff) << 8 |
         param_2 >> 0x18;
    __ptr[8] = 0;
    __ptr[9] = 0;
    __ptr[10] = 0;
    __ptr[0xb] = 0;
    memcpy(__ptr + 0xc,param_1,param_2);
    uVar1 = sys_tx_checksum(__ptr + 7,param_2 + 10);
    *(undefined1 *)((int)__ptr + param_2 + 0x18) = uVar1;
    write_file_data(__ptr,param_2 + 0x19);
    free(__ptr);
  }
  return;
}

