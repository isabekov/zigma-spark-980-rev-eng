// rea decompile_all
// name: sys_get_random
// address: 0x16be0
// body: available
// range: 0x16be0-0x16c29 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int sys_get_random(uint param_1,uint param_2)

{
  FILE *__stream;
  int extraout_r1;
  int local_14;
  
  local_14 = 0;
  if ((param_2 < param_1) || (__stream = fopen("/dev/urandom","r"), __stream == (FILE *)0x0)) {
    local_14 = 0;
  }
  else {
    fread(&local_14,4,1,__stream);
    fclose(__stream);
    if (param_2 != param_1) {
      FUN_00026c94(local_14,(param_2 - param_1) + 1);
      local_14 = extraout_r1 + param_1;
    }
  }
  return local_14;
}

