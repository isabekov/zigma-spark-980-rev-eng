
undefined4 wifi_app_msg_del_id_result(undefined4 param_1,int *param_2)

{
  cJSON *object;
  cJSON *item;
  char *msg;
  int va0;
  uint uVar1;
  uint in_fpscr;
  double number;
  char *local_c0 [8];
  char acStack_a0 [128];
  
  va0 = *param_2;
  sys_log(1,"del_result: %d",va0);
  if ((del_count != 0) && (DAT_0004a328 = DAT_0004a328 + 1, del_count == DAT_0004a328)) {
    object = wifi_app_json_new();
    cJSON_AddStringToObject(object,"rsp_cmd","local_map_operation");
    uVar1 = 0;
    number = BITCAST(double, VCVT_U32_TO_F64(va0,(byte)(in_fpscr >> 0x16) & 3));
    cJSON_AddNumberToObject(object,"result_code",number);
    for (; uVar1 < del_count; uVar1 = uVar1 + 1) {
      sprintf(acStack_a0 + uVar1 * 0x10,"%d",*(int *)(del_id + uVar1 * 4));
      local_c0[uVar1] = acStack_a0 + uVar1 * 0x10;
    }
    item = cJSON_CreateStringArray(local_c0,(uint)del_count);
    cJSON_AddItemToObject(object,"data",item);
    del_count = 0;
    DAT_0004a328 = 0;
    msg = cJSON_PrintUnformatted(object);
    sys_log(0,"%s",msg);
    send_msg_to_wifi_app(9,msg);
    free(msg);
    cJSON_Delete(object);
  }
  return 0;
}

