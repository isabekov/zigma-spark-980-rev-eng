
undefined4 wifi_app_msg_send_working_v2_rooms(int param_1,int *param_2)

{
  float fVar1;
  short sVar2;
  int iVar3;
  void *pvVar4;
  cJSON *array;
  cJSON *pcVar5;
  char *pcVar6;
  int *numbers;
  int *numbers_00;
  char *pcVar7;
  int iVar8;
  void *__src;
  int iVar9;
  int iVar10;
  int va0;
  cJSON *object;
  void *__src_00;
  size_t __size;
  uint in_fpscr;
  double dVar11;
  float fVar12;
  uint local_38;
  void *local_34 [2];
  
  local_34[0] = (void *)0x0;
  if ((param_1 != 4) || (param_2 == (int *)0x0)) {
    sys_log(3,"param ERROR, %d",param_1);
    return 0xffffffff;
  }
  va0 = *param_2;
  sys_log(1,"send zone count: %d",va0);
  if (va0 == -1) {
    return 0;
  }
  iVar3 = receive_extra_data_from_hoslam_app(local_34,&local_38);
  if ((iVar3 == 0) && (local_34[0] != (void *)0x0)) {
    if (local_38 < (uint)(va0 * 0x17c)) {
      pcVar7 = "read rooms info data len ERROR";
LAB_000257c4:
      sys_log(3,pcVar7);
      free(local_34[0]);
      return 0xffffffff;
    }
    if (va0 == 0) {
      free(local_34[0]);
      local_34[0] = (void *)0x0;
    }
    else {
      pvVar4 = realloc(local_34[0],va0 * 0x17c);
      if (pvVar4 == (void *)0x0) {
        pcVar7 = "realloc data_rooms ERROR";
        goto LAB_000257c4;
      }
      local_34[0] = pvVar4;
    }
    if (u_log_flag != '\0') {
      send_log_room(va0,local_34[0]);
    }
    pvVar4 = malloc(0x17c);
    if (pvVar4 != (void *)0x0) {
      iVar3 = 0;
      while (iVar3 < va0) {
        iVar3 = iVar3 + 1;
        iVar9 = iVar3 * 0x17c;
        iVar8 = iVar9 + -0x17c;
        for (iVar10 = iVar3; iVar10 != va0; iVar10 = iVar10 + 1) {
          __src = (void *)((int)local_34[0] + iVar9);
          __src_00 = (void *)((int)local_34[0] + iVar8);
          if (*(int *)((int)__src + 4) < *(int *)((int)__src_00 + 4)) {
            memcpy(pvVar4,__src,0x17c);
            memcpy(__src,__src_00,0x17c);
            memcpy((void *)((int)local_34[0] + iVar8),pvVar4,0x17c);
          }
          iVar9 = iVar9 + 0x17c;
        }
      }
      for (iVar3 = 0; iVar3 < va0; iVar3 = iVar3 + 1) {
        sys_log(0,"room_order[%d] = %d",*(int *)((int)local_34[0] + iVar3 * 0x17c),
                *(int *)((int)local_34[0] + iVar3 * 0x17c + 4));
      }
      iVar3 = 0;
      free(pvVar4);
      array = cJSON_CreateArray();
      do {
        if (va0 <= iVar3) {
          object = (cJSON *)0x0;
LAB_000259f0:
          if (local_34[0] != (void *)0x0) {
            free(local_34[0]);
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
        iVar10 = iVar3 * 0x17c;
        object = cJSON_CreateObject();
        dVar11 = BITCAST(double, VCVT_S32_TO_F64(*(undefined4 *)((int)local_34[0] + iVar10),
                                             (byte)(in_fpscr >> 0x16) & 3));
        cJSON_AddNumberToObject(object,"room_id",dVar11);
        pcVar5 = cJSON_CreateObject();
        dVar11 = BITCAST(double, VCVT_U32_TO_F64
                                   ((uint)*(ushort *)((int)local_34[0] + iVar10 + 8),
                                    (byte)(in_fpscr >> 0x16) & 3));
        cJSON_AddNumberToObject(pcVar5,"times",dVar11);
        pcVar6 = wifi_app_data_map_fan_status((int)*(char *)((int)local_34[0] + iVar10 + 0x18));
        pcVar7 = "Normal";
        if (pcVar6 != (char *)0x0) {
          pcVar7 = pcVar6;
        }
        cJSON_AddStringToObject(pcVar5,"noisy",pcVar7);
        cJSON_AddBoolToObject
                  (pcVar5,"clean_on",
                   (uint)(-1 < (int)((uint)*(byte *)((int)local_34[0] + iVar10 + 0x14) << 0x1f)));
        pcVar5 = cJSON_CreateObject();
        dVar11 = BITCAST(double, VCVT_U32_TO_F64
                                   ((uint)*(ushort *)((int)local_34[0] + iVar10 + 10),
                                    (byte)(in_fpscr >> 0x16) & 3));
        cJSON_AddNumberToObject(pcVar5,"times",dVar11);
        pcVar6 = wifi_app_data_map_water_level((int)*(char *)((int)local_34[0] + iVar10 + 0x19));
        pcVar7 = "Default";
        if (pcVar6 != (char *)0x0) {
          pcVar7 = pcVar6;
        }
        cJSON_AddStringToObject(pcVar5,"water_rate",pcVar7);
        cJSON_AddBoolToObject
                  (pcVar5,"ymop_mode",(uint)(*(char *)((int)local_34[0] + iVar10 + 0x1a) == '\0'));
        cJSON_AddBoolToObject
                  (pcVar5,"mop_on",
                   (uint)(-1 < (int)((uint)*(byte *)((int)local_34[0] + iVar10 + 0x14) << 0x1e)));
        cJSON_AddItemToObject(object,"mop_policy",pcVar5);
        pcVar5 = cJSON_CreateObject();
        cJSON_AddBoolToObject
                  (pcVar5,"cliff_enable",(uint)(*(char *)((int)local_34[0] + iVar10 + 0x1b) == '\0')
                  );
        cJSON_AddItemToObject(object,"ground_policy",pcVar5);
        dVar11 = BITCAST(double, VCVT_S32_TO_F64(*(undefined4 *)((int)local_34[0] + iVar10 + 4),
                                             (byte)(in_fpscr >> 0x16) & 3));
        cJSON_AddNumberToObject(object,"clean_order",dVar11);
        pcVar5 = cJSON_CreateObject();
        dVar11 = BITCAST(double, VCVT_S32_TO_F64((int)*(char *)((int)local_34[0] + iVar10 + 0xc),
                                             (byte)(in_fpscr >> 0x16) & 3));
        cJSON_AddNumberToObject(pcVar5,"room_color",dVar11);
        __size = *(int *)((int)local_34[0] + iVar10 + 0x78) << 2;
        numbers = malloc(__size);
        if (numbers == (int *)0x0) {
          pcVar7 = "send_zone_info1: malloc ERROR!";
LAB_000259ea:
          sys_log(3,pcVar7);
          goto LAB_000259f0;
        }
        numbers_00 = malloc(__size);
        if (numbers_00 == (int *)0x0) {
          free(numbers);
          pcVar7 = "send_zone_info2: malloc ERROR!";
          goto LAB_000259ea;
        }
        for (iVar9 = 0; iVar8 = *(int *)((int)local_34[0] + iVar10 + 0x78), iVar9 < iVar8;
            iVar9 = iVar9 + 1) {
          iVar8 = (iVar9 + 0xf) * 8;
          sVar2 = round_float_to_int((*(float *)((int)local_34[0] + iVar8 + iVar10 + 4) /
                                     DAT_0003f61c) * 10.0);
          fVar1 = DAT_0003f61c;
          fVar12 = *(float *)((int)local_34[0] + iVar8 + iVar10 + 8);
          numbers[iVar9] = (int)sVar2;
          sVar2 = round_float_to_int((fVar12 / fVar1) * -10.0);
          numbers_00[iVar9] = (int)sVar2;
        }
        iVar3 = iVar3 + 1;
        pcVar5 = cJSON_CreateIntArray(numbers,iVar8);
        cJSON_AddItemToObject(object,"room_point_x",pcVar5);
        pcVar5 = cJSON_CreateIntArray(numbers_00,*(int *)((int)local_34[0] + iVar10 + 0x78));
        cJSON_AddItemToObject(object,"room_point_y",pcVar5);
        free(numbers);
        free(numbers_00);
        cJSON_AddItemToArray(array,object);
      } while( true );
    }
    pcVar7 = "realloc send_rooms ERROR";
  }
  else {
    pcVar7 = "read rooms info failed";
  }
  sys_log(3,pcVar7);
  return 0xffffffff;
}

