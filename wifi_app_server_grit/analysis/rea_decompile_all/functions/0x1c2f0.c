// rea decompile_all
// name: sys_msg_trajectory_recieved
// address: 0x1c2f0
// body: available
// range: 0x1c2f0-0x1c3dd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 sys_msg_trajectory_recieved(int *param_1)

{
  undefined2 *__s;
  char *__s_00;
  int iVar1;
  void *__s_01;
  int iVar2;
  undefined2 *puVar3;
  float *pfVar4;
  size_t __size;
  uint uVar5;
  float fVar6;
  
  if (*param_1 == DAT_00049df8) {
    return 1;
  }
  __size = *param_1 * 4 + 6;
  __s = malloc(__size);
  if (__s == (undefined2 *)0x0) {
    __s_00 = "send_path: malloc ERROR!";
LAB_0001c310:
    puts(__s_00);
    return 0xffffffff;
  }
  memset(__s,0,__size);
  iVar1 = *param_1;
  iVar2 = 0;
  puVar3 = __s + 3;
  pfVar4 = (float *)(param_1 + 1);
  while( true ) {
    if (iVar2 == iVar1) break;
    iVar2 = iVar2 + 1;
    fVar6 = *pfVar4;
    *puVar3 = (short)(int)-(pfVar4[1] * 20.0 * 10.0);
    puVar3[1] = (short)(int)-(fVar6 * 20.0 * 10.0);
    puVar3 = puVar3 + 2;
    pfVar4 = pfVar4 + 2;
  }
  __s[2] = (short)iVar2;
  uVar5 = DAT_00049dfc + 1;
  *__s = (short)DAT_00049dfc;
  DAT_00049dfc = uVar5;
  __s[1] = 0;
  if ((u_log_flag != '\0') && ((uVar5 & 1) == 0)) {
    __s_01 = malloc(__size);
    if (__s_01 == (void *)0x0) {
      free(__s);
      __s_00 = "send_big_path: malloc ERROR!";
      goto LAB_0001c310;
    }
    memset(__s_01,0,__size);
    path_short_conversion_big(__s,__s_01,0);
    send_conversion_protocol(__s_01,__size,2);
    DAT_00049df8 = *param_1;
    free(__s_01);
  }
  free(__s);
  return 0;
}

