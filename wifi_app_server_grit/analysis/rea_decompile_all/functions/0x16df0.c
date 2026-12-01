// rea decompile_all
// name: sys_get_system_version
// address: 0x16df0
// body: available
// range: 0x16df0-0x16e8d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int sys_get_system_version(undefined4 *param_1,undefined4 *param_2)

{
  FILE *__stream;
  char *pcVar1;
  uint __n;
  int iVar2;
  undefined4 local_114;
  char acStack_110 [256];
  
  memset(acStack_110,0,0x100);
  *param_1 = 0;
  __stream = fopen("/version","r");
  if (__stream == (FILE *)0x0) {
    pcVar1 = "open sys version failed";
LAB_00016e1a:
    puts(pcVar1);
    return -1;
  }
  fseek(__stream,0,2);
  __n = ftell(__stream);
  rewind(__stream);
  if (0xff < __n) {
    printf("sys version size is too large = %d\n",__n);
    return -1;
  }
  fread(acStack_110,1,__n,__stream);
  pcVar1 = strchr(acStack_110,0x2e);
  if (pcVar1 != (char *)0x0) {
    if (pcVar1[3] != '.') {
      pcVar1 = "decode sys version failed ";
      goto LAB_00016e1a;
    }
    local_114 = CONCAT22(*(undefined2 *)(pcVar1 + 4),*(undefined2 *)(pcVar1 + 1));
    *param_2 = *(undefined4 *)(pcVar1 + -4);
    param_2[1] = local_114;
  }
  iVar2 = fclose(__stream);
  return iVar2;
}

