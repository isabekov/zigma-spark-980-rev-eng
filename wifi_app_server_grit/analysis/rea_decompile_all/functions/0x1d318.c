// rea decompile_all
// name: FUN_0001d318
// address: 0x1d318
// body: available
// range: 0x1d318-0x1d363 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0001d318(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  
  if (((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) {
    return 0;
  }
  if (param_4 == 0) {
    param_2 = FUN_0001d2ec(param_2);
    if (param_2 == 0) {
      return 0;
    }
    uVar2 = *(uint *)(param_3 + 0xc) & 0xfffffdff;
  }
  else {
    uVar2 = *(uint *)(param_3 + 0xc) | 0x200;
  }
  if ((-1 < *(int *)(param_3 + 0xc) << 0x16) && (*(int *)(param_3 + 0x20) != 0)) {
    (*DAT_0003f614)();
  }
  *(int *)(param_3 + 0x20) = param_2;
  *(uint *)(param_3 + 0xc) = uVar2;
  if ((param_3 == 0) || (param_1 == 0)) {
    return 0;
  }
  piVar1 = *(int **)(param_1 + 8);
  if (*(int **)(param_1 + 8) == (int *)0x0) {
    *(int *)(param_1 + 8) = param_3;
  }
  else {
    while ((int *)*piVar1 != (int *)0x0) {
      piVar1 = (int *)*piVar1;
    }
    *piVar1 = param_3;
    *(int **)(param_3 + 4) = piVar1;
  }
  return 1;
}

