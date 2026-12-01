// rea decompile_all
// name: wifi_app_msg_send_current_map_file
// address: 0x24850
// body: available
// range: 0x24850-0x24925 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 wifi_app_msg_send_current_map_file(undefined4 param_1,int *param_2)

{
  void *__ptr;
  char extraout_r1;
  undefined4 uVar1;
  int iVar2;
  char acStack_a0 [16];
  char acStack_90 [128];
  
  wifi_app_msg_send_map();
  iVar2 = *param_2;
  sprintf(acStack_a0,"%d",iVar2);
  strncpy(acStack_90,(char *)(param_2 + 1),0x80);
  sys_log(2,"send current map file: %d %s %d",iVar2,acStack_90,(int)DAT_0003f628);
  if (DAT_0003f628 == -1) {
    DAT_0003f628 = sys_get_random(0,9);
    sys_log(1,"get random tag: %d");
  }
  else {
    FUN_00026f44((int)(char)(DAT_0003f628 + '\x01'),10);
    DAT_0003f628 = extraout_r1;
  }
  sys_shell("mv %s /tmp/hoslam_map",acStack_90);
  sprintf(acStack_90,"/tmp/%d_hoslam_map.tar.gz",(int)DAT_0003f628);
  sys_shell("tar -c -C /tmp -f - hoslam_map | gzip - > %s",acStack_90);
  sys_shell("rm -rf /tmp/hoslam_map");
  iVar2 = access(acStack_90,4);
  if (iVar2 == 0) {
    uVar1 = FUN_000222f8();
    cJSON_AddStringToObject(uVar1,"HisMapId",acStack_a0);
    cJSON_AddStringToObject(uVar1,"HisFilePath",acStack_90);
    __ptr = (void *)cJSON_PrintUnformatted(uVar1);
    send_msg_to_wifi_app(9,__ptr);
    free(__ptr);
    cJSON_Delete(uVar1);
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
    sys_log(3,"tar or gzip map file ERROR\n");
  }
  return uVar1;
}

