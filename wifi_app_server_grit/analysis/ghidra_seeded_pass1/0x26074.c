
void real_log_send(void)

{
  void *__s;
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  void *__ptr;
  uint uVar5;
  size_t local_1024;
  undefined1 auStack_1020 [4096];
  
  __s = malloc(0x1e001);
  if (__s == (void *)0x0) {
    return;
  }
  memset(__s,0,0x1e001);
  ulog_shmfifo_init();
  do {
    while( true ) {
      usleep(1000);
      uVar1 = sys_shmfifo_read(shmfifo_test,auStack_1020,&local_1024);
      if (uVar1 == 0) break;
      sys_log(2,"shmfifo_test read ERROR");
    }
    uVar5 = DAT_0004a33c + local_1024;
    if (uVar5 < 0x1e001) {
      memcpy((void *)(DAT_0004a33c + (int)__s),auStack_1020,local_1024);
      DAT_0004a33c = uVar5;
      if (DAT_0004a334 != 0) {
        uVar2 = FUN_000222f8();
        cJSON_AddStringToObject(uVar2,"packet_type","realtime_log");
        uVar3 = cJSON_CreateArray();
        uVar4 = cJSON_CreateObject();
        cJSON_AddStringToObject(uVar4,"file_name","hoslam.log");
        cJSON_AddStringToObject(uVar4,"content",__s);
        cJSON_AddItemToArray(uVar3,uVar4);
        cJSON_AddItemToObject(uVar2,"data",uVar3);
        __ptr = (void *)cJSON_PrintUnformatted(uVar2);
        sys_log(0,"real log = %s\n",__ptr);
        send_map_to_wifi_app(__ptr);
        free(__ptr);
        cJSON_Delete(uVar2);
        DAT_0004a334 = uVar1;
        DAT_0004a33c = uVar1;
        memset(__s,0,0x1e001);
      }
    }
  } while( true );
}

