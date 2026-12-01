// rea decompile_all
// name: wifi_app_msg_send_set_map_result
// address: 0x24b8c
// body: available
// range: 0x24b8c-0x24c6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 wifi_app_msg_send_set_map_result(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  void *__ptr;
  char *pcVar3;
  int iVar4;
  pthread_t pStack_40;
  pthread_attr_t pStack_3c;
  
  pthread_attr_init(&pStack_3c);
  pthread_attr_setdetachstate(&pStack_3c,1);
  iVar1 = DAT_0004a32c;
  DAT_0004a32c = 0;
  sys_log(3,"clear get reuse map");
  uVar2 = FUN_000222f8();
  iVar4 = *param_2;
  sys_log(2,"send set map result: %d",iVar4);
  if (iVar4 == 0) {
    cJSON_AddBoolToObject(uVar2,"SetHistMap",1);
    edit_rooms_flag = 0;
    send_msg_to_hoslam_app(0x2d,0,0);
    send_msg_to_hoslam_app(0x2c,0,0);
    send_msg_to_hoslam_app(0x2b,0,0);
    iVar4 = pthread_create(&pStack_40,&pStack_3c,wait_read_policy_file + 1,param_2);
    if (iVar4 != 0) {
      puts("create thread_recv_upgrade_msg ERROR!");
      return 0xffffffff;
    }
    puts("create thread_recv_upgrade_msg success!");
  }
  else {
    cJSON_AddBoolToObject(uVar2,"SetHistMap",0);
  }
  if (iVar1 == 0) {
    pcVar3 = "set map no extern";
  }
  else {
    sys_log(0,&DAT_0002dcbd);
    cJSON_AddItemToObject(uVar2,"extend",iVar1);
    pcVar3 = "5553335";
  }
  sys_log(0,pcVar3);
  __ptr = (void *)cJSON_PrintUnformatted(uVar2);
  send_msg_to_wifi_app(9,__ptr);
  free(__ptr);
  cJSON_Delete(uVar2);
  return 0;
}

