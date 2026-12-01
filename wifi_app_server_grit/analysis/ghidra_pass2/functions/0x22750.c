/* REVIEW(float-cast): pcode has 17 int->float and 2 float->int reinterpret casts; rewrote 17 and 0 */

undefined4 send_map_data(undefined4 param_1,int *param_2)

{
  byte bVar1;
  int *__ptr;
  cJSON *object;
  cJSON *pcVar2;
  char *output;
  int *piVar3;
  cJSON_bool cVar4;
  cJSON *object_00;
  int iVar5;
  int iVar6;
  int iVar7;
  size_t __n;
  uint uVar8;
  byte *pbVar9;
  bool bVar10;
  uint in_fpscr;
  uint uVar11;
  double dVar12;
  float fVar13;
  int iVar14;
  float fVar15;
  int iVar16;
  undefined4 local_3c;
  byte local_38 [20];
  
  if (DAT_0004a284 == '\0') {
    DAT_0004a284 = '\x01';
    send_msg_to_hoslam_app(0x2d,(void *)0x0,0);
  }
  if (u_log_flag != '\0') {
    send_map_log(param_2);
  }
  if (param_2[7] == 0x74696232) {
    __n = param_2[8];
    __ptr = malloc(__n + 0x20);
    if (__ptr == (int *)0x0) {
LAB_00022792:
      sys_log(3,"send_map: malloc ERROR!");
      return 0xffffffff;
    }
    DAT_0004a288 = BITCAST(float, param_2[2]);
    fVar13 = BITCAST(float, param_2[3]);
    *__ptr = *param_2;
    iVar6 = param_2[1];
    __ptr[7] = __n;
    iVar14 = VCVT_S32_TO_F32((int)DAT_0004a288,(byte)(in_fpscr >> 0x16) & 3);
    __ptr[1] = iVar6;
    iVar6 = param_2[4];
    __ptr[4] = iVar14;
    iVar14 = param_2[1];
    __ptr[2] = iVar6;
    fVar15 = BITCAST(float, VCVT_S32_TO_F32(iVar14,(byte)(in_fpscr >> 0x16) & 3));
    __ptr[3] = param_2[5];
    DAT_0004a28c = fVar15 - fVar13;
    DAT_0003f61c = param_2[6];
    __ptr[6] = DAT_0003f61c;
    iVar6 = VCVT_S32_TO_F32((int)(DAT_0004a28c - 1.0),(byte)(in_fpscr >> 0x16) & 3);
    __ptr[5] = iVar6;
    memcpy(__ptr + 8,param_2 + 9,__n);
    sys_log(1,"grid_header_v2_t");
  }
  else {
    iVar6 = param_2[1] * *param_2;
    uVar11 = iVar6 + 3;
    uVar8 = uVar11 & 3;
    if (-1 < (int)-uVar11) {
      uVar8 = -(-uVar11 & 3);
    }
    iVar14 = uVar11 - uVar8;
    if (iVar14 < 0) {
      iVar14 = iVar14 + 3;
    }
    iVar14 = iVar14 >> 2;
    sys_log(1,"recv_map: w=%d h=%d ox=%f oy=%f resolution=%f",*param_2,param_2[1],
            (double)BITCAST(float, param_2[2]),(double)BITCAST(float, param_2[3]),(double)BITCAST(float, param_2[6]));
    __ptr = malloc(iVar14 + 0x20);
    if (__ptr == (int *)0x0) goto LAB_00022792;
    DAT_0004a288 = BITCAST(float, param_2[2]);
    fVar13 = BITCAST(float, param_2[3]);
    *__ptr = *param_2;
    iVar7 = param_2[1];
    __ptr[7] = iVar14;
    iVar16 = VCVT_S32_TO_F32((int)DAT_0004a288,(byte)(in_fpscr >> 0x16) & 3);
    __ptr[1] = iVar7;
    iVar7 = param_2[4];
    __ptr[4] = iVar16;
    iVar16 = param_2[1];
    __ptr[2] = iVar7;
    fVar15 = BITCAST(float, VCVT_U32_TO_F32(iVar16,(byte)(in_fpscr >> 0x16) & 3));
    __ptr[3] = param_2[5];
    DAT_0004a28c = fVar15 - fVar13;
    DAT_0003f61c = param_2[6];
    iVar7 = 0;
    __ptr[6] = DAT_0003f61c;
    iVar16 = VCVT_S32_TO_F32((int)(DAT_0004a28c - 1.0),(byte)(in_fpscr >> 0x16) & 3);
    __ptr[5] = iVar16;
    piVar3 = __ptr + 8;
    for (; iVar7 < iVar14; iVar7 = iVar7 + 1) {
      iVar16 = 0;
      do {
        iVar5 = iVar16 + iVar7 * 4;
        if (iVar5 < iVar6) {
          local_38[iVar16] = *(byte *)((int)param_2 + iVar5 + 0x1c);
        }
        else {
          local_38[iVar16] = 0;
        }
        iVar16 = iVar16 + 1;
      } while (iVar16 != 4);
      pbVar9 = (byte *)((int)&local_3c + 3);
      uVar11 = 0;
      uVar8 = 6;
      do {
        pbVar9 = pbVar9 + 1;
        if (*pbVar9 < 0x78) {
          iVar16 = 1;
        }
        else if (*pbVar9 < 0x82) {
          iVar16 = 3;
        }
        else {
          iVar16 = 0;
        }
        uVar11 = iVar16 << (uVar8 & 0xff) & 0xffU | uVar11;
        bVar10 = uVar8 != 0;
        uVar8 = uVar8 - 2;
      } while (bVar10);
      *(char *)piVar3 = (char)uVar11;
      piVar3 = (int *)((int)piVar3 + 1);
    }
  }
  object = wifi_app_json_new();
  sprintf((char *)local_38,"%d",DAT_0004a290);
  cJSON_AddStringToObject(object,"map_id",(char *)local_38);
  dVar12 = BITCAST(double, VCVT_U32_TO_F64(__ptr[1],(byte)(in_fpscr >> 0x16) & 3));
  cJSON_AddNumberToObject(object,"MapHigh",dVar12);
  dVar12 = BITCAST(double, VCVT_U32_TO_F64(*__ptr,(byte)(in_fpscr >> 0x16) & 3));
  cJSON_AddNumberToObject(object,"MapWidth",dVar12);
  fVar13 = BITCAST(float, __ptr[2]);
  uVar8 = in_fpscr & 0xfffffff | (uint)(fVar13 < 0.0) << 0x1f | (uint)(fVar13 == 0.0) << 0x1e;
  uVar11 = uVar8 | (uint)NAN(fVar13) << 0x1c;
  bVar1 = (byte)(uVar8 >> 0x18);
  if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar11 >> 0x1c) & 1)) {
    fVar15 = BITCAST(float, __ptr[3]);
    uVar8 = in_fpscr & 0xfffffff | (uint)(fVar15 < 0.0) << 0x1f | (uint)(fVar15 == 0.0) << 0x1e;
    uVar11 = uVar8 | (uint)NAN(fVar15) << 0x1c;
    bVar1 = (byte)(uVar8 >> 0x18);
    if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar11 >> 0x1c) & 1)) {
      __ptr[2] = (int)(fVar13 - DAT_0004a288);
      __ptr[3] = (int)(fVar15 - DAT_0004a28c);
      pcVar2 = cJSON_CreateFloatArray((float *)(__ptr + 2),2);
      goto LAB_00022896;
    }
  }
  pcVar2 = cJSON_CreateArray();
LAB_00022896:
  cJSON_AddItemToObject(object,"ChargerPoint",pcVar2);
  pcVar2 = cJSON_CreateFloatArray((float *)(__ptr + 4),2);
  cJSON_AddItemToObject(object,"MapOrigin",pcVar2);
  cJSON_AddNumberToObject(object,"MapResolution",(double)BITCAST(float, __ptr[6]));
  iVar6 = base64_enc_len(__ptr[7]);
  output = malloc(iVar6 + 1);
  if (output == (char *)0x0) {
    sys_log(3,"send_map: malloc ERROR!");
    cJSON_Delete(object);
    free(__ptr);
    return 0xffffffff;
  }
  base64_encode(output,(char *)(__ptr + 8),__ptr[7]);
  cJSON_AddStringToObject(object,"MapData",output);
  dVar12 = BITCAST(double, VCVT_S32_TO_F64(iVar6,(byte)(uVar11 >> 0x16) & 3));
  cJSON_AddNumberToObject(object,"MapSize",dVar12);
  cJSON_AddBoolToObject(object,"can_edit_zone_info",robot_config._48_4_);
  cJSON_AddBoolToObject(object,"can_select_zone_clean",robot_config._48_4_);
  sys_log(1,"edit flag = %d",robot_config._48_4_);
  robot_config_mutex_lock();
  if ((send_choice_clean_flag != 0) && (robot_config._44_4_ != 0)) {
    pcVar2 = cJSON_CreateArray();
    iVar6 = 0;
    while (iVar6 < *(int *)robot_config._44_4_) {
      object_00 = cJSON_CreateObject();
      local_3c = iVar6 * 0x10;
      iVar6 = iVar6 + 1;
      dVar12 = BITCAST(double, VCVT_S32_TO_F64(*(undefined4 *)(robot_config._44_4_ + local_3c + 4),
                                           (byte)(uVar11 >> 0x16) & 3));
      cJSON_AddNumberToObject(object_00,"room_id",dVar12);
      dVar12 = BITCAST(double, VCVT_S32_TO_F64(*(undefined4 *)(local_3c + robot_config._44_4_ + 0xc),
                                           (byte)(uVar11 >> 0x16) & 3));
      cJSON_AddNumberToObject(object_00,"times",dVar12);
      cJSON_AddItemToArray(pcVar2,object_00);
    }
    sys_log(1,"select room count = %d",*(int *)robot_config._44_4_);
    cJSON_AddItemToObject(object,"selected_zone",pcVar2);
  }
  robot_config_mutex_unlock();
  if (robot_config._44_4_ == 0) {
    pcVar2 = cJSON_CreateArray();
    cJSON_AddItemToObject(object,"selected_zone",pcVar2);
  }
  FUN_0002271c();
  if (DAT_0004a274 == (cJSON *)0x0) {
    pcVar2 = cJSON_CreateArray();
    cJSON_AddItemToObject(object,"room_zone_info",pcVar2);
    sys_log(2,"map without rooms");
  }
  else {
    pcVar2 = cJSON_Duplicate(DAT_0004a274,1);
    cJSON_AddItemToObject(object,"room_zone_info",pcVar2);
  }
  if (DAT_0004a248 != (cJSON *)0x0) {
    cVar4 = cJSON_HasObjectItem(DAT_0004a248,"PointData");
    if (cVar4 != 0) {
      pcVar2 = cJSON_DetachItemFromObject(DAT_0004a248,"PointData");
      cJSON_AddItemToObject(object,"PointData",pcVar2);
    }
    cVar4 = cJSON_HasObjectItem(DAT_0004a248,"PointType");
    if (cVar4 != 0) {
      pcVar2 = cJSON_DetachItemFromObject(DAT_0004a248,"PointType");
      cJSON_AddItemToObject(object,"PointType",pcVar2);
    }
    cJSON_Delete(DAT_0004a248);
  }
  DAT_0004a248 = object;
  FUN_000223c4();
  free(output);
  free(__ptr);
  return 0;
}

