// rea decompile_all
// name: FUN_0001ce84
// address: 0x1ce84
// body: available
// range: 0x1ce84-0x1cedd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0001ce84(int param_1,char *param_2,int param_3)

{
  __int32_t **pp_Var1;
  int iVar2;
  byte *pbVar3;
  int *piVar4;
  undefined4 *puVar5;
  char *pcVar6;
  byte *pbVar7;
  
  if (param_1 == 0) {
    puVar5 = (undefined4 *)0x0;
  }
  else if (param_2 == (char *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    piVar4 = *(int **)(param_1 + 8);
    if (param_3 == 0) {
      for (; puVar5 = (undefined4 *)0x0, piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
        pcVar6 = (char *)piVar4[8];
        if (pcVar6 != (char *)0x0) {
          if (param_2 == pcVar6) {
            return piVar4;
          }
          pp_Var1 = __ctype_tolower_loc();
          pbVar3 = (byte *)(param_2 + -1);
          pbVar7 = (byte *)(pcVar6 + -1);
          while( true ) {
            pbVar3 = pbVar3 + 1;
            pbVar7 = pbVar7 + 1;
            if ((*pp_Var1)[*pbVar3] != (*pp_Var1)[*pbVar7]) break;
            if (*pbVar3 == 0) {
              return piVar4;
            }
          }
        }
      }
    }
    else {
      while ((puVar5 = piVar4, piVar4 != (undefined4 *)0x0 &&
             (iVar2 = strcmp(param_2,(char *)piVar4[8]), iVar2 != 0))) {
        piVar4 = (int *)*piVar4;
      }
    }
  }
  return puVar5;
}

