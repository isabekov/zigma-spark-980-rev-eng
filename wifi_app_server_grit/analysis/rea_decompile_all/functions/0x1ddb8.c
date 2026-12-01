// rea decompile_all
// name: cJSON_CreateIntArray
// address: 0x1ddb8
// body: available
// range: 0x1ddb8-0x1de0d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int cJSON_CreateIntArray(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  uint in_fpscr;
  undefined8 uVar5;
  
  if ((-1 < (int)param_2) && (param_1 != 0)) {
    iVar1 = cJSON_CreateArray();
    uVar3 = 0;
    piVar4 = (int *)0x0;
    while (iVar1 != 0) {
      if (param_2 <= uVar3) {
        return iVar1;
      }
      uVar5 = VectorSignedToFloat(*(undefined4 *)(param_1 + uVar3 * 4),(byte)(in_fpscr >> 0x16) & 3)
      ;
      piVar2 = (int *)cJSON_CreateNumber((int)uVar5);
      if (piVar2 == (int *)0x0) {
        cJSON_Delete(iVar1);
        return 0;
      }
      if (uVar3 == 0) {
        *(int **)(iVar1 + 8) = piVar2;
      }
      else {
        *piVar4 = (int)piVar2;
        piVar2[1] = (int)piVar4;
      }
      uVar3 = uVar3 + 1;
      piVar4 = piVar2;
    }
  }
  return 0;
}

