// rea decompile_all
// name: cJSON_InitHooks
// address: 0x1d394
// body: available
// range: 0x1d394-0x1d3c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void cJSON_InitHooks(undefined4 *param_1)

{
  DAT_0003f610 = malloc;
  if (param_1 == (undefined4 *)0x0) {
    DAT_0003f614 = free;
  }
  else {
    if ((code *)*param_1 != (code *)0x0) {
      DAT_0003f610 = (code *)*param_1;
    }
    DAT_0003f614 = free;
    if ((code *)param_1[1] != (code *)0x0) {
      DAT_0003f614 = (code *)param_1[1];
    }
    if (DAT_0003f610 != malloc) {
      DAT_0003f618 = (code *)0x0;
      return;
    }
    if (DAT_0003f614 != free) {
      DAT_0003f618 = (code *)0x0;
      return;
    }
  }
  DAT_0003f618 = realloc;
  return;
}

