// rea decompile_all
// name: send_path_log
// address: 0x1c1bc
// body: available
// range: 0x1c1bc-0x1c2e1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 send_path_log(int *param_1)

{
  float *pfVar1;
  int iVar2;
  undefined2 *__s;
  char *__s_00;
  int *piVar3;
  void *__s_01;
  undefined2 *puVar4;
  int iVar5;
  ushort uVar6;
  size_t __size;
  int iVar7;
  float fVar8;
  
  iVar7 = *param_1;
  if (iVar7 == DAT_00049df0) {
    return 1;
  }
  __size = iVar7 * 4 + 10;
  __s = malloc(__size);
  if (__s == (undefined2 *)0x0) {
    __s_00 = "send_path: malloc ERROR!";
  }
  else {
    memset(__s,0,__size);
    iVar5 = 0;
    piVar3 = param_1;
    puVar4 = __s;
    while (iVar5 != iVar7) {
      pfVar1 = (float *)(piVar3 + 5);
      iVar5 = iVar5 + 1;
      fVar8 = (float)piVar3[4];
      iVar2 = piVar3[6];
      piVar3 = piVar3 + 3;
      puVar4[3] = (short)(int)-(*pfVar1 * 20.0 * 10.0);
      uVar6 = (ushort)(int)-(fVar8 * 20.0 * 10.0);
      puVar4[4] = uVar6;
      if ((char)iVar2 == '\x01') {
        uVar6 = uVar6 & 0xfffe;
      }
      else {
        uVar6 = uVar6 | 1;
      }
      puVar4[4] = uVar6;
      puVar4 = puVar4 + 2;
    }
    fVar8 = (float)param_1[2];
    __s[iVar7 * 2 + 4] = (ushort)(int)-((float)param_1[1] * 20.0 * 10.0) | 1;
    __s[iVar7 * 2 + 3] = (short)(int)-(fVar8 * 20.0 * 10.0);
    *__s = (short)DAT_00049df4;
    DAT_00049df4 = DAT_00049df4 + 1;
    __s[1] = 4;
    __s[2] = (short)(iVar5 + 1U);
    if ((iVar5 + 1U & 0xffff) != 0) {
      __s_01 = malloc(__size);
      memset(__s_01,0,__size);
      path_short_conversion_big(__s,__s_01,0);
      send_conversion_protocol(__s_01,__size,2);
      DAT_00049df0 = *param_1;
      free(__s_01);
      free(__s);
      return 0;
    }
    __s_00 = "ERROR: send_path->num=0";
  }
  puts(__s_00);
  return 0xffffffff;
}

