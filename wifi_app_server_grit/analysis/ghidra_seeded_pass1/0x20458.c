
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00020458(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  void *__dest;
  int iVar9;
  byte bVar10;
  char *pcVar11;
  undefined4 *puVar12;
  size_t __size;
  undefined4 *puVar13;
  uint in_fpscr;
  double dVar14;
  int local_4c;
  int local_48;
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  iVar2 = cJSON_GetObjectItem(param_1,"cmd");
  if ((iVar2 == 0) || (iVar3 = cJSON_IsString(), iVar3 == 0)) {
    pcVar11 = "cmd object ERROR";
LAB_00020472:
    sys_log(3,pcVar11);
    return 0xffffffff;
  }
  pcVar11 = *(char **)(iVar2 + 0x10);
  sys_log(1,"%s: %s",*(undefined4 *)(iVar2 + 0x20),pcVar11);
  iVar2 = cJSON_GetObjectItem(param_1,"data");
  iVar3 = cJSON_GetObjectItem(param_1,"extend");
  if (iVar3 == 0) {
    pcVar11 = "extend object ERROR";
    goto LAB_00020472;
  }
  iVar4 = strcmp(pcVar11,"req_zone_info");
  if (iVar4 == 0) {
    uVar5 = cJSON_Duplicate(iVar3,1);
    iVar2 = set_zone_operation_cmd("zone_info_rsp",uVar5);
    if (iVar2 != 0) {
      return 0;
    }
    robot_config_mutex_lock();
    uVar5 = robot_config._48_4_;
    robot_config_mutex_unlock();
    if (uVar5 == 0) {
      wifi_app_msg_send_zone_operate_result(1);
      return 0;
    }
    uVar6 = 0x2d;
    puVar12 = (undefined4 *)0x0;
    uVar5 = 0;
LAB_000204ee:
    iVar2 = send_msg_to_hoslam_app(uVar6,puVar12,uVar5);
joined_r0x00020cf2:
    if (iVar2 == 0) {
      return 0;
    }
    goto LAB_000204f6;
  }
  iVar4 = strcmp(pcVar11,"zone_split");
  if (iVar4 == 0) {
    uVar5 = cJSON_Duplicate(iVar3,1);
    iVar3 = set_zone_operation_cmd("zone_split_rsp",uVar5);
    if (iVar3 != 0) {
      return 0;
    }
    if ((iVar2 != 0) && (iVar3 = cJSON_IsArray(iVar2), iVar3 != 0)) {
      iVar3 = cJSON_GetArraySize(iVar2);
      if (iVar3 == 1) {
        iVar2 = cJSON_GetArrayItem(iVar2,0);
        if (iVar2 == 0) {
LAB_0002054e:
          pcVar11 = "array item ERROR";
        }
        else {
          iVar3 = cJSON_GetObjectItem(iVar2,"room_id");
          if ((iVar3 == 0) || (*(int *)(iVar3 + 0xc) != 8)) {
LAB_00020570:
            pcVar11 = "room id missing";
          }
          else {
            iVar4 = cJSON_GetObjectItem(iVar2,"split_line_x");
            iVar2 = cJSON_GetObjectItem(iVar2,"split_line_y");
            if ((((iVar4 == 0) || (*(int *)(iVar4 + 0xc) != 0x20)) || (iVar2 == 0)) ||
               (*(int *)(iVar2 + 0xc) != 0x20)) {
              pcVar11 = "line array missing";
            }
            else {
              iVar7 = cJSON_GetArraySize(iVar4);
              if ((iVar7 == 2) && (iVar7 = cJSON_GetArraySize(iVar2), iVar7 == 2)) {
                memset(&DAT_00049e1c,0,0x400);
                DAT_00049e20 = *(undefined4 *)(iVar3 + 0x14);
                DAT_00049e1c = 0x18;
                iVar3 = cJSON_GetArrayItem(iVar4,0);
                dVar14 = (double)VectorSignedToFloat(*(undefined4 *)(iVar3 + 0x14),
                                                     (byte)(in_fpscr >> 0x16) & 3);
                _DAT_00049e24 = (float)((dVar14 * 0.05) / 10.0);
                iVar3 = cJSON_GetArrayItem(iVar4,1);
                dVar14 = (double)VectorSignedToFloat(*(undefined4 *)(iVar3 + 0x14),
                                                     (byte)(in_fpscr >> 0x16) & 3);
                DAT_00049e2c = (float)((dVar14 * 0.05) / 10.0);
                iVar3 = cJSON_GetArrayItem(iVar2,0);
                dVar14 = (double)VectorSignedToFloat(*(undefined4 *)(iVar3 + 0x14),
                                                     (byte)(in_fpscr >> 0x16) & 3);
                DAT_00049e28 = (float)((dVar14 * 0.05) / -10.0);
                iVar2 = cJSON_GetArrayItem(iVar2,1);
                dVar14 = (double)VectorSignedToFloat(*(undefined4 *)(iVar2 + 0x14),
                                                     (byte)(in_fpscr >> 0x16) & 3);
                DAT_00049e30 = (float)((dVar14 * 0.05) / -10.0);
                sys_log(1,"zone split: id=%d line=[(%.2f, %.2f), (%.2f, %.2f)]",DAT_00049e20,
                        _DAT_00049e24,(double)_DAT_00049e24,(double)DAT_00049e28,
                        (double)DAT_00049e2c,(double)DAT_00049e30);
                uVar5 = 0x18;
                puVar12 = &DAT_00049e1c;
                uVar6 = 0x24;
                goto LAB_000204ee;
              }
              pcVar11 = "line array size ERROR";
            }
          }
        }
      }
      else {
LAB_0002053e:
        pcVar11 = "array size ERROR";
      }
LAB_00020550:
      sys_log(3,pcVar11);
    }
LAB_00020556:
    uVar5 = 0xffffff9c;
  }
  else {
    iVar4 = strcmp(pcVar11,"zone_merge");
    if (iVar4 == 0) {
      uVar5 = cJSON_Duplicate(iVar3,1);
      iVar3 = set_zone_operation_cmd("zone_merge_rsp",uVar5);
      if (iVar3 != 0) {
        return 0;
      }
      if ((iVar2 != 0) && (iVar3 = cJSON_IsArray(iVar2), iVar3 != 0)) {
        iVar3 = cJSON_GetArraySize(iVar2);
        if (iVar3 != 1) goto LAB_0002053e;
        iVar2 = cJSON_GetArrayItem(iVar2,0);
        if (iVar2 == 0) goto LAB_0002054e;
        iVar2 = cJSON_GetObjectItem(iVar2,"merge_room_ids");
        if ((iVar2 == 0) || (*(int *)(iVar2 + 0xc) != 0x20)) goto LAB_00020570;
        iVar3 = cJSON_GetArraySize();
        if (iVar3 != 2) {
          pcVar11 = "id array size ERROR";
          goto LAB_00020550;
        }
        memset(&DAT_00049e1c,0,0x400);
        DAT_00049e1c = 0xc;
        iVar3 = cJSON_GetArrayItem(iVar2,0);
        DAT_00049e20 = *(undefined4 *)(iVar3 + 0x14);
        iVar2 = cJSON_GetArrayItem(iVar2,1);
        _DAT_00049e24 = *(float *)(iVar2 + 0x14);
        sys_log(1,"zone merge: id=[%d, %d]",DAT_00049e20);
        uVar5 = 0xc;
        puVar12 = &DAT_00049e1c;
        uVar6 = 0x25;
        goto LAB_000204ee;
      }
      goto LAB_00020556;
    }
    iVar4 = strcmp(pcVar11,"set_clean_policy");
    if (iVar4 != 0) {
      iVar4 = strcmp(pcVar11,"save_zone_info");
      if (iVar4 != 0) {
        return 0;
      }
      uVar5 = cJSON_Duplicate(iVar3,1);
      iVar3 = set_zone_operation_cmd("zone_save_rsp",uVar5);
      if (iVar3 != 0) {
        return 0;
      }
      iVar3 = cJSON_GetArraySize(iVar2);
      sys_log(1,"zone save: %d",iVar3);
      if (0 < iVar3) {
        robot_config_mutex_lock();
        if (robot_config._60_4_ == iVar3) {
          iVar4 = 0;
          bVar1 = false;
          do {
            uVar5 = cJSON_GetArrayItem(iVar2,iVar4);
            iVar7 = cJSON_GetObjectItem(uVar5,"room_id");
            if ((iVar7 == 0) || (*(int *)(iVar7 + 0xc) != 8)) {
              sys_log(3,"missing room id");
              break;
            }
            iVar8 = 0;
            do {
              if (*(int *)(iVar7 + 0x14) == *(int *)(robot_config._64_4_ + iVar8 * 0x17c)) {
                sys_log(0,"save id = %d");
                bVar1 = true;
                goto LAB_000209ee;
              }
              iVar8 = iVar8 + 1;
            } while (iVar3 != iVar8);
            if (!bVar1) {
              sys_log(3,"wifi_app_msg_json_parser_zone_save room_id error");
            }
LAB_000209ee:
            iVar7 = cJSON_GetObjectItem(uVar5,"clean_policy");
            if ((iVar7 == 0) || (*(int *)(iVar7 + 0xc) != 0x40)) {
              pcVar11 = "missing room clean policy";
LAB_00020a02:
              sys_log(3,pcVar11);
            }
            else {
              local_48 = cJSON_GetObjectItem(iVar7,"times");
              if (local_48 == 0) {
                sys_log(3,"missing room clean times");
              }
              else {
                *(short *)(iVar8 * 0x17c + robot_config._64_4_ + 8) =
                     (short)*(undefined4 *)(local_48 + 0x14);
              }
              iVar9 = cJSON_GetObjectItem(iVar7,"noisy");
              if (iVar9 == 0) {
                sys_log(3,"missing room fan noisy");
              }
              else {
                uVar6 = wifi_app_data_map_fan_mode(*(undefined4 *)(iVar9 + 0x10));
                sys_log(1,"item_noisy->valuestring = %s,data_enum = %d",
                        *(undefined4 *)(iVar9 + 0x10),uVar6);
                *(char *)(iVar8 * 0x17c + robot_config._64_4_ + 0x18) = (char)uVar6;
              }
              iVar7 = cJSON_GetObjectItem(iVar7,"clean_on");
              if (iVar7 == 0) {
                pcVar11 = "missing room clean on";
                goto LAB_00020a02;
              }
              if (*(int *)(iVar7 + 0x14) == 0) {
                iVar7 = iVar8 * 0x17c + robot_config._64_4_;
                bVar10 = *(byte *)(iVar7 + 0x14) | 1;
              }
              else {
                iVar7 = iVar8 * 0x17c + robot_config._64_4_;
                bVar10 = *(byte *)(iVar7 + 0x14) & 0xfe;
              }
              *(byte *)(iVar7 + 0x14) = bVar10;
              sys_log(3,"clean fibidden = %d,origin =%d",
                      *(byte *)(iVar8 * 0x17c + robot_config._64_4_ + 0x14) & 1);
            }
            iVar7 = cJSON_GetObjectItem(uVar5,"mop_policy");
            if (iVar7 == 0) {
              pcVar11 = "missing room clean policy";
LAB_00020a1a:
              sys_log(3,pcVar11);
            }
            else {
              cJSON_GetObjectItem(iVar7,"times");
              if (local_48 == 0) {
                sys_log(3,"missing room clean times");
              }
              else {
                *(short *)(robot_config._64_4_ + iVar8 * 0x17c + 10) =
                     (short)*(undefined4 *)(local_48 + 0x14);
                sys_log(1,"item_times->valueint = %d");
                iVar9 = robot_config._64_4_ + iVar8 * 0x17c;
                if (*(short *)(iVar9 + 10) == 0) {
                  *(byte *)(iVar9 + 0x14) = *(byte *)(iVar9 + 0x14) | 2;
                }
              }
              iVar9 = cJSON_GetObjectItem(iVar7,"water_rate");
              if (iVar9 == 0) {
                sys_log(3,"missing room water level");
              }
              else {
                uVar6 = wifi_app_data_map_water_adjust(*(undefined4 *)(iVar9 + 0x10));
                sys_log(1,"item_water->valuestring = %s,data_enum = %d",
                        *(undefined4 *)(iVar9 + 0x10),uVar6);
                *(char *)(iVar8 * 0x17c + robot_config._64_4_ + 0x19) = (char)uVar6;
              }
              iVar9 = cJSON_GetObjectItem(iVar7,"ymop_mode");
              if (iVar9 == 0) {
                sys_log(3,"missing room y mop");
              }
              else {
                *(bool *)(iVar8 * 0x17c + robot_config._64_4_ + 0x1a) = *(int *)(iVar9 + 0x14) == 0;
              }
              iVar7 = cJSON_GetObjectItem(iVar7,"mop_on");
              if (iVar7 == 0) {
                pcVar11 = "missing room mop on";
                goto LAB_00020a1a;
              }
              if (*(int *)(iVar7 + 0x14) == 0) {
                iVar7 = iVar8 * 0x17c + robot_config._64_4_;
                bVar10 = *(byte *)(iVar7 + 0x14) | 2;
              }
              else {
                iVar7 = iVar8 * 0x17c + robot_config._64_4_;
                bVar10 = *(byte *)(iVar7 + 0x14) & 0xfd;
              }
              *(byte *)(iVar7 + 0x14) = bVar10;
              sys_log(3,"mop fibidden = %d,origin =%d",
                      (*(byte *)(iVar8 * 0x17c + robot_config._64_4_ + 0x14) & 3) >> 1);
            }
            iVar7 = cJSON_GetObjectItem(uVar5,"ground_policy");
            if (iVar7 == 0) {
              sys_log(3,"miss ground policy");
            }
            else {
              iVar7 = cJSON_GetObjectItem(iVar7,"cliff_enable");
              if (iVar7 == 0) {
                sys_log(3,"miss ground cliff enable");
              }
              *(bool *)(iVar8 * 0x17c + robot_config._64_4_ + 0x1b) = *(int *)(iVar7 + 0x14) == 0;
              sys_log(1,"ground_policy->valueint = %d");
            }
            *(int *)(iVar8 * 0x17c + robot_config._64_4_ + 4) = iVar4;
            iVar4 = iVar4 + 1;
          } while (iVar3 != iVar4);
        }
        else {
          sys_log(3,"room count error size = %d,robot_config.edit_data.count= %d",iVar3);
        }
        iVar2 = 0;
        robot_config_mutex_unlock();
        do {
          iVar4 = iVar2 * 0x17c;
          iVar2 = iVar2 + 1;
          iVar7 = robot_config._64_4_ + iVar4;
          sys_log(2,
                  "zone: id=%d order = %d sweep_count=%d fan = %d sweep_forbidden=%d mop_count=%d  water = %d y_mode = %d mop_forbidden=%d ground =%d  point_count=%d"
                  ,*(undefined4 *)(robot_config._64_4_ + iVar4),*(undefined4 *)(iVar7 + 4),
                  *(undefined2 *)(iVar7 + 8),(int)*(char *)(iVar7 + 0x18),
                  *(byte *)(iVar7 + 0x14) & 1,*(undefined2 *)(iVar7 + 10),
                  (int)*(char *)(iVar7 + 0x19),(int)*(char *)(iVar7 + 0x1a),
                  (*(byte *)(iVar7 + 0x14) & 3) >> 1,(int)*(char *)(iVar7 + 0x1b),
                  *(undefined4 *)(iVar7 + 0x78));
        } while (iVar3 != iVar2);
      }
      robot_config_mutex_lock();
      uVar5 = robot_config._60_4_;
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
      DAT_00049e20 = uVar5;
      iVar2 = send_extra_data_to_hoslam_app(__dest,__size);
      if (iVar2 == 0) {
        iVar2 = send_msg_to_hoslam_app(0x2e,&DAT_00049e1c,8);
      }
      sys_log(1,"save zones: count=%d ret=%d",uVar5,iVar2);
      free(__dest);
      goto joined_r0x00020cf2;
    }
    uVar5 = cJSON_Duplicate(iVar3,1);
    iVar3 = set_zone_operation_cmd("policy_set_rsp",uVar5);
    if (iVar3 != 0) {
      return 0;
    }
    iVar2 = cJSON_GetObjectItem(iVar2,"zone_clean_policy");
    if (iVar2 != 0) {
      iVar3 = cJSON_GetArraySize();
      sys_log(1,"zone set: %d",iVar3);
      if (0 < iVar3) {
        puVar12 = malloc(iVar3 * 0x114);
        if (puVar12 != (undefined4 *)0x0) {
          memset(puVar12,0,iVar3 * 0x114);
          iVar4 = 0;
          puVar13 = puVar12;
          do {
            uVar5 = cJSON_GetArrayItem(iVar2,iVar4);
            iVar7 = cJSON_GetObjectItem(uVar5,"room_id");
            if ((iVar7 == 0) || (*(int *)(iVar7 + 0xc) != 8)) {
              pcVar11 = "missing room id";
LAB_0002084c:
              sys_log(3,pcVar11);
              if (iVar4 < iVar3) {
                free(puVar12);
                goto LAB_00020824;
              }
              break;
            }
            uVar6 = *(undefined4 *)(iVar7 + 0x14);
            *puVar13 = uVar6;
            iVar7 = cJSON_GetObjectItem(uVar5,"clean_times");
            if ((iVar7 == 0) || (*(int *)(iVar7 + 0xc) != 8)) {
              pcVar11 = "missing room clean times";
              goto LAB_0002084c;
            }
            iVar7 = *(int *)(iVar7 + 0x14);
            puVar13[1] = iVar7;
            if (iVar7 == 0) {
              puVar13[3] = 1;
            }
            iVar8 = cJSON_GetObjectItem(uVar5,"clean_order");
            if ((iVar8 == 0) || (*(int *)(iVar8 + 0xc) != 8)) {
              pcVar11 = "missing room clean order";
              goto LAB_0002084c;
            }
            uVar5 = *(undefined4 *)(iVar8 + 0x14);
            iVar4 = iVar4 + 1;
            puVar13[2] = uVar5;
            puVar13 = puVar13 + 0x45;
            sys_log(1,"zone set: id=%d count=%d order=%d",uVar6,iVar7,uVar5);
          } while (iVar3 != iVar4);
          wifi_app_msg_send_zone_operate_result(0);
          free(puVar12);
          goto LAB_000204f6;
        }
        sys_log(3,"malloc ERROR");
      }
    }
LAB_00020824:
    uVar5 = 0xffffffff;
  }
  wifi_app_msg_send_zone_operate_result(uVar5);
LAB_000204f6:
  set_zone_operation_cmd(0);
  return 0;
}

