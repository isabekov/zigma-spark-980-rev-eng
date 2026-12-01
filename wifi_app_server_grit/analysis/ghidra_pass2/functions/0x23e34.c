
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int wifi_app_msg_send_map(void)

{
  float in_r0;
  int level;
  cJSON_bool cVar1;
  cJSON *pcVar2;
  cJSON *pcVar3;
  float in_r1;
  char *pcVar4;
  float local_18;
  float local_14;
  
  local_18 = in_r0;
  local_14 = in_r1;
  if (DAT_0004a248 == (cJSON *)0x0) {
    pcVar4 = "send_map: no map";
    level = 2;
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
      send_msg_to_hoslam_app(0x2c,(void *)0x0,0);
      send_msg_to_hoslam_app(0x10,(void *)0x0,0);
      robot_config._4_4_ = 0;
    }
    cVar1 = cJSON_HasObjectItem(DAT_0004a248,"goto_point");
    if (cVar1 != 0) {
      cJSON_DeleteItemFromObject(DAT_0004a248,"goto_point");
    }
    if (robot_config._20_4_ == 0) {
      pcVar2 = cJSON_CreateArray();
    }
    else {
      sys_log(0,"send target position");
      local_18 = *(float *)robot_config._20_4_;
      local_14 = -*(float *)(robot_config._20_4_ + 4);
      pcVar2 = cJSON_CreateFloatArray(&local_18,2);
    }
    cJSON_AddItemToObject(DAT_0004a248,"goto_point",pcVar2);
    cVar1 = cJSON_HasObjectItem(DAT_0004a248,"laser_goto_path_x");
    if (cVar1 != 0) {
      cJSON_DeleteItemFromObject(DAT_0004a248,"laser_goto_path_x");
    }
    cVar1 = cJSON_HasObjectItem(DAT_0004a248,"laser_goto_path_y");
    if (cVar1 != 0) {
      cJSON_DeleteItemFromObject(DAT_0004a248,"laser_goto_path_y");
    }
    if ((DAT_0004a26c == (cJSON *)0x0) || (DAT_0004a270 == (cJSON *)0x0)) {
      pcVar2 = cJSON_CreateArray();
      cJSON_AddItemToObject(DAT_0004a248,"laser_goto_path_x",pcVar2);
      pcVar3 = cJSON_CreateArray();
      pcVar2 = DAT_0004a248;
    }
    else {
      sys_log(0,"send goto position path");
      pcVar2 = DAT_0004a248;
      pcVar3 = cJSON_Duplicate(DAT_0004a26c,1);
      cJSON_AddItemToObject(pcVar2,"laser_goto_path_x",pcVar3);
      pcVar2 = DAT_0004a248;
      pcVar3 = cJSON_Duplicate(DAT_0004a270,1);
    }
    cJSON_AddItemToObject(pcVar2,"laser_goto_path_y",pcVar3);
    robot_config_mutex_unlock();
    cVar1 = cJSON_HasObjectItem(DAT_0004a248,"room_zone_info");
    if (cVar1 != 0) {
      cJSON_DeleteItemFromObject(DAT_0004a248,"room_zone_info");
    }
    pcVar2 = DAT_0004a248;
    if (DAT_0004a274 == (cJSON *)0x0) {
      pcVar2 = cJSON_CreateArray();
      cJSON_AddItemToObject(DAT_0004a248,"room_zone_info",pcVar2);
      sys_log(2,"map without rooms");
    }
    else {
      pcVar3 = cJSON_Duplicate(DAT_0004a274,1);
      cJSON_AddItemToObject(pcVar2,"room_zone_info",pcVar3);
    }
    pcVar4 = cJSON_PrintUnformatted(DAT_0004a248);
    FUN_000223c4();
    send_map_to_wifi_app(pcVar4);
    free(pcVar4);
    pcVar4 = "send map and positions with type";
    level = 1;
  }
  sys_log(level,pcVar4);
  return 0;
}

