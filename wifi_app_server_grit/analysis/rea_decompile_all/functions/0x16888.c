// rea decompile_all
// name: sys_cat_file
// address: 0x16888
// body: available
// range: 0x16888-0x168cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x168c2 to 0x16864 sys_str_del_eol (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 sys_cat_file(char *param_1,char *param_2,int param_3)

{
  int iVar1;
  FILE *__stream;
  char *pcVar2;
  undefined4 uVar3;
  
  if ((((param_1 != (char *)0x0) && (param_2 != (char *)0x0)) &&
      (iVar1 = access(param_1,4), iVar1 == 0)) &&
     (__stream = fopen(param_1,"r"), __stream != (FILE *)0x0)) {
    pcVar2 = fgets(param_2,param_3,__stream);
    fclose(__stream);
    if (pcVar2 != (char *)0x0) {
      uVar3 = sys_str_del_eol(param_2);
      return uVar3;
    }
  }
  return 0xffffffff;
}

