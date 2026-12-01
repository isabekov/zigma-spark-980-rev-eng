
int wifi_app_msg_parse(int type,char *msg)

{
  cJSON *object;
  cJSON *pcVar1;
  int iVar2;
  
  object = cJSON_Parse(msg);
  if (object == (cJSON *)0x0) {
    sys_log(3,"msg is not json string!!");
  }
  else {
    pcVar1 = cJSON_GetObjectItem(object,"ProtocolVersion");
    if (((pcVar1 != (cJSON *)0x0) && (pcVar1->type == 0x10)) &&
       (iVar2 = strcmp(pcVar1->valuestring,"1.0"), iVar2 == 0)) {
      iVar2 = 0;
      do {
        if (type == *(int *)(&DAT_0002c1ac + iVar2 * 8)) {
          iVar2 = (**(code **)(&DAT_0002c1b0 + iVar2 * 8))(object);
          goto LAB_000222c6;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != 0xd);
      iVar2 = -1;
LAB_000222c6:
      cJSON_Delete(object);
      return iVar2;
    }
  }
  return -1;
}

