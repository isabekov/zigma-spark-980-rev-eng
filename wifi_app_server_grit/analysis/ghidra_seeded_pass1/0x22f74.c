
undefined4 wifi_app_msg_send_zone_clean(void)

{
  undefined4 uVar1;
  undefined4 *__ptr;
  undefined4 *__ptr_00;
  undefined4 *puVar2;
  undefined4 uVar3;
  void *__ptr_01;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  
  uVar1 = FUN_000222f8();
  uVar3 = robot_config._24_4_;
  if (robot_config._24_4_ == 0) {
    uVar3 = cJSON_CreateArray();
    cJSON_AddItemToObject(uVar1,"planning_rect_x",uVar3);
    uVar3 = cJSON_CreateArray();
    cJSON_AddItemToObject(uVar1,"planning_rect_y",uVar3);
LAB_00023004:
    __ptr_01 = (void *)cJSON_PrintUnformatted(uVar1);
    send_map_to_wifi_app();
    free(__ptr_01);
    cJSON_Delete(uVar1);
    return 0;
  }
  iVar6 = *(int *)robot_config._24_4_;
  __ptr = malloc(iVar6 << 4);
  if (__ptr == (undefined4 *)0x0) {
    cJSON_Delete(uVar1);
  }
  else {
    __ptr_00 = malloc(iVar6 << 4);
    if (__ptr_00 != (undefined4 *)0x0) {
      iVar7 = *(int *)uVar3;
      iVar6 = 0;
      puVar2 = __ptr;
      puVar4 = __ptr_00;
      puVar5 = (undefined4 *)(uVar3 + 4);
      while( true ) {
        if (iVar6 == iVar7) break;
        iVar6 = iVar6 + 1;
        *puVar2 = *puVar5;
        puVar2[1] = puVar5[2];
        puVar2[2] = puVar5[4];
        puVar2[3] = puVar5[6];
        *puVar4 = puVar5[1];
        puVar4[1] = puVar5[3];
        puVar4[2] = puVar5[5];
        puVar4[3] = puVar5[7];
        puVar2 = puVar2 + 4;
        puVar4 = puVar4 + 4;
        puVar5 = puVar5 + 8;
      }
      uVar3 = cJSON_CreateFloatArray(__ptr,iVar6 << 2);
      cJSON_AddItemToObject(uVar1,"planning_rect_x",uVar3);
      uVar3 = cJSON_CreateFloatArray(__ptr_00,*(int *)robot_config._24_4_ << 2);
      cJSON_AddItemToObject(uVar1,"planning_rect_y",uVar3);
      free(__ptr);
      free(__ptr_00);
      goto LAB_00023004;
    }
    cJSON_Delete(uVar1);
    free(__ptr);
  }
  sys_log(3,"send_zone_clean: malloc ERROR!");
  return 0xffffffff;
}

