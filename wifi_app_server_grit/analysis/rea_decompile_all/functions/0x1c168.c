// rea decompile_all
// name: path_short_conversion_big
// address: 0x1c168
// body: available
// range: 0x1c168-0x1c1b9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 path_short_conversion_big(ushort *param_1,ushort *param_2,int param_3)

{
  ushort uVar1;
  ushort *puVar2;
  ushort *puVar3;
  int iVar4;
  
  *param_2 = *param_1 << 8 | *param_1 >> 8;
  param_2[1] = param_1[1] << 8 | param_1[1] >> 8;
  param_2[2] = param_1[2] << 8 | param_1[2] >> 8;
  uVar1 = param_1[2];
  iVar4 = 0;
  puVar2 = param_1 + 3;
  puVar3 = param_2 + 3;
  while( true ) {
    if ((int)(param_3 + (uint)uVar1) <= iVar4) break;
    iVar4 = iVar4 + 1;
    *puVar3 = *puVar2 << 8 | *puVar2 >> 8;
    puVar3[1] = puVar2[1] << 8 | puVar2[1] >> 8;
    puVar2 = puVar2 + 2;
    puVar3 = puVar3 + 2;
  }
  return 0;
}

