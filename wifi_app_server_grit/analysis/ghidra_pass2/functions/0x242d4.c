
undefined4 wifi_app_msg_send_map_config_result(undefined4 param_1,int *param_2)

{
  cJSON *object;
  cJSON *object_00;
  float *pfVar1;
  undefined4 uVar2;
  float *pfVar3;
  cJSON *pcVar4;
  cJSON *object_01;
  cJSON *pcVar5;
  char *pcVar6;
  cJSON_bool cVar7;
  int iVar8;
  int va1;
  float *pfVar9;
  uint uVar10;
  float *pfVar11;
  uint in_fpscr;
  double number;
  
  iVar8 = *param_2;
  va1 = param_2[1];
  sys_log(1,"map config result: %d-%d",iVar8,va1);
  if (iVar8 == 1) {
    set_rep_virtual_wall(0);
    if (DAT_0004a318 == 1) {
      DAT_0004a31c = va1;
    }
LAB_00024302:
    if (DAT_0004a320 == 1) {
      if (((DAT_0004a318 == 1) && (DAT_0004a324 == -1)) && (iVar8 == 1)) {
        DAT_0004a324 = va1;
      }
      if (DAT_0004a324 == -1) goto LAB_00024364;
    }
    if (DAT_0004a318 == 1) {
      if (DAT_0004a31c == -1) goto LAB_00024364;
      if (DAT_0004a320 == 1) goto LAB_00024368;
      iVar8 = 0;
LAB_00024382:
      if (0 < DAT_0004a31c) {
        iVar8 = -1;
      }
      DAT_0004a318 = 0;
    }
    else if (DAT_0004a320 == 1) {
LAB_00024368:
      DAT_0004a320 = 0;
      iVar8 = -(uint)(0 < DAT_0004a324);
      if (DAT_0004a318 == 1) goto LAB_00024382;
    }
    else {
      iVar8 = 0;
    }
    object = wifi_app_json_new();
    cJSON_AddStringToObject(object,"rsp_cmd","virtual_wall_and_forbidden_set");
    number = BITCAST(double, VCVT_S32_TO_F64(iVar8,(byte)(in_fpscr >> 0x16) & 3));
    cJSON_AddNumberToObject(object,"result_code",number);
    sys_log(1,"send map config result: %d",iVar8);
    object_00 = cJSON_CreateObject();
    robot_config_mutex_lock();
    if (robot_config._32_4_ == 0) {
      pcVar4 = cJSON_CreateArray();
      cJSON_AddItemToObject(object_00,"laser_wall_line_x",pcVar4);
      pcVar4 = cJSON_CreateArray();
      cJSON_AddItemToObject(object_00,"laser_wall_line_y",pcVar4);
LAB_0002444e:
      if (robot_config._40_4_ == 0) {
        pcVar4 = cJSON_CreateArray();
        cJSON_AddItemToObject(object_00,"forbidden_zone_info",pcVar4);
LAB_00024534:
        robot_config_mutex_unlock();
        cJSON_AddItemToObject(object,"data",object_00);
        pcVar6 = cJSON_PrintUnformatted(object);
        sys_log(0,"%s",pcVar6);
        send_msg_to_wifi_app(0xc,pcVar6);
        free(pcVar6);
        cJSON_Delete(object);
        goto LAB_00024364;
      }
      pcVar4 = cJSON_CreateArray();
      pfVar1 = malloc(0x10);
      if (pfVar1 != (float *)0x0) {
        pfVar3 = malloc(0x10);
        if (pfVar3 != (float *)0x0) {
          for (uVar10 = 0; uVar10 < *(uint *)robot_config._40_4_; uVar10 = uVar10 + 1) {
            object_01 = cJSON_CreateObject();
            iVar8 = robot_config._40_4_ + uVar10 * 0x24;
            *pfVar1 = *(float *)(iVar8 + 8);
            pfVar1[1] = *(float *)(iVar8 + 0x10);
            pfVar1[2] = *(float *)(iVar8 + 0x18);
            pfVar1[3] = *(float *)(iVar8 + 0x20);
            *pfVar3 = -*(float *)(iVar8 + 0xc);
            pfVar3[1] = -*(float *)(iVar8 + 0x14);
            pfVar3[2] = -*(float *)(iVar8 + 0x1c);
            pfVar3[3] = -*(float *)(iVar8 + 0x24);
            pcVar5 = cJSON_CreateFloatArray(pfVar1,4);
            cJSON_AddItemToObject(object_01,"x",pcVar5);
            pcVar5 = cJSON_CreateFloatArray(pfVar3,4);
            cJSON_AddItemToObject(object_01,"y",pcVar5);
            iVar8 = *(int *)(uVar10 * 0x24 + robot_config._40_4_ + 4);
            if (iVar8 == 3) {
              cVar7 = 0;
LAB_00024638:
              cJSON_AddBoolToObject(object_01,"can_clean",cVar7);
              cVar7 = 0;
            }
            else {
              cVar7 = 1;
              if (iVar8 == 1) goto LAB_00024638;
              cJSON_AddBoolToObject(object_01,"can_clean",(uint)(iVar8 != 2));
              cVar7 = 1;
            }
            cJSON_AddBoolToObject(object_01,"can_mop",cVar7);
            cJSON_AddItemToArray(pcVar4,object_01);
          }
          cJSON_AddItemToObject(object_00,"forbidden_zone_info",pcVar4);
          free(pfVar1);
          free(pfVar3);
          goto LAB_00024534;
        }
        free(pfVar1);
      }
      pcVar6 = "send_forbidden_zone: malloc ERROR!";
    }
    else {
      iVar8 = *(int *)robot_config._32_4_;
      pfVar1 = malloc(iVar8 << 3);
      if (pfVar1 != (float *)0x0) {
        pfVar3 = malloc(iVar8 << 3);
        if (pfVar3 != (float *)0x0) {
          uVar10 = 0;
          pfVar9 = pfVar3;
          pfVar11 = pfVar1;
          while( true ) {
            if (*(uint *)robot_config._32_4_ <= uVar10) break;
            iVar8 = uVar10 * 0x14 + robot_config._32_4_;
            *pfVar11 = *(float *)(iVar8 + 8);
            pfVar11[1] = *(float *)(iVar8 + 0x10);
            *pfVar9 = -*(float *)(iVar8 + 0xc);
            pfVar9[1] = -*(float *)(iVar8 + 0x14);
            sys_log(1,"virtual wall[%d]: [(%.2f, %.2f), (%.2f, %.2f)]",uVar10,
                    "virtual wall[%d]: [(%.2f, %.2f), (%.2f, %.2f)]",(double)*(float *)(iVar8 + 8),
                    (double)-*(float *)(iVar8 + 0xc),(double)*(float *)(iVar8 + 0x10),
                    (double)-*(float *)(iVar8 + 0x14));
            uVar10 = uVar10 + 1;
            pfVar9 = pfVar9 + 2;
            pfVar11 = pfVar11 + 2;
          }
          pcVar4 = cJSON_CreateFloatArray(pfVar1,*(uint *)robot_config._32_4_ << 1);
          cJSON_AddItemToObject(object_00,"laser_wall_line_x",pcVar4);
          pcVar4 = cJSON_CreateFloatArray(pfVar3,*(int *)robot_config._32_4_ << 1);
          cJSON_AddItemToObject(object_00,"laser_wall_line_y",pcVar4);
          free(pfVar1);
          free(pfVar3);
          goto LAB_0002444e;
        }
        free(pfVar1);
      }
      pcVar6 = "send_position: malloc ERROR!";
    }
    sys_log(3,pcVar6);
    uVar2 = 0xffffffff;
  }
  else {
    if (iVar8 == 2) {
      set_rep_fobidden(0);
      if (DAT_0004a320 == 1) {
        DAT_0004a324 = va1;
      }
      goto LAB_00024302;
    }
    if (iVar8 != 3) goto LAB_00024302;
LAB_00024364:
    uVar2 = 0;
  }
  return uVar2;
}

