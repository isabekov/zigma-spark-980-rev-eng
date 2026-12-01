
void real_log_send(void)

{
  char *string;
  uint uVar1;
  cJSON *object;
  cJSON *array;
  cJSON *object_00;
  char *map;
  uint uVar2;
  size_t local_1024;
  undefined1 auStack_1020 [4096];
  
  string = malloc(0x1e001);
  if (string == (char *)0x0) {
    return;
  }
  memset(string,0,0x1e001);
  ulog_shmfifo_init();
  do {
    while( true ) {
      usleep(1000);
      uVar1 = sys_shmfifo_read(shmfifo_test,auStack_1020,&local_1024);
      if (uVar1 == 0) break;
      sys_log(2,"shmfifo_test read ERROR");
    }
    uVar2 = DAT_0004a33c + local_1024;
    if (uVar2 < 0x1e001) {
      memcpy(string + DAT_0004a33c,auStack_1020,local_1024);
      DAT_0004a33c = uVar2;
      if (DAT_0004a334 != 0) {
        object = wifi_app_json_new();
        cJSON_AddStringToObject(object,"packet_type","realtime_log");
        array = cJSON_CreateArray();
        object_00 = cJSON_CreateObject();
        cJSON_AddStringToObject(object_00,"file_name","hoslam.log");
        cJSON_AddStringToObject(object_00,"content",string);
        cJSON_AddItemToArray(array,object_00);
        cJSON_AddItemToObject(object,"data",array);
        map = cJSON_PrintUnformatted(object);
        sys_log(0,"real log = %s\n",map);
        send_map_to_wifi_app(map);
        free(map);
        cJSON_Delete(object);
        DAT_0004a334 = uVar1;
        DAT_0004a33c = uVar1;
        memset(string,0,0x1e001);
      }
    }
  } while( true );
}

