
undefined4 wifi_app_msg_save_factory_test_result(int param_1,int param_2)

{
  char *pcVar1;
  char *string;
  FILE *__stream;
  int iVar2;
  size_t sVar3;
  cJSON *object;
  cJSON *pcVar4;
  size_t sVar5;
  char *value;
  undefined4 uVar6;
  
  pcVar1 = wifi_app_data_map_factory_test_item(param_1);
  string = wifi_app_data_map_factory_test_result(param_2);
  if ((pcVar1 == (char *)0x0) || (string == (char *)0x0)) {
    pcVar1 = "json string map ERROR";
  }
  else {
    if ((param_1 == 1) && (param_2 == 0)) {
      sys_shell("rm -f %s","/root/app_server/factory_test_result");
      sys_log(1,"factory test started");
    }
    __stream = fopen("/root/app_server/factory_test_result","a+");
    if (__stream != (FILE *)0x0) {
      sVar5 = 0x80;
      value = (char *)0x0;
      do {
        value = realloc(value,sVar5);
        if (value == (char *)0x0) {
          sys_log(3,"realloc ERROR");
          uVar6 = 0xffffffff;
          object = (cJSON *)0x0;
          goto LAB_00024e08;
        }
        iVar2 = sVar5 - 0x80;
        sVar5 = sVar5 + 0x80;
        sVar3 = fread(value + iVar2,0x80,1,__stream);
      } while (sVar3 != 0);
      object = cJSON_Parse(value);
      if (object == (cJSON *)0x0) {
        if ((param_1 != 1) && (param_2 != 0)) {
          sys_log(2,"json string parse failed");
        }
        object = wifi_app_json_new();
      }
      free(value);
      pcVar4 = cJSON_GetObjectItem(object,pcVar1);
      if (pcVar4 != (cJSON *)0x0) {
        sys_log(2,"delete exist json item");
        cJSON_DeleteItemFromObject(object,pcVar1);
      }
      cJSON_AddStringToObject(object,pcVar1,string);
      fclose(__stream);
      __stream = fopen("/root/app_server/factory_test_result","w");
      if (__stream == (FILE *)0x0) {
        uVar6 = 0xffffffff;
        sys_log(3,"open file ERROR");
      }
      else {
        uVar6 = 0;
        pcVar1 = cJSON_Print(object);
        sVar5 = strlen(pcVar1);
        fwrite(pcVar1,sVar5,1,__stream);
        free(pcVar1);
        fflush(__stream);
        iVar2 = fileno(__stream);
        fdatasync(iVar2);
LAB_00024e08:
        fclose(__stream);
      }
      if (object == (cJSON *)0x0) {
        return uVar6;
      }
      cJSON_Delete(object);
      return uVar6;
    }
    pcVar1 = "open file ERROR";
  }
  sys_log(3,pcVar1);
  return 0xffffffff;
}

