// rea decompile_all
// name: sys_kmsg_get
// address: 0x1743c
// body: available
// range: 0x1743c-0x1748f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 sys_kmsg_get(char *param_1,uint param_2)

{
  size_t sVar1;
  int iVar2;
  char acStack_90 [128];
  
  if ((param_1 != (char *)0x0) && (0 < (int)param_2)) {
    strcpy(acStack_90,"/tmp/kernel_msg");
    sVar1 = strlen(acStack_90);
    if (sVar1 < param_2) {
      sys_shell("dmesg -c 1>%s 2>%s",acStack_90,acStack_90);
      iVar2 = access(acStack_90,4);
      if (iVar2 == 0) {
        strncpy(param_1,acStack_90,param_2);
        return 0;
      }
    }
    else {
      *param_1 = '\0';
    }
  }
  return 0xffffffff;
}

