// rea decompile_all
// name: sys_get_mac
// address: 0x1665c
// body: available
// range: 0x1665c-0x166dd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int sys_get_mac(char *param_1,size_t param_2)

{
  int __fd;
  int iVar1;
  char acStack_30 [18];
  byte local_1e;
  byte local_1d;
  byte local_1c;
  byte local_1b;
  byte local_1a;
  byte local_19;
  
  __fd = socket(2,1,0);
  if (__fd < 0) {
    perror("socket");
  }
  else {
    strcpy(acStack_30,"wlan0");
    iVar1 = ioctl(__fd,0x8927,acStack_30);
    if (-1 < iVar1) {
      iVar1 = snprintf(param_1,param_2,"%02X:%02X:%02X:%02X:%02X:%02X",(uint)local_1e,(uint)local_1d
                       ,(uint)local_1c,(uint)local_1b,(uint)local_1a,(uint)local_19);
      close(__fd);
      return iVar1;
    }
    perror("ioctl");
    close(__fd);
  }
  return -1;
}

