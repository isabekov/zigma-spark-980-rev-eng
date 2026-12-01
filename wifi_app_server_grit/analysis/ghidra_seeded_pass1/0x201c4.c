
int FUN_000201c4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  FILE *__stream;
  size_t __size;
  void *__ptr;
  char *pcVar4;
  char acStack_a0 [128];
  
  iVar1 = cJSON_GetObjectItem(param_1,"cmd");
  uVar2 = cJSON_GetObjectItem(param_1,"extend");
  if ((iVar1 == 0) || (iVar3 = cJSON_IsString(iVar1), iVar3 == 0)) {
    pcVar4 = "cmd object ERROR";
  }
  else {
    sys_log(1,"%s: %s",*(undefined4 *)(iVar1 + 0x20),*(undefined4 *)(iVar1 + 0x10));
    iVar1 = strcmp(*(char **)(iVar1 + 0x10),"set_clean_policy");
    if (iVar1 != 0) {
      iVar1 = sys_log(3,"miss str clean policy");
      return iVar1;
    }
    uVar2 = cJSON_Duplicate(uVar2,1);
    set_zone_operation_cmd("set_clean_policy_rsp",uVar2);
    iVar1 = cJSON_GetObjectItem(param_1,"policy_file_path");
    if (iVar1 == 0) {
      pcVar4 = "miss clean policy file";
    }
    else {
      if (*(int *)(iVar1 + 0xc) != 0x10) {
        return iVar1;
      }
      strncpy(acStack_a0,*(char **)(iVar1 + 0x10),0x80);
      iVar1 = access(acStack_a0,4);
      if (iVar1 != 0) {
        sys_log(3,"file is not exist: %s",acStack_a0);
        return -1;
      }
      __stream = fopen(acStack_a0,"rb");
      if (__stream == (FILE *)0x0) {
        pcVar4 = "fopen clean policy error";
      }
      else {
        fseek(__stream,0,2);
        __size = ftell(__stream);
        fseek(__stream,0,0);
        __ptr = malloc(__size);
        if (__ptr != (void *)0x0) {
          fread(__ptr,__size,1,__stream);
          edit_rooms_flag = '\0';
          send_msg_to_hoslam_app(0x2d,0,0);
          uVar2 = cJSON_Parse(__ptr);
          iVar1 = 0;
          while ((edit_rooms_flag == '\0' && (iVar1 != 0x15))) {
            iVar1 = iVar1 + 1;
            usleep(50000);
            sys_log(0,"count = %d",iVar1);
          }
          sys_log(0,"$$$@@## read edit rooms sucess\n");
          if (edit_rooms_flag == '\0') {
            sys_log(3,"no read edit room");
          }
          else {
            FUN_0001fd80(uVar2);
          }
          fclose(__stream);
          free(__ptr);
          cJSON_Delete(uVar2);
          iVar1 = sys_shell("rm %s",acStack_a0);
          return iVar1;
        }
        pcVar4 = "malloc clean policy error";
      }
    }
  }
  sys_log(3,pcVar4);
  return -1;
}

