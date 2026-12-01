// rea decompile_all
// name: FUN_00018118
// address: 0x18118
// body: available
// range: 0x18118-0x18135 inclusive
// range: 0x1813c-0x181a9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00018118(undefined4 param_1)

{
  undefined1 local_408;
  undefined1 local_407;
  undefined1 local_406;
  
  memset(&local_408,0,0x400);
  switch(param_1) {
  case 2:
    local_408 = 1;
    DAT_00049c3c = 1;
    goto LAB_0001814a;
  case 3:
    if (DAT_00049c3c == 0) goto LAB_0001814a;
    local_408 = 1;
    break;
  case 4:
    if (DAT_00049c3c != 0) {
      return;
    }
    break;
  case 5:
    local_407 = 1;
    if (DAT_00049c3c != 0) {
      DAT_00049c3c = 0;
      local_408 = local_407;
      goto LAB_0001813e;
    }
    goto LAB_00018142;
  case 6:
    local_408 = 0xff;
LAB_0001813e:
    local_407 = local_408;
LAB_00018142:
    local_406 = local_407;
    goto LAB_0001814a;
  default:
    sys_log(3,"unkown wifi state: %d",param_1);
    return;
  }
  local_407 = 1;
LAB_0001814a:
  send_packet(5,&local_408,3);
  return;
}

