// rea decompile_all
// name: cJSON_Minify
// address: 0x1df90
// body: available
// range: 0x1df90-0x1e023 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void cJSON_Minify(char *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  
  if (param_1 != (char *)0x0) {
    pcVar4 = param_1;
LAB_0001df96:
    cVar1 = *param_1;
    if (cVar1 != '\0') {
      if ((((cVar1 == ' ') || (cVar1 == '\t')) || (cVar1 == '\r')) || (cVar1 == '\n')) {
        param_1 = param_1 + 1;
      }
      else if (cVar1 == '/') {
        if (param_1[1] == '/') {
          pcVar3 = param_1;
          do {
            param_1 = pcVar3;
            if (*param_1 == '\0') break;
            pcVar3 = param_1 + 1;
          } while (*param_1 != '\n');
        }
        else if (param_1[1] == '*') {
          do {
            pcVar3 = param_1;
            param_1 = pcVar3 + 1;
            if (*pcVar3 == '\0') break;
          } while ((*pcVar3 != '*') || (*param_1 != '/'));
          param_1 = pcVar3 + 2;
        }
        else {
LAB_0001e01c:
          *pcVar4 = cVar1;
          param_1 = param_1 + 1;
          pcVar4 = pcVar4 + 1;
        }
      }
      else {
        if (cVar1 != '\"') goto LAB_0001e01c;
        *pcVar4 = '\"';
        pcVar3 = pcVar4;
        while( true ) {
          pcVar2 = pcVar3 + 1;
          pcVar5 = param_1 + 1;
          pcVar4 = pcVar3 + 2;
          param_1 = param_1 + 2;
          cVar1 = *pcVar5;
          if ((cVar1 == '\0') || (cVar1 == '\"')) break;
          pcVar3 = pcVar2;
          if (cVar1 == '\\') {
            *pcVar2 = '\\';
            pcVar3 = pcVar4;
            pcVar5 = param_1;
          }
          param_1 = pcVar5;
          *pcVar3 = *param_1;
        }
        *pcVar2 = cVar1;
      }
      goto LAB_0001df96;
    }
    *pcVar4 = '\0';
  }
  return;
}

