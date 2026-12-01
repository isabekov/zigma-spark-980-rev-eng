
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 parse_zone_cmd(cJSON *param_1)

{
  bool bVar1;
  cJSON *pcVar2;
  cJSON_bool cVar3;
  cJSON *pcVar4;
  int iVar5;
  undefined4 uVar6;
  cJSON *pcVar7;
  int *__s;
  void *__dest;
  cJSON *pcVar8;
  byte bVar9;
  char *pcVar10;
  undefined4 *data;
  uint len;
  int iVar11;
  int iVar12;
  int iVar13;
  size_t __size;
  int *piVar14;
  int iVar15;
  uint in_fpscr;
  double dVar16;
  ulonglong uVar17;
  int local_4c;
  cJSON *local_48;
  
  if (param_1 == (cJSON *)0x0) {
    return 0xffffffff;
  }
  pcVar2 = cJSON_GetObjectItem(param_1,"cmd");
  if ((pcVar2 == (cJSON *)0x0) || (cVar3 = cJSON_IsString(pcVar2), cVar3 == 0)) {
    pcVar10 = "cmd object ERROR";
LAB_00020472:
    sys_log(3,pcVar10);
    return 0xffffffff;
  }
  pcVar10 = pcVar2->valuestring;
  sys_log(1,"%s: %s",pcVar2->string,pcVar10);
  pcVar2 = cJSON_GetObjectItem(param_1,"data");
  pcVar4 = cJSON_GetObjectItem(param_1,"extend");
  if (pcVar4 == (cJSON *)0x0) {
    pcVar10 = "extend object ERROR";
    goto LAB_00020472;
  }
  iVar5 = strcmp(pcVar10,"req_zone_info");
  if (iVar5 == 0) {
    pcVar2 = cJSON_Duplicate(pcVar4,1);
    iVar5 = set_zone_operation_cmd((int)"zone_info_rsp",pcVar2);
    if (iVar5 != 0) {
      return 0;
    }
    robot_config_mutex_lock();
    uVar6 = robot_config._48_4_;
    robot_config_mutex_unlock();
    if (uVar6 == 0) {
      wifi_app_msg_send_zone_operate_result(1);
      return 0;
    }
    iVar5 = 0x2d;
    data = (undefined4 *)0x0;
    len = 0;
LAB_000204ee:
    iVar5 = send_msg_to_hoslam_app(iVar5,data,len);
joined_r0x00020cf2:
    if (iVar5 == 0) {
      return 0;
    }
    goto LAB_000204f6;
  }
  iVar5 = strcmp(pcVar10,"zone_split");
  if (iVar5 == 0) {
    pcVar4 = cJSON_Duplicate(pcVar4,1);
    iVar5 = set_zone_operation_cmd((int)"zone_split_rsp",pcVar4);
    if (iVar5 != 0) {
      return 0;
    }
    if ((pcVar2 != (cJSON *)0x0) && (cVar3 = cJSON_IsArray(pcVar2), cVar3 != 0)) {
      iVar5 = cJSON_GetArraySize(pcVar2);
      if (iVar5 == 1) {
        pcVar2 = cJSON_GetArrayItem(pcVar2,0);
        if (pcVar2 == (cJSON *)0x0) {
LAB_0002054e:
          pcVar10 = "array item ERROR";
        }
        else {
          pcVar4 = cJSON_GetObjectItem(pcVar2,"room_id");
          if ((pcVar4 == (cJSON *)0x0) || (pcVar4->type != 8)) {
LAB_00020570:
            pcVar10 = "room id missing";
          }
          else {
            pcVar7 = cJSON_GetObjectItem(pcVar2,"split_line_x");
            pcVar2 = cJSON_GetObjectItem(pcVar2,"split_line_y");
            if ((((pcVar7 == (cJSON *)0x0) || (pcVar7->type != 0x20)) || (pcVar2 == (cJSON *)0x0))
               || (pcVar2->type != 0x20)) {
              pcVar10 = "line array missing";
            }
            else {
              iVar5 = cJSON_GetArraySize(pcVar7);
              if ((iVar5 == 2) && (iVar5 = cJSON_GetArraySize(pcVar2), iVar5 == 2)) {
                memset(&DAT_00049e1c,0,0x400);
                DAT_00049e20 = pcVar4->valueint;
                DAT_00049e1c = 0x18;
                pcVar4 = cJSON_GetArrayItem(pcVar7,0);
                dVar16 = BITCAST(double, VCVT_S32_TO_F64(pcVar4->valueint,(byte)(in_fpscr >> 0x16) & 3));
                _DAT_00049e24 = (float)((dVar16 * 0.05) / 10.0);
                pcVar4 = cJSON_GetArrayItem(pcVar7,1);
                dVar16 = BITCAST(double, VCVT_S32_TO_F64(pcVar4->valueint,(byte)(in_fpscr >> 0x16) & 3));
                DAT_00049e2c = (float)((dVar16 * 0.05) / 10.0);
                pcVar4 = cJSON_GetArrayItem(pcVar2,0);
                dVar16 = BITCAST(double, VCVT_S32_TO_F64(pcVar4->valueint,(byte)(in_fpscr >> 0x16) & 3));
                DAT_00049e28 = (float)((dVar16 * 0.05) / -10.0);
                pcVar2 = cJSON_GetArrayItem(pcVar2,1);
                dVar16 = BITCAST(double, VCVT_S32_TO_F64(pcVar2->valueint,(byte)(in_fpscr >> 0x16) & 3));
                DAT_00049e30 = (float)((dVar16 * 0.05) / -10.0);
                sys_log(1,"zone split: id=%d line=[(%.2f, %.2f), (%.2f, %.2f)]",DAT_00049e20,
                        _DAT_00049e24,(double)_DAT_00049e24,(double)DAT_00049e28,
                        (double)DAT_00049e2c,(double)DAT_00049e30);
                len = 0x18;
                data = &DAT_00049e1c;
                iVar5 = 0x24;
                goto LAB_000204ee;
              }
              pcVar10 = "line array size ERROR";
            }
          }
        }
      }
      else {
LAB_0002053e:
        pcVar10 = "array size ERROR";
      }
LAB_00020550:
      sys_log(3,pcVar10);
    }
LAB_00020556:
    uVar6 = 0xffffff9c;
  }
  else {
    iVar5 = strcmp(pcVar10,"zone_merge");
    if (iVar5 == 0) {
      pcVar4 = cJSON_Duplicate(pcVar4,1);
      iVar5 = set_zone_operation_cmd((int)"zone_merge_rsp",pcVar4);
      if (iVar5 != 0) {
        return 0;
      }
      if ((pcVar2 != (cJSON *)0x0) && (cVar3 = cJSON_IsArray(pcVar2), cVar3 != 0)) {
        iVar5 = cJSON_GetArraySize(pcVar2);
        if (iVar5 != 1) goto LAB_0002053e;
        pcVar2 = cJSON_GetArrayItem(pcVar2,0);
        if (pcVar2 == (cJSON *)0x0) goto LAB_0002054e;
        pcVar2 = cJSON_GetObjectItem(pcVar2,"merge_room_ids");
        if ((pcVar2 == (cJSON *)0x0) || (pcVar2->type != 0x20)) goto LAB_00020570;
        iVar5 = cJSON_GetArraySize(pcVar2);
        if (iVar5 != 2) {
          pcVar10 = "id array size ERROR";
          goto LAB_00020550;
        }
        memset(&DAT_00049e1c,0,0x400);
        DAT_00049e1c = 0xc;
        pcVar4 = cJSON_GetArrayItem(pcVar2,0);
        DAT_00049e20 = pcVar4->valueint;
        pcVar2 = cJSON_GetArrayItem(pcVar2,1);
        _DAT_00049e24 = BITCAST(float, pcVar2->valueint);
        sys_log(1,"zone merge: id=[%d, %d]",DAT_00049e20,BITCAST(int, _DAT_00049e24));
        len = 0xc;
        data = &DAT_00049e1c;
        iVar5 = 0x25;
        goto LAB_000204ee;
      }
      goto LAB_00020556;
    }
    iVar5 = strcmp(pcVar10,"set_clean_policy");
    if (iVar5 != 0) {
      iVar5 = strcmp(pcVar10,"save_zone_info");
      if (iVar5 != 0) {
        return 0;
      }
      pcVar4 = cJSON_Duplicate(pcVar4,1);
      iVar5 = set_zone_operation_cmd((int)"zone_save_rsp",pcVar4);
      if (iVar5 != 0) {
        return 0;
      }
      iVar5 = cJSON_GetArraySize(pcVar2);
      sys_log(1,"zone save: %d",iVar5);
      if (0 < iVar5) {
        robot_config_mutex_lock();
        if (robot_config._60_4_ == iVar5) {
          iVar13 = 0;
          bVar1 = false;
          do {
            pcVar4 = cJSON_GetArrayItem(pcVar2,iVar13);
            pcVar7 = cJSON_GetObjectItem(pcVar4,"room_id");
            if ((pcVar7 == (cJSON *)0x0) || (pcVar7->type != 8)) {
              sys_log(3,"missing room id");
              break;
            }
            iVar15 = 0;
            do {
              if (pcVar7->valueint == *(int *)(robot_config._64_4_ + iVar15 * 0x17c)) {
                sys_log(0,"save id = %d",pcVar7->valueint);
                bVar1 = true;
                goto LAB_000209ee;
              }
              iVar15 = iVar15 + 1;
            } while (iVar5 != iVar15);
            if (!bVar1) {
              sys_log(3,"wifi_app_msg_json_parser_zone_save room_id error");
            }
LAB_000209ee:
            pcVar7 = cJSON_GetObjectItem(pcVar4,"clean_policy");
            if ((pcVar7 == (cJSON *)0x0) || (pcVar7->type != 0x40)) {
              pcVar10 = "missing room clean policy";
LAB_00020a02:
              sys_log(3,pcVar10);
            }
            else {
              local_48 = cJSON_GetObjectItem(pcVar7,"times");
              if (local_48 == (cJSON *)0x0) {
                sys_log(3,"missing room clean times");
              }
              else {
                *(short *)(iVar15 * 0x17c + robot_config._64_4_ + 8) = (short)local_48->valueint;
              }
              pcVar8 = cJSON_GetObjectItem(pcVar7,"noisy");
              if (pcVar8 == (cJSON *)0x0) {
                sys_log(3,"missing room fan noisy");
              }
              else {
                iVar12 = wifi_app_data_map_fan_mode(pcVar8->valuestring);
                sys_log(1,"item_noisy->valuestring = %s,data_enum = %d",pcVar8->valuestring,iVar12);
                *(char *)(iVar15 * 0x17c + robot_config._64_4_ + 0x18) = (char)iVar12;
              }
              pcVar7 = cJSON_GetObjectItem(pcVar7,"clean_on");
              if (pcVar7 == (cJSON *)0x0) {
                pcVar10 = "missing room clean on";
                goto LAB_00020a02;
              }
              iVar12 = pcVar7->valueint;
              if (iVar12 == 0) {
                iVar11 = iVar15 * 0x17c + robot_config._64_4_;
                bVar9 = *(byte *)(iVar11 + 0x14) | 1;
              }
              else {
                iVar11 = iVar15 * 0x17c + robot_config._64_4_;
                bVar9 = *(byte *)(iVar11 + 0x14) & 0xfe;
              }
              *(byte *)(iVar11 + 0x14) = bVar9;
              sys_log(3,"clean fibidden = %d,origin =%d",
                      *(byte *)(iVar15 * 0x17c + robot_config._64_4_ + 0x14) & 1,iVar12);
            }
            pcVar7 = cJSON_GetObjectItem(pcVar4,"mop_policy");
            if (pcVar7 == (cJSON *)0x0) {
              pcVar10 = "missing room clean policy";
LAB_00020a1a:
              sys_log(3,pcVar10);
            }
            else {
              cJSON_GetObjectItem(pcVar7,"times");
              if (local_48 == (cJSON *)0x0) {
                sys_log(3,"missing room clean times");
              }
              else {
                iVar12 = local_48->valueint;
                *(short *)(robot_config._64_4_ + iVar15 * 0x17c + 10) = (short)iVar12;
                sys_log(1,"item_times->valueint = %d",iVar12);
                iVar12 = robot_config._64_4_ + iVar15 * 0x17c;
                if (*(short *)(iVar12 + 10) == 0) {
                  *(byte *)(iVar12 + 0x14) = *(byte *)(iVar12 + 0x14) | 2;
                }
              }
              pcVar8 = cJSON_GetObjectItem(pcVar7,"water_rate");
              if (pcVar8 == (cJSON *)0x0) {
                sys_log(3,"missing room water level");
              }
              else {
                iVar12 = wifi_app_data_map_water_adjust(pcVar8->valuestring);
                sys_log(1,"item_water->valuestring = %s,data_enum = %d",pcVar8->valuestring,iVar12);
                *(char *)(iVar15 * 0x17c + robot_config._64_4_ + 0x19) = (char)iVar12;
              }
              pcVar8 = cJSON_GetObjectItem(pcVar7,"ymop_mode");
              if (pcVar8 == (cJSON *)0x0) {
                sys_log(3,"missing room y mop");
              }
              else {
                *(bool *)(iVar15 * 0x17c + robot_config._64_4_ + 0x1a) = pcVar8->valueint == 0;
              }
              pcVar7 = cJSON_GetObjectItem(pcVar7,"mop_on");
              if (pcVar7 == (cJSON *)0x0) {
                pcVar10 = "missing room mop on";
                goto LAB_00020a1a;
              }
              iVar12 = pcVar7->valueint;
              if (iVar12 == 0) {
                iVar11 = iVar15 * 0x17c + robot_config._64_4_;
                bVar9 = *(byte *)(iVar11 + 0x14) | 2;
              }
              else {
                iVar11 = iVar15 * 0x17c + robot_config._64_4_;
                bVar9 = *(byte *)(iVar11 + 0x14) & 0xfd;
              }
              *(byte *)(iVar11 + 0x14) = bVar9;
              sys_log(3,"mop fibidden = %d,origin =%d",
                      (*(byte *)(iVar15 * 0x17c + robot_config._64_4_ + 0x14) & 3) >> 1,iVar12);
            }
            pcVar4 = cJSON_GetObjectItem(pcVar4,"ground_policy");
            if (pcVar4 == (cJSON *)0x0) {
              sys_log(3,"miss ground policy");
            }
            else {
              pcVar4 = cJSON_GetObjectItem(pcVar4,"cliff_enable");
              if (pcVar4 == (cJSON *)0x0) {
                sys_log(3,"miss ground cliff enable");
              }
              iVar12 = pcVar4->valueint;
              *(bool *)(iVar15 * 0x17c + robot_config._64_4_ + 0x1b) = iVar12 == 0;
              sys_log(1,"ground_policy->valueint = %d",iVar12);
            }
            *(int *)(iVar15 * 0x17c + robot_config._64_4_ + 4) = iVar13;
            iVar13 = iVar13 + 1;
          } while (iVar5 != iVar13);
        }
        else {
          sys_log(3,"room count error size = %d,robot_config.edit_data.count= %d",iVar5,
                  robot_config._60_4_);
        }
        iVar13 = 0;
        robot_config_mutex_unlock();
        do {
          iVar15 = iVar13 * 0x17c;
          iVar13 = iVar13 + 1;
          iVar12 = robot_config._64_4_ + iVar15;
          uVar17 = (ulonglong)CONCAT24(*(undefined2 *)(iVar12 + 10),(uint)*(byte *)(iVar12 + 0x14))
                   & 0xffffffff00000001;
          sys_log(2,
                  "zone: id=%d order = %d sweep_count=%d fan = %d sweep_forbidden=%d mop_count=%d  water = %d y_mode = %d mop_forbidden=%d ground =%d  point_count=%d"
                  ,*(int *)(robot_config._64_4_ + iVar15),*(int *)(iVar12 + 4),
                  (uint)*(ushort *)(iVar12 + 8),(int)*(char *)(iVar12 + 0x18),(int)uVar17,
                  (int)(uVar17 >> 0x20),(int)*(char *)(iVar12 + 0x19),(int)*(char *)(iVar12 + 0x1a),
                  (*(byte *)(iVar12 + 0x14) & 3) >> 1,(int)*(char *)(iVar12 + 0x1b),
                  *(int *)(iVar12 + 0x78));
        } while (iVar5 != iVar13);
      }
      robot_config_mutex_lock();
      uVar6 = robot_config._60_4_;
      __size = robot_config._60_4_ * 0x17c;
      __dest = malloc(__size);
      if (__dest == (void *)0x0) {
        sys_log(3,"malloc ERROR");
        local_4c = -1;
      }
      else {
        memcpy(__dest,(void *)robot_config._64_4_,__size);
        local_4c = 0;
      }
      robot_config_mutex_unlock();
      if (local_4c != 0) goto LAB_000204f6;
      memset(&DAT_00049e1c,0,0x400);
      DAT_00049e1c = 8;
      DAT_00049e20 = uVar6;
      iVar5 = send_extra_data_to_hoslam_app(__dest,__size);
      if (iVar5 == 0) {
        iVar5 = send_msg_to_hoslam_app(0x2e,&DAT_00049e1c,8);
      }
      sys_log(1,"save zones: count=%d ret=%d",uVar6,iVar5);
      free(__dest);
      goto joined_r0x00020cf2;
    }
    pcVar4 = cJSON_Duplicate(pcVar4,1);
    iVar5 = set_zone_operation_cmd((int)"policy_set_rsp",pcVar4);
    if (iVar5 != 0) {
      return 0;
    }
    pcVar2 = cJSON_GetObjectItem(pcVar2,"zone_clean_policy");
    if (pcVar2 != (cJSON *)0x0) {
      iVar5 = cJSON_GetArraySize(pcVar2);
      sys_log(1,"zone set: %d",iVar5);
      if (0 < iVar5) {
        __s = malloc(iVar5 * 0x114);
        if (__s != (int *)0x0) {
          memset(__s,0,iVar5 * 0x114);
          iVar13 = 0;
          piVar14 = __s;
          do {
            pcVar4 = cJSON_GetArrayItem(pcVar2,iVar13);
            pcVar7 = cJSON_GetObjectItem(pcVar4,"room_id");
            if ((pcVar7 == (cJSON *)0x0) || (pcVar7->type != 8)) {
              pcVar10 = "missing room id";
LAB_0002084c:
              sys_log(3,pcVar10);
              if (iVar13 < iVar5) {
                free(__s);
                goto LAB_00020824;
              }
              break;
            }
            iVar15 = pcVar7->valueint;
            *piVar14 = iVar15;
            pcVar7 = cJSON_GetObjectItem(pcVar4,"clean_times");
            if ((pcVar7 == (cJSON *)0x0) || (pcVar7->type != 8)) {
              pcVar10 = "missing room clean times";
              goto LAB_0002084c;
            }
            iVar12 = pcVar7->valueint;
            piVar14[1] = iVar12;
            if (iVar12 == 0) {
              piVar14[3] = 1;
            }
            pcVar4 = cJSON_GetObjectItem(pcVar4,"clean_order");
            if ((pcVar4 == (cJSON *)0x0) || (pcVar4->type != 8)) {
              pcVar10 = "missing room clean order";
              goto LAB_0002084c;
            }
            iVar11 = pcVar4->valueint;
            iVar13 = iVar13 + 1;
            piVar14[2] = iVar11;
            piVar14 = piVar14 + 0x45;
            sys_log(1,"zone set: id=%d count=%d order=%d",iVar15,iVar12,iVar11);
          } while (iVar5 != iVar13);
          wifi_app_msg_send_zone_operate_result(0);
          free(__s);
          goto LAB_000204f6;
        }
        sys_log(3,"malloc ERROR");
      }
    }
LAB_00020824:
    uVar6 = 0xffffffff;
  }
  wifi_app_msg_send_zone_operate_result(uVar6);
LAB_000204f6:
  set_zone_operation_cmd(0,(cJSON *)0x0);
  return 0;
}

