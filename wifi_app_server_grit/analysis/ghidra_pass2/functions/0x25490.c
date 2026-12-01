
undefined4 wifi_app_msg_send_editing_rooms(int param_1,int *param_2)

{
  bool bVar1;
  float fVar2;
  short sVar3;
  int iVar4;
  cJSON *item;
  cJSON *array;
  void *pvVar5;
  cJSON *object;
  int *numbers;
  int *numbers_00;
  cJSON *pcVar6;
  char *pcVar7;
  uint count;
  int iVar8;
  uint uVar9;
  int iVar10;
  int va0;
  size_t __size;
  uint in_fpscr;
  double dVar11;
  float fVar12;
  uint local_48;
  void *local_44;
  char *local_40;
  cJSON *local_3c;
  
  local_44 = (void *)0x0;
  if ((param_1 != 4) || (param_2 == (int *)0x0)) {
    sys_log(3,"param ERROR, %d",param_1);
    return 0xffffffff;
  }
  va0 = *param_2;
  sys_log(1,"send zone count: %d",va0);
  if (va0 == -1) {
    bVar1 = true;
    va0 = 0;
  }
  else {
    iVar4 = receive_extra_data_from_hoslam_app(&local_44,&local_48);
    if ((iVar4 != 0) || (local_44 == (void *)0x0)) {
      sys_log(3,"read rooms info failed");
      return 0xffffffff;
    }
    bVar1 = false;
    if (local_48 < (uint)(va0 * 0x114)) {
      pcVar7 = "read rooms info data len ERROR";
      goto LAB_000254f6;
    }
  }
  FUN_0002268c(&local_40);
  if ((local_40 == (char *)0x0) || (local_3c == (cJSON *)0x0)) {
    sys_log(2,"do not send editing rooms");
    free(local_44);
    return 0;
  }
  if (va0 == 0) {
    if (!bVar1) {
      free(local_44);
    }
    local_44 = (void *)0x0;
  }
  else {
    pvVar5 = realloc(local_44,va0 * 0x114);
    if (pvVar5 == (void *)0x0) {
      pcVar7 = "realloc data_rooms ERROR";
LAB_000254f6:
      sys_log(3,pcVar7);
      free(local_44);
      return 0xffffffff;
    }
    local_44 = pvVar5;
  }
  iVar4 = 0;
  item = wifi_app_json_new();
  array = cJSON_CreateArray();
  while( true ) {
    if (va0 <= iVar4) {
      cJSON_AddItemToObject(item,"room_zone_info",array);
      cJSON_AddStringToObject(item,"cmd",local_40);
      cJSON_AddItemToObject(item,"extend",local_3c);
      cJSON_AddNumberToObject(item,"result_code",0.0);
      pcVar7 = cJSON_PrintUnformatted(item);
      send_map_to_wifi_app(pcVar7);
      free(pcVar7);
      cJSON_Delete(item);
      if (local_40 == "zone_save_rsp") {
        send_msg_to_hoslam_app(0x29,(void *)0x0,0);
      }
      sys_log(2,"send editing rooms: cmd=%s",local_40);
      return 0;
    }
    iVar10 = iVar4 * 0x114;
    object = cJSON_CreateObject();
    dVar11 = BITCAST(double, VCVT_U32_TO_F64
                               (*(undefined4 *)((int)local_44 + iVar10),(byte)(in_fpscr >> 0x16) & 3
                               ));
    cJSON_AddNumberToObject(object,"room_id",dVar11);
    if (*(int *)((int)local_44 + iVar10 + 0xc) == 0) {
      dVar11 = BITCAST(double, VCVT_U32_TO_F64
                                 (*(undefined4 *)((int)local_44 + iVar10 + 4),
                                  (byte)(in_fpscr >> 0x16) & 3));
    }
    else {
      dVar11 = 0.0;
    }
    cJSON_AddNumberToObject(object,"clean_times",dVar11);
    dVar11 = BITCAST(double, VCVT_U32_TO_F64
                               (*(undefined4 *)((int)local_44 + iVar10 + 8),
                                (byte)(in_fpscr >> 0x16) & 3));
    cJSON_AddNumberToObject(object,"clean_order",dVar11);
    __size = *(int *)((int)local_44 + iVar10 + 0x10) << 2;
    numbers = malloc(__size);
    if (numbers == (int *)0x0) break;
    numbers_00 = malloc(__size);
    if (numbers_00 == (int *)0x0) {
      free(numbers);
      break;
    }
    for (uVar9 = 0; count = *(uint *)((int)local_44 + iVar10 + 0x10), uVar9 < count;
        uVar9 = uVar9 + 1) {
      iVar8 = (uVar9 + 2) * 8;
      sVar3 = round_float_to_int((*(float *)((int)local_44 + iVar8 + iVar10 + 4) / DAT_0003f61c) *
                                 10.0);
      fVar2 = DAT_0003f61c;
      fVar12 = *(float *)((int)local_44 + iVar8 + iVar10 + 8);
      numbers[uVar9] = (int)sVar3;
      sVar3 = round_float_to_int((fVar12 / fVar2) * -10.0);
      numbers_00[uVar9] = (int)sVar3;
    }
    iVar4 = iVar4 + 1;
    pcVar6 = cJSON_CreateIntArray(numbers,count);
    cJSON_AddItemToObject(object,"room_point_x",pcVar6);
    pcVar6 = cJSON_CreateIntArray(numbers_00,*(int *)((int)local_44 + iVar10 + 0x10));
    cJSON_AddItemToObject(object,"room_point_y",pcVar6);
    free(numbers);
    free(numbers_00);
    cJSON_AddItemToArray(array,object);
  }
  sys_log(3,"send_zone_info: malloc ERROR!");
  free(local_44);
  cJSON_Delete(array);
  cJSON_Delete(object);
  cJSON_Delete(item);
  return 0xffffffff;
}

