
undefined4 send_voice_pack_flag(undefined4 param_1,char *param_2)

{
  cJSON *object;
  char *msg;
  
  object = wifi_app_json_new();
  cJSON_AddBoolToObject(object,"SetVoicePack",(uint)(*param_2 != '\0'));
  msg = cJSON_PrintUnformatted(object);
  send_msg_to_wifi_app(4,msg);
  free(msg);
  cJSON_Delete(object);
  return 0;
}

