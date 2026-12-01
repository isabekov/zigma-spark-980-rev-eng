// rea decompile_all
// name: send_packet
// address: 0x17f58
// body: available
// range: 0x17f58-0x17fc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 send_packet(undefined1 param_1,void *param_2,size_t param_3)

{
  undefined1 uVar1;
  
  memset(&DAT_00049a3c,0,0x200);
  DAT_00049a40 = 0xaa;
  DAT_00049a41 = (char)param_3 + '\x01';
  DAT_00049a42 = param_1;
  memcpy(&DAT_00049a43,param_2,param_3);
  uVar1 = FUN_00017a32(&DAT_00049a40);
  (&DAT_00049a43)[param_3] = uVar1;
  DAT_00049a3c = (undefined1)(param_3 + 4);
  DAT_00049a3d = (undefined1)(param_3 + 4 >> 8);
  DAT_00049a3e = 0;
  DAT_00049a3f = 0;
  send_msg_to_hoslam_app(1,&DAT_00049a3c,param_3 + 8);
  return 0;
}

