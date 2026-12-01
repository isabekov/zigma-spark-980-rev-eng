
undefined4 wifi_app_msg_del_id_result(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  void *__ptr;
  undefined4 uVar2;
  uint uVar3;
  uint in_fpscr;
  undefined8 uVar4;
  undefined4 local_c0 [8];
  char acStack_a0 [128];
  
  uVar2 = *param_2;
  sys_log(1,"del_result: %d",uVar2);
  if (del_count != 0) {
    DAT_0004a328 = DAT_0004a328 + 1;
    if (del_count == DAT_0004a328) {
      uVar1 = FUN_000222f8();
      cJSON_AddStringToObject(uVar1,"rsp_cmd","local_map_operation");
      uVar3 = 0;
      uVar4 = VectorUnsignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
      cJSON_AddNumberToObject((int)uVar4,uVar1,"result_code");
      for (; uVar3 < del_count; uVar3 = uVar3 + 1) {
        sprintf(acStack_a0 + uVar3 * 0x10,"%d",*(int *)(del_id + uVar3 * 4));
        local_c0[uVar3] = acStack_a0 + uVar3 * 0x10;
      }
      uVar2 = cJSON_CreateStringArray(local_c0);
      cJSON_AddItemToObject(uVar1,"data",uVar2);
      del_count = 0;
      DAT_0004a328 = 0;
      __ptr = (void *)cJSON_PrintUnformatted(uVar1);
      sys_log(0,"%s",__ptr);
      send_msg_to_wifi_app(9,__ptr);
      free(__ptr);
      cJSON_Delete(uVar1);
    }
  }
  return 0;
}

