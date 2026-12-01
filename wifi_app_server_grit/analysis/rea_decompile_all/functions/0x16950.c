// rea decompile_all
// name: sys_get_mem_free
// address: 0x16950
// body: available
// range: 0x16950-0x169a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int sys_get_mem_free(void)

{
  int iVar1;
  FILE *__stream;
  char *pcVar2;
  int local_90;
  char acStack_8c [60];
  sysinfo sStack_50;
  
  iVar1 = sysinfo(&sStack_50);
  if (iVar1 == 0) {
    __stream = fopen("/proc/meminfo","r");
    if (__stream != (FILE *)0x0) {
      do {
        pcVar2 = fgets(acStack_8c,0x3c,__stream);
        if (pcVar2 == (char *)0x0) break;
        iVar1 = __isoc99_sscanf(acStack_8c,"Cached: %lu %*s\n",&local_90);
      } while (iVar1 != 1);
      fclose(__stream);
      return sStack_50.freeram + sStack_50.bufferram + local_90 * 0x400;
    }
  }
  else {
    perror("sysinfo");
  }
  return -1;
}

