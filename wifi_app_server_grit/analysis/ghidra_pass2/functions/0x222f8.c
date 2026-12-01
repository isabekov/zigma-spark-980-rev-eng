
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

cJSON * wifi_app_json_new(void)

{
  cJSON *object;
  
  object = cJSON_CreateObject();
  if (object != (cJSON *)0x0) {
    cJSON_AddStringToObject(object,"ProtocolVersion","1.0");
  }
  return object;
}

