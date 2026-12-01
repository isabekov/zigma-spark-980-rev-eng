
int send_trajectory_path(undefined4 param_1,uint *param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  cJSON_bool cVar4;
  void *__ptr;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  cJSON *pcVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint __size;
  uint *puVar13;
  uint plainLen;
  uint uVar14;
  bool bVar15;
  float fVar16;
  
  FUN_0002271c();
  if (u_log_flag != '\0') {
    send_path_log(param_2);
  }
  if (DAT_0004a248 == (cJSON *)0x0) {
    pcVar9 = "send_trajectory_path: no map";
    iVar3 = 2;
  }
  else {
    cVar4 = cJSON_HasObjectItem(DAT_0004a248,"PointData");
    if (cVar4 != 0) {
      cJSON_DeleteItemFromObject(DAT_0004a248,"PointData");
      cJSON_DeleteItemFromObject(DAT_0004a248,"PointType");
    }
    __size = *param_2;
    pcVar9 = malloc(__size << 2);
    if (pcVar9 != (char *)0x0) {
      __ptr = malloc(__size);
      if (__ptr == (void *)0x0) {
        iVar3 = -1;
        sys_log(3,"send_trajectory_path: malloc ERROR!");
        pcVar6 = (char *)0x0;
      }
      else {
        __size = 0;
        iVar3 = 0;
        puVar13 = param_2;
        for (uVar14 = 0; uVar14 < *param_2; uVar14 = uVar14 + 1) {
          fVar16 = BITCAST(float, puVar13[4]) / DAT_0003f61c;
          sVar1 = round_float_to_int(-((BITCAST(float, puVar13[5]) / DAT_0003f61c) * 10.0));
          sVar2 = round_float_to_int(-fVar16 * 10.0);
          if (((iVar3 == 0) || (*(short *)(pcVar9 + (iVar3 + 0x7ffffffe) * 2) != sVar1)) ||
             (*(short *)(pcVar9 + (iVar3 + 0x7ffffffe) * 2 + 2) != sVar2)) {
            iVar5 = iVar3 * 2;
            *(short *)(pcVar9 + iVar3 * 2) = sVar1;
            iVar3 = iVar3 + 2;
            *(short *)(pcVar9 + iVar5 + 2) = sVar2;
            *(char *)((int)__ptr + __size) = (char)puVar13[6];
            __size = __size + 1;
          }
          puVar13 = puVar13 + 3;
        }
        iVar5 = base64_enc_len(iVar3 << 1);
        pcVar6 = malloc(iVar5 + 1);
        if (pcVar6 == (char *)0x0) {
          sys_log(3,"send_trajectory_path: malloc ERROR!");
          iVar3 = -1;
        }
        else {
          base64_encode(pcVar6,pcVar9,iVar3 << 1);
          iVar3 = 0;
          cJSON_AddStringToObject(DAT_0004a248,"PointData",pcVar6);
        }
      }
      free(pcVar9);
      if (pcVar6 != (char *)0x0) {
        free(pcVar6);
      }
      if (iVar3 != 0) goto LAB_00024022;
      uVar14 = __size + 3 >> 2;
      pcVar9 = malloc(uVar14);
      if (pcVar9 == (char *)0x0) {
        sys_log(3,"send_trajectory_path: malloc type ERROR!");
        if (__ptr != (void *)0x0) {
          iVar3 = -1;
          goto LAB_0002420c;
        }
      }
      else {
        for (plainLen = 0; plainLen != uVar14; plainLen = plainLen + 1) {
          uVar7 = plainLen << 2;
          uVar11 = 0;
          uVar10 = 6;
          do {
            if (uVar7 < __size) {
              uVar12 = (uint)*(byte *)((int)__ptr + uVar7);
            }
            else {
              uVar12 = 0;
            }
            uVar7 = uVar7 + 1;
            bVar15 = uVar10 != 0;
            uVar11 = uVar11 | (uint)(uVar12 - 1 < 2) << (uVar10 & 0xff) & 0xff;
            uVar10 = uVar10 - 2;
          } while (bVar15);
          pcVar9[plainLen] = (char)uVar11;
        }
        iVar3 = base64_enc_len(plainLen);
        pcVar6 = malloc(iVar3 + 1);
        if (pcVar6 == (char *)0x0) {
          iVar3 = -1;
          sys_log(3,"send_trajectory_path: malloc ERROR!");
        }
        else {
          base64_encode(pcVar6,pcVar9,plainLen);
          cJSON_AddStringToObject(DAT_0004a248,"PointType",pcVar6);
          free(pcVar6);
          iVar3 = 0;
        }
        free(pcVar9);
        if (__ptr != (void *)0x0) {
LAB_0002420c:
          free(__ptr);
        }
        if (iVar3 == 0) {
          FUN_000223c4();
          if (DAT_0004a298 == 1) {
            iVar3 = wifi_app_msg_send_map();
            return iVar3;
          }
          return 0;
        }
      }
      pcVar8 = cJSON_DetachItemFromObject(DAT_0004a248,"PointData");
      if (pcVar8 != (cJSON *)0x0) {
        cJSON_Delete(pcVar8);
      }
      pcVar8 = cJSON_DetachItemFromObject(DAT_0004a248,"PointType");
      if (pcVar8 != (cJSON *)0x0) {
        cJSON_Delete(pcVar8);
      }
      goto LAB_00024022;
    }
    pcVar9 = "send_trajectory_path: malloc ERROR!";
    iVar3 = 3;
  }
  sys_log(iVar3,pcVar9);
LAB_00024022:
  FUN_000223c4();
  return -1;
}

