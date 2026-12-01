
int FUN_0001fd80(cJSON *param_1)

{
  bool bVar1;
  undefined4 va0;
  cJSON *array;
  int iVar2;
  cJSON *pcVar3;
  cJSON *pcVar4;
  void *__dest;
  cJSON *pcVar5;
  byte bVar6;
  char *pcVar7;
  int iVar8;
  size_t __size;
  int iVar9;
  uint uVar10;
  int index;
  cJSON *unaff_r8;
  int iVar11;
  
  array = cJSON_GetObjectItem(param_1,"room_zone_info");
  iVar2 = cJSON_GetArraySize(array);
  sys_log(1,"zone save: %d",iVar2);
  if (0 < iVar2) {
    robot_config_mutex_lock();
    if (robot_config._60_4_ != iVar2) {
      sys_log(3,"room count error size = %d,robot_config.edit_data.count= %d",iVar2,
              robot_config._60_4_);
      robot_config_mutex_unlock();
      return -1;
    }
    index = 0;
    bVar1 = false;
    do {
      pcVar3 = cJSON_GetArrayItem(array,index);
      pcVar4 = cJSON_GetObjectItem(pcVar3,"room_id");
      if ((pcVar4 == (cJSON *)0x0) || (pcVar4->type != 8)) {
        sys_log(3,"missing room id");
        break;
      }
      iVar11 = pcVar4->valueint;
      iVar9 = 0;
      sys_log(0,"id_value = %d",iVar11);
      do {
        if (iVar11 == *(int *)(robot_config._64_4_ + iVar9 * 0x17c)) {
          sys_log(0,"save id = %d",iVar11);
          bVar1 = true;
          goto LAB_0001fe9c;
        }
        iVar9 = iVar9 + 1;
      } while (iVar2 != iVar9);
      if (!bVar1) {
        sys_log(3,"wifi_app_msg_json_parser_zone_save room_id error");
      }
LAB_0001fe9c:
      pcVar4 = cJSON_GetObjectItem(pcVar3,"clean_policy");
      if ((pcVar4 == (cJSON *)0x0) || (pcVar4->type != 0x40)) {
        pcVar7 = "missing room clean policy";
LAB_0001feb0:
        sys_log(3,pcVar7);
      }
      else {
        unaff_r8 = cJSON_GetObjectItem(pcVar4,"times");
        if (unaff_r8 == (cJSON *)0x0) {
          sys_log(3,"missing room clean times");
        }
        else {
          *(short *)(iVar9 * 0x17c + robot_config._64_4_ + 8) = (short)unaff_r8->valueint;
        }
        pcVar5 = cJSON_GetObjectItem(pcVar4,"noisy");
        if (pcVar5 == (cJSON *)0x0) {
          sys_log(3,"missing room fan noisy");
        }
        else {
          iVar11 = wifi_app_data_map_fan_mode(pcVar5->valuestring);
          sys_log(1,"item_noisy->valuestring = %s,data_enum = %d",pcVar5->valuestring,iVar11);
          *(char *)(iVar9 * 0x17c + robot_config._64_4_ + 0x18) = (char)iVar11;
        }
        pcVar4 = cJSON_GetObjectItem(pcVar4,"clean_on");
        if (pcVar4 == (cJSON *)0x0) {
          pcVar7 = "missing room clean on";
          goto LAB_0001feb0;
        }
        iVar8 = pcVar4->valueint;
        iVar11 = iVar9 * 0x17c + robot_config._64_4_;
        bVar6 = *(byte *)(iVar11 + 0x14);
        if (iVar8 == 0) {
          bVar6 = bVar6 | 1;
        }
        else {
          bVar6 = bVar6 & 0xfe;
        }
        *(byte *)(iVar11 + 0x14) = bVar6;
        sys_log(3,"clean fibidden = %d,origin =%d",
                *(byte *)(iVar9 * 0x17c + robot_config._64_4_ + 0x14) & 1,iVar8);
      }
      pcVar4 = cJSON_GetObjectItem(pcVar3,"mop_policy");
      if (pcVar4 == (cJSON *)0x0) {
        pcVar7 = "missing room clean policy";
LAB_0001fec6:
        sys_log(3,pcVar7);
      }
      else {
        pcVar5 = cJSON_GetObjectItem(pcVar4,"times");
        if (unaff_r8 == (cJSON *)0x0) {
          sys_log(3,"missing room clean times");
        }
        else {
          iVar11 = pcVar5->valueint;
          *(short *)(robot_config._64_4_ + iVar9 * 0x17c + 10) = (short)iVar11;
          sys_log(1,"item_times->valueint = %d",iVar11);
          iVar11 = robot_config._64_4_ + iVar9 * 0x17c;
          if (*(short *)(iVar11 + 10) == 0) {
            *(byte *)(iVar11 + 0x14) = *(byte *)(iVar11 + 0x14) | 2;
          }
        }
        pcVar5 = cJSON_GetObjectItem(pcVar4,"water_rate");
        if (pcVar5 == (cJSON *)0x0) {
          sys_log(3,"missing room water level");
        }
        else {
          iVar11 = wifi_app_data_map_water_adjust(pcVar5->valuestring);
          sys_log(1,"item_water->valuestring = %s,data_enum = %d",pcVar5->valuestring,iVar11);
          *(char *)(iVar9 * 0x17c + robot_config._64_4_ + 0x19) = (char)iVar11;
        }
        pcVar5 = cJSON_GetObjectItem(pcVar4,"ymop_mode");
        if (pcVar5 == (cJSON *)0x0) {
          sys_log(3,"missing room y mop");
        }
        else {
          *(bool *)(iVar9 * 0x17c + robot_config._64_4_ + 0x1a) = pcVar5->valueint == 0;
        }
        pcVar4 = cJSON_GetObjectItem(pcVar4,"mop_on");
        if (pcVar4 == (cJSON *)0x0) {
          pcVar7 = "missing room mop on";
          goto LAB_0001fec6;
        }
        iVar8 = pcVar4->valueint;
        iVar11 = iVar9 * 0x17c + robot_config._64_4_;
        bVar6 = *(byte *)(iVar11 + 0x14);
        if (iVar8 == 0) {
          bVar6 = bVar6 | 2;
        }
        else {
          bVar6 = bVar6 & 0xfd;
        }
        *(byte *)(iVar11 + 0x14) = bVar6;
        sys_log(3,"mop fibidden = %d,origin =%d",
                (*(byte *)(iVar9 * 0x17c + robot_config._64_4_ + 0x14) & 3) >> 1,iVar8);
      }
      pcVar3 = cJSON_GetObjectItem(pcVar3,"ground_policy");
      if (pcVar3 == (cJSON *)0x0) {
        sys_log(3,"miss ground policy");
      }
      else {
        pcVar3 = cJSON_GetObjectItem(pcVar3,"cliff_enable");
        if (pcVar3 == (cJSON *)0x0) {
          sys_log(3,"miss ground cliff enable");
        }
        iVar11 = pcVar3->valueint;
        *(bool *)(iVar9 * 0x17c + robot_config._64_4_ + 0x1b) = iVar11 == 0;
        sys_log(1,"ground_policy->valueint = %d",iVar11);
      }
      *(int *)(iVar9 * 0x17c + robot_config._64_4_ + 4) = index;
      index = index + 1;
    } while (iVar2 != index);
    robot_config_mutex_unlock();
  }
  for (uVar10 = 0; uVar10 < (uint)robot_config._60_4_; uVar10 = uVar10 + 1) {
    iVar2 = robot_config._64_4_ + uVar10 * 0x17c;
    sys_log(2,
            "zone: id=%d order = %d sweep_count=%d fan = %d sweep_forbidden=%d mop_count=%d  water = %d y_mode = %d mop_forbidden=%d ground =%d  point_count=%d"
            ,*(int *)(robot_config._64_4_ + uVar10 * 0x17c),*(int *)(iVar2 + 4),
            (uint)*(ushort *)(iVar2 + 8),(int)*(char *)(iVar2 + 0x18),*(byte *)(iVar2 + 0x14) & 1,
            (uint)*(ushort *)(iVar2 + 10),(int)*(char *)(iVar2 + 0x19),(int)*(char *)(iVar2 + 0x1a),
            (*(byte *)(iVar2 + 0x14) & 3) >> 1,(int)*(char *)(iVar2 + 0x1b),*(int *)(iVar2 + 0x78));
  }
  robot_config_mutex_lock();
  va0 = robot_config._60_4_;
  __size = robot_config._60_4_ * 0x17c;
  __dest = malloc(__size);
  if (__dest == (void *)0x0) {
    sys_log(3,"malloc ERROR");
    iVar2 = -1;
  }
  else {
    iVar2 = 0;
    memcpy(__dest,(void *)robot_config._64_4_,__size);
  }
  robot_config_mutex_unlock();
  if (iVar2 != 0) {
    return -1;
  }
  memset(&DAT_00049e1c,0,0x400);
  DAT_00049e1c = 8;
  DAT_00049e20 = va0;
  iVar2 = send_extra_data_to_hoslam_app(__dest,__size);
  if (iVar2 == 0) {
    iVar2 = send_msg_to_hoslam_app(0x2e,&DAT_00049e1c,8);
  }
  sys_log(1,"save zones: count=%d ret=%d",va0,iVar2);
  free(__dest);
  return iVar2;
}

