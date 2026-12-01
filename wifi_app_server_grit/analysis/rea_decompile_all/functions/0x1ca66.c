// rea decompile_all
// name: FUN_0001ca66
// address: 0x1ca66
// body: available
// range: 0x1ca66-0x1caa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0001ca66(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  
  iVar2 = 0;
  iVar3 = 0;
  do {
    uVar1 = (uint)*(byte *)(param_1 + iVar2);
    if (uVar1 - 0x30 < 10) {
      iVar3 = iVar3 + -0x30;
    }
    else if (uVar1 - 0x41 < 6) {
      iVar3 = iVar3 + -0x37;
    }
    else {
      if (5 < uVar1 - 0x61) {
        return 0;
      }
      iVar3 = iVar3 + -0x57;
    }
    bVar4 = iVar2 != 3;
    iVar3 = iVar3 + uVar1;
    iVar2 = iVar2 + 1;
    if (bVar4) {
      iVar3 = iVar3 * 0x10;
    }
  } while (iVar2 != 4);
  return iVar3;
}

