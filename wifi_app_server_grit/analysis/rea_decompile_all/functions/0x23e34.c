// rea decompile_all
// name: wifi_app_msg_send_map
// address: 0x23e34
// body: available
// range: 0x23e34-0x23fc5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 wifi_app_msg_send_map(undefined4 param_1,float param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  void *__ptr;
  char *pcVar3;
  undefined4 local_18;
  float local_14;
  undefined4 uStack_10;
  
  local_18 = param_1;
  local_14 = param_2;
  uStack_10 = param_3;
  if (DAT_0004a248 == 0) {
    pcVar3 = "send_map: no map";
    uVar1 = 2;
  }
  else {
    FUN_0002271c();
    robot_config_mutex_lock();
    if (robot_config._0_4_ != 0) {
      if (robot_config._20_4_ != 0) {
        free((void *)robot_config._20_4_);
        robot_config._20_4_ = 0;
      }
      if (robot_config._24_4_ != 0) {
        free((void *)robot_config._24_4_);
        robot_config._24_4_ = 0;
        wifi_app_msg_send_zone_clean();
        sys_log(1,"clear clean zone");
      }
      robot_config._0_4_ = 0;
    }
    if (robot_config._4_4_ != 0) {
      wifi_app_msg_send_map_config();
      send_msg_to_hoslam_app(0x2c,0);
      send_msg_to_hoslam_app(0x10,0);
      robot_config._4_4_ = 0;
    }
    iVar2 = cJSON_HasObjectItem(DAT_0004a248,"goto_point");
    if (iVar2 != 0) {
      cJSON_DeleteItemFromObject(DAT_0004a248,"goto_point");
    }
    if (robot_config._20_4_ == 0) {
      uVar1 = cJSON_CreateArray();
    }
    else {
      sys_log(0,"send target position");
      local_18 = *(undefined4 *)robot_config._20_4_;
      local_14 = -*(float *)(robot_config._20_4_ + 4);
      uVar1 = cJSON_CreateFloatArray(&local_18,2);
    }
    cJSON_AddItemToObject(DAT_0004a248,"goto_point",uVar1);
    iVar2 = cJSON_HasObjectItem(DAT_0004a248,"laser_goto_path_x");
    if (iVar2 != 0) {
      cJSON_DeleteItemFromObject(DAT_0004a248,"laser_goto_path_x");
    }
    iVar2 = cJSON_HasObjectItem(DAT_0004a248,"laser_goto_path_y");
    if (iVar2 != 0) {
      cJSON_DeleteItemFromObject(DAT_0004a248,"laser_goto_path_y");
    }
    if ((DAT_0004a26c == 0) || (DAT_0004a270 == 0)) {
      uVar1 = cJSON_CreateArray();
      cJSON_AddItemToObject(DAT_0004a248,"laser_goto_path_x",uVar1);
      uVar1 = cJSON_CreateArray();
      iVar2 = DAT_0004a248;
    }
    else {
      sys_log(0,"send goto position path");
      iVar2 = DAT_0004a248;
      uVar1 = cJSON_Duplicate(DAT_0004a26c,1);
      cJSON_AddItemToObject(iVar2,"laser_goto_path_x",uVar1);
      iVar2 = DAT_0004a248;
      uVar1 = cJSON_Duplicate(DAT_0004a270,1);
    }
    cJSON_AddItemToObject(iVar2,"laser_goto_path_y",uVar1);
    robot_config_mutex_unlock();
    iVar2 = cJSON_HasObjectItem(DAT_0004a248,"room_zone_info");
    if (iVar2 != 0) {
      cJSON_DeleteItemFromObject(DAT_0004a248,"room_zone_info");
    }
    iVar2 = DAT_0004a248;
    if (DAT_0004a274 == 0) {
      uVar1 = cJSON_CreateArray();
      cJSON_AddItemToObject(DAT_0004a248,"room_zone_info",uVar1);
      sys_log(2,"map without rooms");
    }
    else {
      uVar1 = cJSON_Duplicate(DAT_0004a274,1);
      cJSON_AddItemToObject(iVar2,"room_zone_info",uVar1);
    }
    __ptr = (void *)cJSON_PrintUnformatted(DAT_0004a248);
    FUN_000223c4();
    send_map_to_wifi_app(__ptr);
    free(__ptr);
    pcVar3 = "send map and positions with type";
    uVar1 = 1;
  }
  sys_log(uVar1,pcVar3);
  return 0;
}

