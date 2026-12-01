// rea decompile_all
// name: send_log_room
// address: 0x1c7bc
// body: available
// range: 0x1c7bc-0x1c82f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 send_log_room(int param_1,int param_2)

{
  undefined1 *__ptr;
  undefined4 extraout_r0;
  undefined4 *__dest;
  undefined4 *puVar1;
  void *__src;
  size_t __size;
  int iVar2;
  
  __size = param_1 * 0x114 + 1;
  __ptr = malloc(__size);
  if (__ptr == (undefined1 *)0x0) {
    puts("malloc send_room_data");
    return 0xffffffff;
  }
  puVar1 = (undefined4 *)(__ptr + 1);
  *__ptr = (char)param_1;
  __src = (void *)(param_2 + 0x7c);
  for (iVar2 = 0; iVar2 < param_1; iVar2 = iVar2 + 1) {
    __dest = puVar1 + 5;
    *puVar1 = *(undefined4 *)((int)__src + -0x7c);
    *(char *)(puVar1 + 1) = (char)*(undefined4 *)((int)__src + -4);
    puVar1 = puVar1 + 0x45;
    memcpy(__dest,__src,0x100);
    __src = (void *)((int)__src + 0x17c);
  }
  send_conversion_protocol(__ptr,__size,7);
  free(__ptr);
  return extraout_r0;
}

