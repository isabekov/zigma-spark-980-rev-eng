// rea decompile_all
// name: wifi_file_info
// address: 0x24a7c
// body: available
// range: 0x24a7c-0x24b3d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void wifi_file_info(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  size_t __size;
  FILE *__s;
  int iVar4;
  uint uVar5;
  uint in_fpscr;
  undefined8 uVar6;
  undefined4 local_d0;
  undefined4 uStack_cc;
  char *local_c8 [8];
  char acStack_a8 [132];
  
  iVar4 = 1;
  uVar5 = param_2 & 0xff;
  local_d0 = param_2;
  uStack_cc = param_3;
  uVar1 = FUN_000222f8();
  uVar6 = VectorUnsignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
  cJSON_AddNumberToObject((int)uVar6,uVar1,"total_items");
  sprintf(acStack_a8,"%d",param_1);
  local_c8[0] = acStack_a8;
  for (; iVar4 < (int)uVar5; iVar4 = iVar4 + 1) {
    pcVar3 = acStack_a8 + iVar4 * 0x10;
    sprintf(pcVar3,"%d",(uint)*(byte *)((int)local_c8 + iVar4 + -8));
    local_c8[iVar4] = pcVar3;
  }
  sys_log(1,"map_info.map_count = %d",uVar5);
  uVar2 = cJSON_CreateStringArray(local_c8,uVar5);
  cJSON_AddItemToObject(uVar1,"map_ids",uVar2);
  pcVar3 = (char *)cJSON_Print(uVar1);
  __size = strlen(pcVar3);
  __s = fopen("/tmp/local_map/info.json","w");
  if (__s == (FILE *)0x0) {
    sys_log(2,"parse_totol_map_data fopen error");
    free(pcVar3);
  }
  else {
    fwrite(pcVar3,__size,1,__s);
    fclose(__s);
    free(pcVar3);
  }
  return;
}

