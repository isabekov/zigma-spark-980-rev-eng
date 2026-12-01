
undefined4 FUN_00022574(undefined4 param_1,int *param_2)

{
  float fVar1;
  float *__ptr;
  float *__ptr_00;
  float *pfVar2;
  int iVar3;
  char *pcVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  
  if (u_log_flag != '\0') {
    sys_msg_navigation_recieved(param_2);
  }
  if (param_2 == (int *)0x0) {
    pcVar4 = "send_path: data is NULL";
  }
  else {
    iVar7 = *param_2;
    __ptr = malloc(iVar7 << 2);
    if (__ptr != (float *)0x0) {
      __ptr_00 = malloc(iVar7 << 2);
      fVar1 = DAT_0003f61c;
      if (__ptr_00 != (float *)0x0) {
        iVar7 = *param_2;
        pfVar2 = __ptr_00;
        pfVar6 = (float *)(param_2 + 1);
        for (pfVar5 = __ptr; pfVar5 != __ptr + iVar7; pfVar5 = pfVar5 + 1) {
          *pfVar5 = *pfVar6 / fVar1;
          *pfVar2 = -pfVar6[1] / fVar1;
          pfVar2 = pfVar2 + 1;
          pfVar6 = pfVar6 + 2;
        }
        iVar7 = cJSON_CreateFloatArray(__ptr);
        iVar3 = cJSON_CreateFloatArray(__ptr_00,*param_2);
        if ((iVar7 != 0) && (iVar3 != 0)) {
          robot_config_mutex_lock();
          if ((DAT_0004a26c != 0) && (DAT_0004a270 != 0)) {
            cJSON_Delete();
            cJSON_Delete(DAT_0004a270);
          }
          DAT_0004a26c = iVar7;
          DAT_0004a270 = iVar3;
          robot_config_mutex_unlock();
          sys_log(0,"save path");
        }
        free(__ptr);
        free(__ptr_00);
        return 0;
      }
      free(__ptr);
    }
    pcVar4 = "send_position: malloc ERROR!";
  }
  sys_log(3,pcVar4);
  return 0xffffffff;
}

