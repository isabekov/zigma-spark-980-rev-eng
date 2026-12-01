// rea decompile_all
// name: wifi_app_msg_send_choice_clean_result
// address: 0x246a0
// body: available
// range: 0x246a0-0x247b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 wifi_app_msg_send_choice_clean_result(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  void *__ptr;
  undefined4 uVar5;
  int iVar6;
  uint in_fpscr;
  undefined8 uVar7;
  
  iVar6 = *param_2;
  sys_log(1,"choice clean: %d",iVar6);
  uVar2 = FUN_000222f8();
  cJSON_AddStringToObject(uVar2,"rsp_cmd","selected_zone_clean");
  if (iVar6 == 0) {
    iVar6 = 3;
    cJSON_AddNumberToObject(0,uVar2,"result_code");
    sys_log(1,"send choice clean result: %d");
    uVar3 = cJSON_CreateObject();
    uVar4 = cJSON_CreateArray();
    while (robot_config._44_4_ == 0) {
      sleep(1);
      iVar6 = iVar6 + -1;
      if (iVar6 == 0) break;
      sys_log(2,"robot_config.select_clean == NULL");
    }
    iVar6 = 0;
    while (iVar6 < *(int *)robot_config._44_4_) {
      uVar5 = cJSON_CreateObject();
      iVar1 = iVar6 * 0x10;
      iVar6 = iVar6 + 1;
      uVar7 = VectorSignedToFloat(*(undefined4 *)(robot_config._44_4_ + iVar1 + 4),
                                  (byte)(in_fpscr >> 0x16) & 3);
      cJSON_AddNumberToObject((int)uVar7,uVar5,"room_id");
      cJSON_AddItemToArray(uVar4,uVar5);
    }
    cJSON_AddItemToObject(uVar3,"selected_zone",uVar4);
  }
  else {
    robot_config_mutex_lock();
    free((void *)robot_config._24_4_);
    robot_config._24_4_ = 0;
    robot_config_mutex_unlock();
    cJSON_AddNumberToObject(0,uVar2,"result_code");
    sys_log(1,"send choice clean result: %d",0);
    uVar3 = cJSON_CreateObject();
    uVar4 = cJSON_CreateArray();
    cJSON_AddItemToObject(uVar3,"selected_zone",uVar4);
  }
  cJSON_AddItemToObject(uVar2,"data",uVar3);
  __ptr = (void *)cJSON_PrintUnformatted(uVar2);
  sys_log(2,"%s",__ptr);
  send_msg_to_wifi_app(0xc,__ptr);
  free(__ptr);
  cJSON_Delete(uVar2);
  return 0;
}

