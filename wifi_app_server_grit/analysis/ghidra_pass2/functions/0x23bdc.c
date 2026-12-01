
undefined4 wifi_app_msg_send_map_config(void)

{
  undefined4 uVar1;
  cJSON *object;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  cJSON *pcVar5;
  cJSON *object_00;
  cJSON *pcVar6;
  char *pcVar7;
  cJSON_bool cVar8;
  float *pfVar9;
  int iVar10;
  uint uVar11;
  float *pfVar12;
  
  object = wifi_app_json_new();
  uVar1 = robot_config._32_4_;
  if (robot_config._32_4_ == 0) {
    pcVar5 = cJSON_CreateArray();
    cJSON_AddItemToObject(object,"laser_wall_line_x",pcVar5);
    pcVar5 = cJSON_CreateArray();
    cJSON_AddItemToObject(object,"laser_wall_line_y",pcVar5);
LAB_00023c70:
    if (robot_config._40_4_ == 0) {
      pcVar5 = cJSON_CreateArray();
      cJSON_AddItemToObject(object,"forbidden_zone_info",pcVar5);
LAB_00023d0c:
      pcVar7 = cJSON_PrintUnformatted(object);
      sys_log(0,"%s",pcVar7);
      send_map_to_wifi_app(pcVar7);
      free(pcVar7);
      cJSON_Delete(object);
      return 0;
    }
    pcVar5 = cJSON_CreateArray();
    pfVar2 = malloc(0x10);
    if (pfVar2 != (float *)0x0) {
      pfVar3 = malloc(0x10);
      if (pfVar3 != (float *)0x0) {
        for (uVar11 = 0; uVar11 < *(uint *)robot_config._40_4_; uVar11 = uVar11 + 1) {
          object_00 = cJSON_CreateObject();
          iVar10 = robot_config._40_4_ + uVar11 * 0x24;
          *pfVar2 = *(float *)(iVar10 + 8);
          pfVar2[1] = *(float *)(iVar10 + 0x10);
          pfVar2[2] = *(float *)(iVar10 + 0x18);
          pfVar2[3] = *(float *)(iVar10 + 0x20);
          *pfVar3 = -*(float *)(iVar10 + 0xc);
          pfVar3[1] = -*(float *)(iVar10 + 0x14);
          pfVar3[2] = -*(float *)(iVar10 + 0x1c);
          pfVar3[3] = -*(float *)(iVar10 + 0x24);
          pcVar6 = cJSON_CreateFloatArray(pfVar2,4);
          cJSON_AddItemToObject(object_00,"x",pcVar6);
          pcVar6 = cJSON_CreateFloatArray(pfVar3,4);
          cJSON_AddItemToObject(object_00,"y",pcVar6);
          iVar10 = *(int *)(uVar11 * 0x24 + robot_config._40_4_ + 4);
          if (iVar10 == 3) {
            cVar8 = 0;
LAB_00023dc0:
            cJSON_AddBoolToObject(object_00,"can_clean",cVar8);
            cVar8 = 0;
          }
          else {
            cVar8 = 1;
            if (iVar10 == 1) goto LAB_00023dc0;
            cJSON_AddBoolToObject(object_00,"can_clean",(uint)(iVar10 != 2));
            cVar8 = 1;
          }
          cJSON_AddBoolToObject(object_00,"can_mop",cVar8);
          cJSON_AddItemToArray(pcVar5,object_00);
        }
        cJSON_AddItemToObject(object,"forbidden_zone_info",pcVar5);
        free(pfVar2);
        free(pfVar3);
        goto LAB_00023d0c;
      }
      free(pfVar2);
    }
    pcVar7 = "send_forbidden_zone: malloc ERROR!";
  }
  else {
    iVar10 = *(int *)robot_config._32_4_;
    pfVar2 = malloc(iVar10 << 3);
    if (pfVar2 != (float *)0x0) {
      pfVar3 = malloc(iVar10 << 3);
      if (pfVar3 != (float *)0x0) {
        iVar10 = *(int *)uVar1;
        pfVar4 = pfVar3;
        pfVar9 = (float *)(uVar1 + 8);
        pfVar12 = pfVar2;
        while( true ) {
          if (pfVar9 + 5 == (float *)(iVar10 * 0x14 + uVar1 + 0x1c)) break;
          *pfVar12 = *pfVar9;
          pfVar12[1] = pfVar9[2];
          *pfVar4 = -pfVar9[1];
          pfVar4[1] = -pfVar9[3];
          pfVar4 = pfVar4 + 2;
          pfVar9 = pfVar9 + 5;
          pfVar12 = pfVar12 + 2;
        }
        pcVar5 = cJSON_CreateFloatArray(pfVar2,iVar10 << 1);
        cJSON_AddItemToObject(object,"laser_wall_line_x",pcVar5);
        pcVar5 = cJSON_CreateFloatArray(pfVar3,*(int *)robot_config._32_4_ << 1);
        cJSON_AddItemToObject(object,"laser_wall_line_y",pcVar5);
        free(pfVar2);
        free(pfVar3);
        goto LAB_00023c70;
      }
      free(pfVar2);
    }
    pcVar7 = "send_position: malloc ERROR!";
  }
  sys_log(3,pcVar7);
  return 0xffffffff;
}

