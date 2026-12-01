
undefined4 wifi_app_msg_send_zone_operate_result(int param_1)

{
  short sVar1;
  cJSON *object;
  cJSON *array;
  cJSON *pcVar2;
  char *pcVar3;
  int *numbers;
  undefined4 uVar4;
  int *numbers_00;
  char *pcVar5;
  int iVar6;
  int iVar7;
  cJSON *object_00;
  int iVar8;
  undefined4 *puVar9;
  size_t __size;
  uint in_fpscr;
  double dVar10;
  int local_64;
  int local_60;
  char *local_48;
  cJSON *local_44;
  char acStack_40 [20];
  
  FUN_0002268c(&local_48);
  uVar4 = 0;
  if ((local_48 != (char *)0x0) && (uVar4 = 0, local_44 != (cJSON *)0x0)) {
    object = wifi_app_json_new();
    array = cJSON_CreateArray();
    robot_config_mutex_lock();
    uVar4 = robot_config._60_4_;
    if (local_48 == "zone_info_rsp") {
      local_60 = 0;
      object_00 = (cJSON *)0x0;
      local_64 = 0;
    }
    else {
      local_60 = robot_config._60_4_;
      puVar9 = (undefined4 *)robot_config._64_4_;
      for (local_64 = 0; local_64 < (int)uVar4; local_64 = local_64 + 1) {
        object_00 = cJSON_CreateObject();
        dVar10 = BITCAST(double, VCVT_S32_TO_F64(*puVar9,(byte)(in_fpscr >> 0x16) & 3));
        iVar8 = local_64 * 0x17c;
        cJSON_AddNumberToObject(object_00,"room_id",dVar10);
        pcVar2 = cJSON_CreateObject();
        dVar10 = BITCAST(double, VCVT_U32_TO_F64
                                   ((uint)*(ushort *)(robot_config._64_4_ + iVar8 + 8),
                                    (byte)(in_fpscr >> 0x16) & 3));
        cJSON_AddNumberToObject(pcVar2,"times",dVar10);
        pcVar3 = wifi_app_data_map_fan_status((int)*(char *)(puVar9 + 6));
        pcVar5 = "Normal";
        if (pcVar3 != (char *)0x0) {
          pcVar5 = pcVar3;
        }
        cJSON_AddStringToObject(pcVar2,"noisy",pcVar5);
        cJSON_AddBoolToObject
                  (pcVar2,"clean_on",(uint)(-1 < (int)((uint)*(byte *)(puVar9 + 5) << 0x1f)));
        cJSON_AddItemToObject(object_00,"clean_policy",pcVar2);
        pcVar2 = cJSON_CreateObject();
        dVar10 = BITCAST(double, VCVT_U32_TO_F64
                                   ((uint)*(ushort *)(robot_config._64_4_ + iVar8 + 10),
                                    (byte)(in_fpscr >> 0x16) & 3));
        cJSON_AddNumberToObject(pcVar2,"times",dVar10);
        pcVar3 = wifi_app_data_map_water_level((int)*(char *)((int)puVar9 + 0x19));
        pcVar5 = "Default";
        if (pcVar3 != (char *)0x0) {
          pcVar5 = pcVar3;
        }
        cJSON_AddStringToObject(pcVar2,"water_rate",pcVar5);
        cJSON_AddBoolToObject
                  (pcVar2,"ymop_mode",(uint)(*(char *)(robot_config._64_4_ + iVar8 + 0x1a) == '\0'))
        ;
        cJSON_AddBoolToObject
                  (pcVar2,"mop_on",(uint)(-1 < (int)((uint)*(byte *)(puVar9 + 5) << 0x1e)));
        cJSON_AddItemToObject(object_00,"mop_policy",pcVar2);
        pcVar2 = cJSON_CreateObject();
        cJSON_AddBoolToObject
                  (pcVar2,"cliff_enable",
                   (uint)(*(char *)(robot_config._64_4_ + iVar8 + 0x1b) == '\0'));
        cJSON_AddItemToObject(object_00,"ground_policy",pcVar2);
        dVar10 = BITCAST(double, VCVT_S32_TO_F64(puVar9[1],(byte)(in_fpscr >> 0x16) & 3));
        cJSON_AddNumberToObject(object_00,"clean_order",dVar10);
        pcVar2 = cJSON_CreateObject();
        dVar10 = BITCAST(double, VCVT_S32_TO_F64((int)*(char *)(puVar9 + 3),(byte)(in_fpscr >> 0x16) & 3
                                            ));
        cJSON_AddNumberToObject(pcVar2,"room_color",dVar10);
        __size = *(int *)(robot_config._64_4_ + iVar8 + 0x78) << 2;
        numbers = malloc(__size);
        if (numbers == (int *)0x0) {
          pcVar5 = "send_zone_info3: malloc ERROR!";
LAB_00025034:
          sys_log(3,pcVar5);
          goto LAB_0002503a;
        }
        numbers_00 = malloc(__size);
        if (numbers_00 == (int *)0x0) {
          free(numbers);
          pcVar5 = "send_zone_info4: malloc ERROR!";
          goto LAB_00025034;
        }
        iVar7 = 0;
        while( true ) {
          iVar6 = *(int *)(robot_config._64_4_ + iVar8 + 0x78);
          if (iVar6 <= iVar7) break;
          iVar6 = (iVar7 + 0xf) * 8;
          sVar1 = round_float_to_int((*(float *)(robot_config._64_4_ + iVar8 + iVar6 + 4) /
                                     DAT_0003f61c) * 10.0);
          numbers[iVar7] = (int)sVar1;
          sVar1 = round_float_to_int((*(float *)(iVar6 + robot_config._64_4_ + iVar8 + 8) /
                                     DAT_0003f61c) * -10.0);
          numbers_00[iVar7] = (int)sVar1;
          iVar7 = iVar7 + 1;
        }
        pcVar2 = cJSON_CreateIntArray(numbers,iVar6);
        puVar9 = puVar9 + 0x5f;
        cJSON_AddItemToObject(object_00,"room_point_x",pcVar2);
        pcVar2 = cJSON_CreateIntArray(numbers_00,*(int *)(iVar8 + robot_config._64_4_ + 0x78));
        cJSON_AddItemToObject(object_00,"room_point_y",pcVar2);
        free(numbers);
        free(numbers_00);
        cJSON_AddItemToArray(array,object_00);
      }
      object_00 = (cJSON *)0x0;
    }
LAB_0002503a:
    robot_config_mutex_unlock();
    if (local_64 < local_60) {
      cJSON_Delete(array);
      cJSON_Delete(object_00);
      cJSON_Delete(object);
      uVar4 = 0xffffffff;
    }
    else {
      cJSON_AddItemToObject(object,"room_zone_info",array);
      cJSON_AddStringToObject(object,"cmd",local_48);
      cJSON_AddItemToObject(object,"extend",local_44);
      dVar10 = BITCAST(double, VCVT_S32_TO_F64(param_1,(byte)(in_fpscr >> 0x16) & 3));
      cJSON_AddNumberToObject(object,"result_code",dVar10);
      sprintf(acStack_40,"%d",DAT_0004a290);
      cJSON_AddStringToObject(object,"map_id",acStack_40);
      pcVar5 = cJSON_PrintUnformatted(object);
      send_map_to_wifi_app(pcVar5);
      free(pcVar5);
      cJSON_Delete(object);
      sys_log(2,"send zone operate result: cmd=%s code=%d",local_48,param_1);
      uVar4 = 0;
    }
  }
  return uVar4;
}

