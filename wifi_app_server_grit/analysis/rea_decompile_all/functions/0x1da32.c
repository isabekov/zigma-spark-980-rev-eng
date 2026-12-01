// rea decompile_all
// name: cJSON_ReplaceItemViaPointer
// address: 0x1da32
// body: available
// range: 0x1da32-0x1da71 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 cJSON_ReplaceItemViaPointer(int param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = 0;
  if (param_1 != 0) {
    if (param_3 == (int *)0x0) {
      return 0;
    }
    if (param_2 == (int *)0x0) {
      return 0;
    }
    if (param_3 != param_2) {
      iVar2 = *param_2;
      iVar3 = param_2[1];
      *param_3 = iVar2;
      param_3[1] = iVar3;
      if (iVar2 != 0) {
        *(int **)(iVar2 + 4) = param_3;
      }
      if ((undefined4 *)param_3[1] != (undefined4 *)0x0) {
        *(undefined4 *)param_3[1] = param_3;
      }
      if (param_2 == *(int **)(param_1 + 8)) {
        *(int **)(param_1 + 8) = param_3;
      }
      *param_2 = 0;
      param_2[1] = 0;
      cJSON_Delete(param_2);
    }
    uVar1 = 1;
  }
  return uVar1;
}

