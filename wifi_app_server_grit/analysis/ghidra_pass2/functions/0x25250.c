
undefined4 wifi_app_msg_send_working_rooms(int param_1,int *param_2)

{
  float fVar1;
  short sVar2;
  int iVar3;
  void *pvVar4;
  int *numbers;
  int *numbers_00;
  cJSON *pcVar5;
  cJSON *array;
  char *fmt;
  uint count;
  int iVar6;
  int va0;
  int iVar7;
  cJSON *object;
  size_t __size;
  uint uVar8;
  uint in_fpscr;
  double dVar9;
  uint local_40;
  void *local_3c [2];
  
  local_3c[0] = (void *)0x0;
  if ((param_1 != 4) || (param_2 == (int *)0x0)) {
    sys_log(3,"param ERROR, %d",param_1);
    return 0xffffffff;
  }
  va0 = *param_2;
  sys_log(1,"send zone count: %d",va0);
  if (va0 != -1) {
    iVar3 = receive_extra_data_from_hoslam_app(local_3c,&local_40);
    if ((iVar3 != 0) || (local_3c[0] == (void *)0x0)) {
      sys_log(3,"read rooms info failed");
      return 0xffffffff;
    }
    if (local_40 < (uint)(va0 * 0x114)) {
      fmt = "read rooms info data len ERROR";
LAB_000252b8:
      sys_log(3,fmt);
      free(local_3c[0]);
      return 0xffffffff;
    }
    if (va0 != 0) {
      pvVar4 = realloc(local_3c[0],va0 * 0x114);
      if (pvVar4 == (void *)0x0) {
        fmt = "realloc data_rooms ERROR";
        goto LAB_000252b8;
      }
      local_3c[0] = pvVar4;
      goto LAB_00025434;
    }
    free(local_3c[0]);
  }
  va0 = 0;
  local_3c[0] = (void *)0x0;
LAB_00025434:
  iVar3 = 0;
  array = cJSON_CreateArray();
  do {
    if (va0 <= iVar3) {
      object = (cJSON *)0x0;
LAB_00025336:
      if (local_3c[0] != (void *)0x0) {
        free(local_3c[0]);
      }
      if (iVar3 < va0) {
        cJSON_Delete(array);
        cJSON_Delete(object);
        return 0xffffffff;
      }
      FUN_0002271c();
      if (DAT_0004a274 != (cJSON *)0x0) {
        cJSON_Delete(DAT_0004a274);
      }
      DAT_0004a274 = array;
      FUN_000223c4();
      return 0;
    }
    iVar7 = iVar3 * 0x114;
    object = cJSON_CreateObject();
    dVar9 = BITCAST(double, VCVT_U32_TO_F64
                              (*(undefined4 *)((int)local_3c[0] + iVar7),
                               (byte)(in_fpscr >> 0x16) & 3));
    cJSON_AddNumberToObject(object,"room_id",dVar9);
    if (*(int *)((int)local_3c[0] + iVar7 + 0xc) == 0) {
      dVar9 = BITCAST(double, VCVT_U32_TO_F64
                                (*(undefined4 *)((int)local_3c[0] + iVar7 + 4),
                                 (byte)(in_fpscr >> 0x16) & 3));
    }
    else {
      dVar9 = 0.0;
    }
    cJSON_AddNumberToObject(object,"clean_times",dVar9);
    dVar9 = BITCAST(double, VCVT_U32_TO_F64
                              (*(undefined4 *)((int)local_3c[0] + iVar7 + 8),
                               (byte)(in_fpscr >> 0x16) & 3));
    cJSON_AddNumberToObject(object,"clean_order",dVar9);
    __size = *(int *)((int)local_3c[0] + iVar7 + 0x10) << 2;
    numbers = malloc(__size);
    if (numbers == (int *)0x0) {
LAB_0002532e:
      sys_log(3,"send_zone_info: malloc ERROR!");
      goto LAB_00025336;
    }
    numbers_00 = malloc(__size);
    if (numbers_00 == (int *)0x0) {
      free(numbers);
      goto LAB_0002532e;
    }
    for (uVar8 = 0; count = *(uint *)((int)local_3c[0] + iVar7 + 0x10), uVar8 < count;
        uVar8 = uVar8 + 1) {
      iVar6 = (uVar8 + 2) * 8;
      sVar2 = round_float_to_int((*(float *)((int)local_3c[0] + iVar6 + iVar7 + 4) / DAT_0003f61c) *
                                 10.0);
      fVar1 = DAT_0003f61c;
      numbers[uVar8] = (int)sVar2;
      sVar2 = round_float_to_int((*(float *)((int)local_3c[0] + iVar6 + iVar7 + 8) / fVar1) * -10.0)
      ;
      numbers_00[uVar8] = (int)sVar2;
    }
    iVar3 = iVar3 + 1;
    pcVar5 = cJSON_CreateIntArray(numbers,count);
    cJSON_AddItemToObject(object,"room_point_x",pcVar5);
    pcVar5 = cJSON_CreateIntArray(numbers_00,*(int *)((int)local_3c[0] + iVar7 + 0x10));
    cJSON_AddItemToObject(object,"room_point_y",pcVar5);
    free(numbers);
    free(numbers_00);
    cJSON_AddItemToArray(array,object);
  } while( true );
}

