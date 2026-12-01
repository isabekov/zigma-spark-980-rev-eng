// rea decompile_all
// name: sys_clear_navigation_recieved
// address: 0x1c3f0
// body: available
// range: 0x1c3f0-0x1c44d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 sys_clear_navigation_recieved(void)

{
  undefined2 *__ptr;
  char *__s;
  undefined4 *__ptr_00;
  
  __ptr = malloc(6);
  if (__ptr == (undefined2 *)0x0) {
    __s = "malloc error clear navi";
  }
  else {
    *__ptr = 0;
    __ptr[1] = 3;
    __ptr[2] = 0;
    __ptr_00 = malloc(6);
    if (__ptr_00 != (undefined4 *)0x0) {
      *__ptr_00 = 0;
      *(undefined2 *)(__ptr_00 + 1) = 0;
      path_short_conversion_big(__ptr,__ptr_00,0);
      send_conversion_protocol(__ptr_00,6,2);
      free(__ptr_00);
      free(__ptr);
      return 0;
    }
    free(__ptr);
    __s = "send_big_path: malloc ERROR!";
  }
  puts(__s);
  return 0xffffffff;
}

