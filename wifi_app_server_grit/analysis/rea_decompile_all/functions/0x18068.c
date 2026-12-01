// rea decompile_all
// name: FUN_00018068
// address: 0x18068
// body: available
// range: 0x18068-0x18105 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00018068(void)

{
  int iVar1;
  undefined1 local_494;
  undefined1 local_493;
  undefined1 local_492;
  undefined1 local_491;
  undefined1 auStack_490 [128];
  undefined1 local_410;
  undefined1 local_40f;
  undefined1 local_40e;
  undefined1 local_40d;
  
  local_494 = 0;
  local_493 = 0;
  local_492 = 0;
  local_491 = 0;
  memset(auStack_490,0,0x80);
  iVar1 = sys_cat_file("/root/voice/version",auStack_490,0x80);
  if (iVar1 == 0) {
    __isoc99_sscanf(auStack_490,"%d.%d.%d.%d",&local_494,&local_493,&local_492,&local_491);
    sys_log(1,"get voice version: %d.%d.%d.%d",local_494,local_493,local_492,local_491);
  }
  else {
    sys_log(3,"cat voice version failed");
  }
  memset(&local_410,0,0x400);
  local_410 = local_494;
  local_40f = local_493;
  local_40e = local_492;
  local_40d = local_491;
  send_packet(0x21,&local_410,4);
  return 0;
}

