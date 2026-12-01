
cJSON * parse_clean_policy(cJSON *param_1)

{
  cJSON *pcVar1;
  cJSON *item;
  cJSON_bool cVar2;
  int iVar3;
  FILE *__stream;
  size_t __size;
  char *pcVar4;
  char acStack_a0 [128];
  
  pcVar1 = cJSON_GetObjectItem(param_1,"cmd");
  item = cJSON_GetObjectItem(param_1,"extend");
  if ((pcVar1 == (cJSON *)0x0) || (cVar2 = cJSON_IsString(pcVar1), cVar2 == 0)) {
    pcVar4 = "cmd object ERROR";
  }
  else {
    sys_log(1,"%s: %s",pcVar1->string,pcVar1->valuestring);
    iVar3 = strcmp(pcVar1->valuestring,"set_clean_policy");
    if (iVar3 != 0) {
      pcVar1 = (cJSON *)sys_log(3,"miss str clean policy");
      return pcVar1;
    }
    pcVar1 = cJSON_Duplicate(item,1);
    set_zone_operation_cmd(0x2c706,pcVar1);
    pcVar1 = cJSON_GetObjectItem(param_1,"policy_file_path");
    if (pcVar1 == (cJSON *)0x0) {
      pcVar4 = "miss clean policy file";
    }
    else {
      if (pcVar1->type != 0x10) {
        return pcVar1;
      }
      strncpy(acStack_a0,pcVar1->valuestring,0x80);
      iVar3 = access(acStack_a0,4);
      if (iVar3 != 0) {
        sys_log(3,"file is not exist: %s",acStack_a0);
        return (cJSON *)0xffffffff;
      }
      __stream = fopen(acStack_a0,"rb");
      if (__stream == (FILE *)0x0) {
        pcVar4 = "fopen clean policy error";
      }
      else {
        fseek(__stream,0,2);
        __size = ftell(__stream);
        fseek(__stream,0,0);
        pcVar4 = malloc(__size);
        if (pcVar4 != (char *)0x0) {
          fread(pcVar4,__size,1,__stream);
          edit_rooms_flag = '\0';
          send_msg_to_hoslam_app(0x2d,(void *)0x0,0);
          pcVar1 = cJSON_Parse(pcVar4);
          iVar3 = 0;
          while ((edit_rooms_flag == '\0' && (iVar3 != 0x15))) {
            iVar3 = iVar3 + 1;
            usleep(50000);
            sys_log(0,"count = %d",iVar3);
          }
          sys_log(0,"$$$@@## read edit rooms sucess\n");
          if (edit_rooms_flag == '\0') {
            sys_log(3,"no read edit room");
          }
          else {
            FUN_0001fd80(pcVar1);
          }
          fclose(__stream);
          free(pcVar4);
          cJSON_Delete(pcVar1);
          pcVar1 = (cJSON *)sys_shell("rm %s",acStack_a0);
          return pcVar1;
        }
        pcVar4 = "malloc clean policy error";
      }
    }
  }
  sys_log(3,pcVar4);
  return (cJSON *)0xffffffff;
}

