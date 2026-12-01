
void prase_totol_map_data(char *param_1,int param_2)

{
  byte bVar1;
  short sVar2;
  FILE *pFVar3;
  size_t sVar4;
  char *__s;
  uint uVar5;
  char *__dest;
  undefined4 *__ptr;
  cJSON *object;
  cJSON *pcVar6;
  int iVar7;
  char *pcVar8;
  float *pfVar9;
  float *pfVar10;
  cJSON *pcVar11;
  char *pcVar12;
  int *numbers;
  cJSON *pcVar13;
  int *numbers_00;
  char *pcVar14;
  cJSON_bool cVar15;
  int iVar16;
  int va2;
  float *pfVar17;
  int iVar18;
  uint uVar19;
  size_t __n;
  float *pfVar20;
  float *pfVar21;
  uint in_fpscr;
  double dVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float local_70;
  float local_6c;
  char acStack_68 [16];
  char acStack_58 [36];
  
  pFVar3 = fopen(param_1,"r");
  fseek(pFVar3,0,2);
  sVar4 = ftell(pFVar3);
  fseek(pFVar3,0,0);
  __s = malloc(sVar4);
  if (__s == (char *)0x0) {
    sys_log(3,"malloc clean policy error");
    fclose(pFVar3);
    return;
  }
  memset(__s,0,sVar4);
  fread(__s,sVar4,1,pFVar3);
  fclose(pFVar3);
  uVar19 = *(uint *)(__s + 8);
  __s[8] = '\0';
  __s[9] = '\0';
  __s[10] = '\0';
  __s[0xb] = '\0';
  uVar5 = sys_tx_checksum(__s,sVar4);
  if ((uVar19 & 0xff) == uVar5) {
    iVar16 = *(int *)(__s + 0xd8);
    __n = *(size_t *)(__s + 0xb0);
    iVar18 = *(int *)(__s + 0xcc);
    va2 = *(int *)(__s + 0x100);
    sVar4 = (sVar4 - 0xc) - __n;
    __dest = malloc(sVar4);
    if (__dest == (char *)0x0) {
      puts("malloc tmp_save error");
    }
    else {
      memcpy(__dest,__s + __n + 0x10c,sVar4);
      sys_log(1,"map_id = %d,map_file->map_exter.show_size = %d",*(int *)(__s + 0x8c),__n);
      sys_log(1,"virtual_count = %d,forbidden_count = %d,zone_count=%d",iVar18,iVar16,va2);
      __ptr = malloc(__n + 0x20);
      if (__ptr != (undefined4 *)0x0) {
        *__ptr = 0;
        memcpy(__ptr + 8,__s + 0x10c,__n);
        object = cJSON_CreateObject();
        sprintf(acStack_68,"%d",param_2);
        cJSON_AddStringToObject(object,"map_id",acStack_68);
        dVar22 = BITCAST(double, VCVT_S32_TO_F64(*(undefined4 *)(__s + 0xa4),
                                             (byte)(in_fpscr >> 0x16) & 3));
        cJSON_AddNumberToObject(object,"MapHigh",dVar22);
        dVar22 = BITCAST(double, VCVT_S32_TO_F64(*(undefined4 *)(__s + 0xa0),
                                             (byte)(in_fpscr >> 0x16) & 3));
        cJSON_AddNumberToObject(object,"MapWidth",dVar22);
        fVar25 = *(float *)(__s + 0xb8);
        uVar5 = in_fpscr & 0xfffffff | (uint)(fVar25 < 0.0) << 0x1f | (uint)(fVar25 == 0.0) << 0x1e;
        uVar19 = uVar5 | (uint)NAN(fVar25) << 0x1c;
        bVar1 = (byte)(uVar5 >> 0x18);
        if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar19 >> 0x1c) & 1)) {
LAB_0001e444:
          pcVar6 = cJSON_CreateArray();
        }
        else {
          fVar23 = *(float *)(__s + 0xbc);
          uVar5 = in_fpscr & 0xfffffff | (uint)(fVar23 < 0.0) << 0x1f |
                  (uint)(fVar23 == 0.0) << 0x1e;
          uVar19 = uVar5 | (uint)NAN(fVar23) << 0x1c;
          bVar1 = (byte)(uVar5 >> 0x18);
          if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar19 >> 0x1c) & 1))
          goto LAB_0001e444;
          local_70 = BITCAST(float, VCVT_S32_TO_F32(*(undefined4 *)(__s + 0xa8),
                                                (byte)(uVar19 >> 0x16) & 3));
          local_70 = fVar25 - local_70;
          local_6c = BITCAST(float, VCVT_S32_TO_F32(*(int *)(__s + 0xa4) - *(int *)(__s + 0xac),
                                                (byte)(uVar19 >> 0x16) & 3));
          local_6c = fVar23 - local_6c;
          pcVar6 = cJSON_CreateFloatArray(&local_70,2);
        }
        cJSON_AddItemToObject(object,"ChargerPoint",pcVar6);
        pcVar6 = cJSON_CreateFloatArray((float *)(__s + 0xa8),2);
        cJSON_AddItemToObject(object,"MapOrigin",pcVar6);
        cJSON_AddNumberToObject(object,"MapResolution",(double)*(float *)(__s + 0x9c));
        iVar7 = base64_enc_len(__n);
        pcVar8 = malloc(iVar7 + 1);
        if (pcVar8 == (char *)0x0) {
          sys_log(3,"send_map api prase: malloc ERROR!");
          cJSON_Delete(object);
          free(__ptr);
        }
        else {
          base64_encode(pcVar8,(char *)(__ptr + 8),__n);
          cJSON_AddStringToObject(object,"MapData",pcVar8);
          dVar22 = BITCAST(double, VCVT_S32_TO_F64(iVar7,(byte)(uVar19 >> 0x16) & 3));
          cJSON_AddNumberToObject(object,"MapSize",dVar22);
          free(pcVar8);
          free(__ptr);
          if (iVar18 == 0) {
            pcVar6 = cJSON_CreateArray();
            cJSON_AddItemToObject(object,"laser_wall_line_x",pcVar6);
            pcVar6 = cJSON_CreateArray();
            cJSON_AddItemToObject(object,"laser_wall_line_y",pcVar6);
LAB_0001e4f2:
            if (iVar16 == 0) {
              pcVar6 = cJSON_CreateArray();
              cJSON_AddItemToObject(object,"forbidden_zone_info",pcVar6);
            }
            else {
              iVar18 = *(int *)(__s + 200);
              pcVar6 = cJSON_CreateArray();
              pfVar9 = malloc(0x10);
              if (pfVar9 == (float *)0x0) {
LAB_0001e510:
                sys_log(3,"send_forbidden_zone: malloc ERROR!");
                return;
              }
              pfVar10 = malloc(0x10);
              if (pfVar10 == (float *)0x0) {
                free(pfVar9);
                goto LAB_0001e510;
              }
              pcVar8 = __dest + iVar18;
              for (iVar18 = 0; iVar18 < iVar16; iVar18 = iVar18 + 1) {
                pcVar11 = cJSON_CreateObject();
                *pfVar9 = *(float *)(pcVar8 + 4) * 20.0;
                pfVar9[1] = *(float *)(pcVar8 + 0xc) * 20.0;
                pfVar9[2] = *(float *)(pcVar8 + 0x14) * 20.0;
                pfVar9[3] = *(float *)(pcVar8 + 0x1c) * 20.0;
                *pfVar10 = -(*(float *)(pcVar8 + 8) * 20.0);
                pfVar10[1] = -(*(float *)(pcVar8 + 0x10) * 20.0);
                pfVar10[2] = -(*(float *)(pcVar8 + 0x18) * 20.0);
                pfVar10[3] = -(*(float *)(pcVar8 + 0x20) * 20.0);
                pcVar13 = cJSON_CreateFloatArray(pfVar9,4);
                cJSON_AddItemToObject(pcVar11,"x",pcVar13);
                pcVar13 = cJSON_CreateFloatArray(pfVar10,4);
                cJSON_AddItemToObject(pcVar11,"y",pcVar13);
                iVar7 = *(int *)(iVar18 * 0x24 + robot_config._40_4_ + 4);
                if (iVar7 == 3) {
                  cVar15 = 0;
LAB_0001e87a:
                  cJSON_AddBoolToObject(pcVar11,"can_clean",cVar15);
                  cVar15 = 0;
                }
                else {
                  cVar15 = 1;
                  if (iVar7 == 1) goto LAB_0001e87a;
                  cJSON_AddBoolToObject(pcVar11,"can_clean",(uint)(iVar7 != 2));
                  cVar15 = 1;
                }
                cJSON_AddBoolToObject(pcVar11,"can_mop",cVar15);
                cJSON_AddItemToArray(pcVar6,pcVar11);
                pcVar8 = pcVar8 + 0x24;
              }
              cJSON_AddItemToObject(object,"forbidden_zone_info",pcVar6);
              free(pfVar9);
              free(pfVar10);
            }
            pcVar8 = __dest + *(int *)(__s + 200) + *(int *)(__s + 0xd4);
            for (iVar16 = 0; iVar16 < va2; iVar16 = iVar16 + 1) {
              pcVar6 = cJSON_CreateObject();
              dVar22 = BITCAST(double, VCVT_S32_TO_F64(*(undefined4 *)pcVar8,(byte)(uVar19 >> 0x16) & 3))
              ;
              cJSON_AddNumberToObject(pcVar6,"room_id",dVar22);
              pcVar11 = cJSON_CreateObject();
              dVar22 = BITCAST(double, VCVT_U32_TO_F64
                                         ((uint)*(ushort *)(pcVar8 + 8),(byte)(uVar19 >> 0x16) & 3));
              cJSON_AddNumberToObject(pcVar11,"times",dVar22);
              pcVar12 = wifi_app_data_map_fan_status((int)pcVar8[0x18]);
              pcVar14 = "Normal";
              if (pcVar12 != (char *)0x0) {
                pcVar14 = pcVar12;
              }
              cJSON_AddStringToObject(pcVar11,"noisy",pcVar14);
              bVar1 = pcVar8[0x14];
              cJSON_AddBoolToObject(pcVar11,"clean_on",(uint)((bVar1 & 1) == 0));
              cJSON_AddItemToObject(pcVar6,"clean_policy",pcVar11);
              pcVar11 = cJSON_CreateObject();
              dVar22 = BITCAST(double, VCVT_U32_TO_F64
                                         ((uint)*(ushort *)(pcVar8 + 10),(byte)(uVar19 >> 0x16) & 3))
              ;
              cJSON_AddNumberToObject(pcVar11,"times",dVar22);
              pcVar12 = wifi_app_data_map_water_level((int)pcVar8[0x19]);
              pcVar14 = "Default";
              if (pcVar12 != (char *)0x0) {
                pcVar14 = pcVar12;
              }
              cJSON_AddStringToObject(pcVar11,"water_rate",pcVar14);
              cJSON_AddBoolToObject(pcVar11,"ymop_mode",(uint)(pcVar8[0x1a] == '\0'));
              cJSON_AddBoolToObject(pcVar11,"mop_on",(uint)((bVar1 & 2) == 0));
              cJSON_AddItemToObject(pcVar6,"mop_policy",pcVar11);
              pcVar11 = cJSON_CreateObject();
              cJSON_AddBoolToObject(pcVar11,"cliff_enable",(uint)(pcVar8[0x1b] == '\0'));
              cJSON_AddItemToObject(pcVar6,"ground_policy",pcVar11);
              dVar22 = BITCAST(double, VCVT_S32_TO_F64(*(undefined4 *)(pcVar8 + 4),
                                                   (byte)(uVar19 >> 0x16) & 3));
              cJSON_AddNumberToObject(pcVar6,"clean_order",dVar22);
              pcVar11 = cJSON_CreateObject();
              dVar22 = BITCAST(double, VCVT_S32_TO_F64((int)pcVar8[0xc],(byte)(uVar19 >> 0x16) & 3));
              cJSON_AddNumberToObject(pcVar11,"room_color",dVar22);
              iVar18 = *(int *)(pcVar8 + 0x78);
              numbers = malloc(iVar18 << 2);
              if (numbers == (int *)0x0) {
                pcVar8 = "send_zone_info7: malloc ERROR!";
LAB_0001e774:
                sys_log(3,pcVar8);
                break;
              }
              numbers_00 = malloc(iVar18 << 2);
              if (numbers_00 == (int *)0x0) {
                free(numbers);
                pcVar8 = "send_zone_info8: malloc ERROR!";
                goto LAB_0001e774;
              }
              pfVar9 = (float *)(pcVar8 + 0x7c);
              for (iVar7 = 0; iVar7 < iVar18; iVar7 = iVar7 + 1) {
                sVar2 = round_float_to_int((*pfVar9 / 0.05) * 10.0);
                fVar25 = pfVar9[1];
                numbers[iVar7] = (int)sVar2;
                sVar2 = round_float_to_int((fVar25 / 0.05) * -10.0);
                numbers_00[iVar7] = (int)sVar2;
                pfVar9 = pfVar9 + 2;
              }
              pcVar11 = cJSON_CreateIntArray(numbers,iVar18);
              cJSON_AddItemToObject(pcVar6,"room_point_x",pcVar11);
              pcVar11 = cJSON_CreateIntArray(numbers_00,iVar18);
              pcVar8 = pcVar8 + 0x17c;
              cJSON_AddItemToObject(pcVar6,"room_point_y",pcVar11);
              free(numbers);
              free(numbers_00);
              cJSON_AddItemToArray((cJSON *)0x0,pcVar6);
            }
            if (va2 == 0) {
              pcVar6 = cJSON_CreateArray();
              cJSON_AddItemToObject(object,"room_zone_info",pcVar6);
              sys_log(2,"api map without rooms");
            }
            else {
              cJSON_AddItemToObject(object,"room_zone_info",(cJSON *)0x0);
            }
            pcVar8 = cJSON_Print(object);
            sVar4 = strlen(pcVar8);
            sys_log(1,"json_datalen = %d",sVar4);
            sprintf(acStack_58,"%s%d.json","/tmp/local_map/",param_2);
            pFVar3 = fopen(acStack_58,"w");
            if (pFVar3 != (FILE *)0x0) {
              fwrite(pcVar8,sVar4,1,pFVar3);
              fclose(pFVar3);
              free(__s);
              free(__dest);
              free(pcVar8);
              return;
            }
            sys_log(2,"parse_totol_map_data fopen error");
            free(__dest);
            goto LAB_0001e2e0;
          }
          pfVar9 = malloc(iVar18 << 3);
          if (pfVar9 != (float *)0x0) {
            pfVar10 = malloc(iVar18 << 3);
            if (pfVar10 != (float *)0x0) {
              pfVar17 = pfVar9;
              pfVar20 = (float *)(__dest + 4);
              iVar7 = 0;
              pfVar21 = pfVar10;
              while( true ) {
                if (iVar18 <= iVar7) break;
                fVar25 = *pfVar20;
                fVar23 = pfVar20[3];
                *pfVar17 = fVar25 * 20.0;
                fVar26 = pfVar20[2];
                pfVar17[1] = fVar26 * 20.0;
                fVar24 = pfVar20[1];
                *pfVar21 = -fVar24 * 20.0;
                pfVar21[1] = -fVar23 * 20.0;
                sys_log(1,"api virtual wall[%d]: [(%.2f, %.2f), (%.2f, %.2f)]",iVar7,pfVar17 + 2,
                        (double)fVar25,(double)-fVar24,(double)fVar26,(double)-fVar23);
                pfVar17 = pfVar17 + 2;
                pfVar20 = pfVar20 + 5;
                iVar7 = iVar7 + 1;
                pfVar21 = pfVar21 + 2;
              }
              pcVar6 = cJSON_CreateFloatArray(pfVar9,iVar18 << 1);
              cJSON_AddItemToObject(object,"laser_wall_line_x",pcVar6);
              pcVar6 = cJSON_CreateFloatArray(pfVar10,iVar18 << 1);
              cJSON_AddItemToObject(object,"laser_wall_line_y",pcVar6);
              free(pfVar9);
              free(pfVar10);
              goto LAB_0001e4f2;
            }
            free(pfVar9);
          }
          sys_log(3,"api send_position: malloc ERROR!");
        }
        pcVar8 = __dest;
        goto LAB_0001e2e0;
      }
      sys_log(3,"prase send_map: malloc ERROR!send_map = %d",0);
    }
  }
  else {
    sys_log(3,"file check ERROR! ret = %d, crc = %d",uVar5,uVar19 & 0xff);
    fclose(pFVar3);
  }
  pcVar8 = __s;
LAB_0001e2e0:
  free(pcVar8);
  return;
}

