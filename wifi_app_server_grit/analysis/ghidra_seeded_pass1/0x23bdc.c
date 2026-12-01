
undefined4 wifi_app_msg_send_map_config(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  float *pfVar3;
  float *pfVar4;
  undefined4 uVar5;
  void *__ptr;
  undefined4 uVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined4 *puVar9;
  undefined4 *puVar11;
  undefined4 *puVar10;
  int iVar12;
  int iVar13;
  uint uVar14;
  undefined4 *puVar15;
  
  uVar1 = FUN_000222f8();
  uVar5 = robot_config._32_4_;
  if (robot_config._32_4_ == 0) {
    uVar5 = cJSON_CreateArray();
    cJSON_AddItemToObject(uVar1,"laser_wall_line_x",uVar5);
    uVar5 = cJSON_CreateArray();
    cJSON_AddItemToObject(uVar1,"laser_wall_line_y",uVar5);
LAB_00023c70:
    if (robot_config._40_4_ == 0) {
      uVar5 = cJSON_CreateArray();
      cJSON_AddItemToObject(uVar1,"forbidden_zone_info",uVar5);
LAB_00023d0c:
      __ptr = (void *)cJSON_PrintUnformatted(uVar1);
      sys_log(0,"%s",__ptr);
      send_map_to_wifi_app(__ptr);
      free(__ptr);
      cJSON_Delete(uVar1);
      return 0;
    }
    uVar5 = cJSON_CreateArray();
    puVar2 = malloc(0x10);
    if (puVar2 != (undefined4 *)0x0) {
      pfVar3 = malloc(0x10);
      if (pfVar3 != (float *)0x0) {
        for (uVar14 = 0; uVar14 < *(uint *)robot_config._40_4_; uVar14 = uVar14 + 1) {
          uVar6 = cJSON_CreateObject();
          iVar12 = uVar14 * 0x24;
          iVar13 = robot_config._40_4_ + iVar12;
          *puVar2 = *(undefined4 *)(iVar13 + 8);
          puVar2[1] = *(undefined4 *)(iVar13 + 0x10);
          puVar2[2] = *(undefined4 *)(iVar13 + 0x18);
          puVar2[3] = *(undefined4 *)(iVar13 + 0x20);
          *pfVar3 = -*(float *)(iVar13 + 0xc);
          pfVar3[1] = -*(float *)(iVar13 + 0x14);
          pfVar3[2] = -*(float *)(iVar13 + 0x1c);
          pfVar3[3] = -*(float *)(iVar13 + 0x24);
          uVar7 = cJSON_CreateFloatArray(puVar2,4);
          cJSON_AddItemToObject(uVar6,&DAT_0002b647,uVar7);
          uVar7 = cJSON_CreateFloatArray(pfVar3,4);
          cJSON_AddItemToObject(uVar6,"y",uVar7);
          iVar13 = *(int *)(iVar12 + robot_config._40_4_ + 4);
          if (iVar13 == 3) {
            uVar7 = 0;
LAB_00023dc0:
            cJSON_AddBoolToObject(uVar6,"can_clean",uVar7);
            uVar7 = 0;
          }
          else {
            uVar7 = 1;
            if (iVar13 == 1) goto LAB_00023dc0;
            cJSON_AddBoolToObject(uVar6,"can_clean",iVar13 != 2);
            uVar7 = 1;
          }
          cJSON_AddBoolToObject(uVar6,"can_mop",uVar7);
          cJSON_AddItemToArray(uVar5,uVar6);
        }
        cJSON_AddItemToObject(uVar1,"forbidden_zone_info",uVar5);
        free(puVar2);
        free(pfVar3);
        goto LAB_00023d0c;
      }
      free(puVar2);
    }
    pcVar8 = "send_forbidden_zone: malloc ERROR!";
  }
  else {
    iVar13 = *(int *)robot_config._32_4_;
    puVar2 = malloc(iVar13 << 3);
    if (puVar2 != (undefined4 *)0x0) {
      pfVar3 = malloc(iVar13 << 3);
      if (pfVar3 != (float *)0x0) {
        iVar13 = *(int *)uVar5;
        puVar9 = (undefined4 *)(iVar13 * 0x14 + uVar5 + 0x1c);
        pfVar4 = pfVar3;
        puVar10 = (undefined4 *)(uVar5 + 8);
        puVar15 = puVar2;
        while( true ) {
          puVar11 = puVar10 + 5;
          if (puVar11 == puVar9) break;
          *puVar15 = *puVar10;
          puVar15[1] = puVar10[2];
          *pfVar4 = -(float)puVar10[1];
          pfVar4[1] = -(float)puVar10[3];
          pfVar4 = pfVar4 + 2;
          puVar10 = puVar11;
          puVar15 = puVar15 + 2;
        }
        uVar5 = cJSON_CreateFloatArray(puVar2,iVar13 << 1,puVar9,puVar11,param_1,param_2,param_3);
        cJSON_AddItemToObject(uVar1,"laser_wall_line_x",uVar5);
        uVar5 = cJSON_CreateFloatArray(pfVar3,*(int *)robot_config._32_4_ << 1);
        cJSON_AddItemToObject(uVar1,"laser_wall_line_y",uVar5);
        free(puVar2);
        free(pfVar3);
        goto LAB_00023c70;
      }
      free(puVar2);
    }
    pcVar8 = "send_position: malloc ERROR!";
  }
  sys_log(3,pcVar8);
  return 0xffffffff;
}

