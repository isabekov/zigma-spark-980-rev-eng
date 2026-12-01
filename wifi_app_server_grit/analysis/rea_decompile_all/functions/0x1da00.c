// rea decompile_all
// name: cJSON_InsertItemInArray
// address: 0x1da00
// body: available
// range: 0x1ccb2-0x1ccd1 inclusive
// range: 0x1da00-0x1da31 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int cJSON_InsertItemInArray(int param_1,int param_2)

{
  int iVar1;
  int *extraout_r2;
  undefined4 *puVar2;
  int extraout_r3;
  
  if (-1 < param_2) {
    param_1 = FUN_0001cca2();
    if (param_1 == 0) {
      if ((extraout_r2 == (int *)0x0) || (extraout_r3 == 0)) {
        return 0;
      }
      puVar2 = *(undefined4 **)(extraout_r3 + 8);
      if (*(undefined4 **)(extraout_r3 + 8) == (undefined4 *)0x0) {
        *(int **)(extraout_r3 + 8) = extraout_r2;
      }
      else {
        while ((undefined4 *)*puVar2 != (undefined4 *)0x0) {
          puVar2 = (undefined4 *)*puVar2;
        }
        *puVar2 = extraout_r2;
        extraout_r2[1] = (int)puVar2;
      }
      return 1;
    }
    iVar1 = *(int *)(param_1 + 4);
    *extraout_r2 = param_1;
    extraout_r2[1] = iVar1;
    iVar1 = *(int *)(extraout_r3 + 8);
    *(int **)(param_1 + 4) = extraout_r2;
    if (param_1 == iVar1) {
      *(int **)(extraout_r3 + 8) = extraout_r2;
      return param_1;
    }
    *(int **)extraout_r2[1] = extraout_r2;
  }
  return param_1;
}

