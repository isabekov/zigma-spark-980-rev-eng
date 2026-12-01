// rea decompile_all
// name: cJSON_CreateNumber
// address: 0x1db98
// body: available
// range: 0x1db98-0x1dbeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void cJSON_CreateNumber(void)

{
  int iVar1;
  undefined4 uVar2;
  double in_d0;
  
  iVar1 = FUN_0001cede(DAT_0003f610);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xc) = 8;
    *(double *)(iVar1 + 0x18) = in_d0;
    if (in_d0 < 2147483647.0) {
      if (-2147483648.0 < in_d0) {
        *(int *)(iVar1 + 0x14) = (int)(longlong)in_d0;
        return;
      }
      uVar2 = 0x80000000;
    }
    else {
      uVar2 = 0x7fffffff;
    }
    *(undefined4 *)(iVar1 + 0x14) = uVar2;
  }
  return;
}

