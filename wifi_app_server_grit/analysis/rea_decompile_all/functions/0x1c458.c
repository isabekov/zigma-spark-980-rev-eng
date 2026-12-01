// rea decompile_all
// name: sys_msg_navigation_recieved
// address: 0x1c458
// body: available
// range: 0x1c458-0x1c521 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 sys_msg_navigation_recieved(int *param_1)

{
  undefined2 *__s;
  char *__s_00;
  float *pfVar1;
  void *__s_01;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  size_t __size;
  float fVar5;
  
  __size = *param_1 * 4 + 6;
  __s = malloc(__size);
  if (__s == (undefined2 *)0x0) {
    __s_00 = "send_navi: malloc ERROR!";
  }
  else {
    memset(__s,0,__size);
    iVar2 = *param_1;
    iVar4 = 0;
    pfVar1 = (float *)(param_1 + 1);
    puVar3 = __s + 3;
    while( true ) {
      if (iVar4 == iVar2) break;
      iVar4 = iVar4 + 1;
      fVar5 = pfVar1[1];
      *puVar3 = (short)(int)(*pfVar1 * 20.0 * 10.0);
      puVar3[1] = (short)(int)-(fVar5 * 20.0 * 10.0);
      pfVar1 = pfVar1 + 2;
      puVar3 = puVar3 + 2;
    }
    __s[2] = (short)iVar4;
    *__s = (short)DAT_00049e00;
    DAT_00049e00 = DAT_00049e00 + 1;
    __s[1] = 3;
    __s_01 = malloc(__size);
    if (__s_01 != (void *)0x0) {
      memset(__s_01,0,__size);
      path_short_conversion_big(__s,__s_01,0);
      send_conversion_protocol(__s_01,__size,2);
      free(__s_01);
      free(__s);
      return 0;
    }
    free(__s);
    __s_00 = "send_big_path: malloc ERROR!";
  }
  puts(__s_00);
  return 0xffffffff;
}

