
undefined4 send_save_path(undefined4 param_1,int *param_2)

{
  float fVar1;
  float *numbers;
  float *numbers_00;
  float *pfVar2;
  cJSON *pcVar3;
  cJSON *pcVar4;
  char *fmt;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  
  if (u_log_flag != '\0') {
    sys_msg_navigation_recieved(param_2);
  }
  if (param_2 == (int *)0x0) {
    fmt = "send_path: data is NULL";
  }
  else {
    iVar7 = *param_2;
    numbers = malloc(iVar7 << 2);
    if (numbers != (float *)0x0) {
      numbers_00 = malloc(iVar7 << 2);
      fVar1 = DAT_0003f61c;
      if (numbers_00 != (float *)0x0) {
        iVar7 = *param_2;
        pfVar2 = numbers_00;
        pfVar6 = (float *)(param_2 + 1);
        for (pfVar5 = numbers; pfVar5 != numbers + iVar7; pfVar5 = pfVar5 + 1) {
          *pfVar5 = *pfVar6 / fVar1;
          *pfVar2 = -pfVar6[1] / fVar1;
          pfVar2 = pfVar2 + 1;
          pfVar6 = pfVar6 + 2;
        }
        pcVar3 = cJSON_CreateFloatArray(numbers,iVar7);
        pcVar4 = cJSON_CreateFloatArray(numbers_00,*param_2);
        if ((pcVar3 != (cJSON *)0x0) && (pcVar4 != (cJSON *)0x0)) {
          robot_config_mutex_lock();
          if ((DAT_0004a26c != (cJSON *)0x0) && (DAT_0004a270 != (cJSON *)0x0)) {
            cJSON_Delete(DAT_0004a26c);
            cJSON_Delete(DAT_0004a270);
          }
          DAT_0004a26c = pcVar3;
          DAT_0004a270 = pcVar4;
          robot_config_mutex_unlock();
          sys_log(0,"save path");
        }
        free(numbers);
        free(numbers_00);
        return 0;
      }
      free(numbers);
    }
    fmt = "send_position: malloc ERROR!";
  }
  sys_log(3,fmt);
  return 0xffffffff;
}

