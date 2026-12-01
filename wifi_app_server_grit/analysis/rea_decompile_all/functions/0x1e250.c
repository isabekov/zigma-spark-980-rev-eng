// rea decompile_all
// name: prase_totol_map_data
// address: 0x1e250
// body: available
// range: 0x1e250-0x1e5ab inclusive
// range: 0x1e604-0x1e96d inclusive
// range: 0x1e9f0-0x1ea35 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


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
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  void *pvVar9;
  float *pfVar10;
  float *pfVar11;
  undefined4 uVar12;
  char *pcVar13;
  undefined4 uVar14;
  void *__ptr_00;
  char *pcVar15;
  int iVar16;
  int iVar17;
  float *pfVar18;
  int iVar19;
  uint uVar20;
  size_t __n;
  float *pfVar21;
  float *pfVar22;
  char *pcVar23;
  uint in_fpscr;
  undefined8 uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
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
  uVar20 = *(uint *)(__s + 8);
  __s[8] = '\0';
  __s[9] = '\0';
  __s[10] = '\0';
  __s[0xb] = '\0';
  uVar5 = sys_tx_checksum(__s,sVar4);
  if ((uVar20 & 0xff) == uVar5) {
    iVar16 = *(int *)(__s + 0xd8);
    __n = *(size_t *)(__s + 0xb0);
    iVar19 = *(int *)(__s + 0xcc);
    iVar17 = *(int *)(__s + 0x100);
    sVar4 = (sVar4 - 0xc) - __n;
    __dest = malloc(sVar4);
    if (__dest == (char *)0x0) {
      puts("malloc tmp_save error");
    }
    else {
      memcpy(__dest,__s + __n + 0x10c,sVar4);
      sys_log(1,"map_id = %d,map_file->map_exter.show_size = %d",*(undefined4 *)(__s + 0x8c),__n);
      sys_log(1,"virtual_count = %d,forbidden_count = %d,zone_count=%d",iVar19,iVar16,iVar17);
      __ptr = malloc(__n + 0x20);
      if (__ptr != (undefined4 *)0x0) {
        *__ptr = 0;
        memcpy(__ptr + 8,__s + 0x10c,__n);
        uVar6 = cJSON_CreateObject();
        sprintf(acStack_68,"%d",param_2);
        cJSON_AddStringToObject(uVar6,"map_id",acStack_68);
        uVar24 = VectorSignedToFloat(*(undefined4 *)(__s + 0xa4),(byte)(in_fpscr >> 0x16) & 3);
        cJSON_AddNumberToObject((int)uVar24,uVar6,"MapHigh");
        uVar24 = VectorSignedToFloat(*(undefined4 *)(__s + 0xa0),(byte)(in_fpscr >> 0x16) & 3);
        cJSON_AddNumberToObject((int)uVar24,uVar6,"MapWidth");
        fVar27 = *(float *)(__s + 0xb8);
        uVar5 = in_fpscr & 0xfffffff | (uint)(fVar27 < 0.0) << 0x1f | (uint)(fVar27 == 0.0) << 0x1e;
        uVar20 = uVar5 | (uint)NAN(fVar27) << 0x1c;
        bVar1 = (byte)(uVar5 >> 0x18);
        if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar20 >> 0x1c) & 1)) {
LAB_0001e444:
          uVar7 = cJSON_CreateArray();
        }
        else {
          fVar25 = *(float *)(__s + 0xbc);
          uVar5 = in_fpscr & 0xfffffff | (uint)(fVar25 < 0.0) << 0x1f |
                  (uint)(fVar25 == 0.0) << 0x1e;
          uVar20 = uVar5 | (uint)NAN(fVar25) << 0x1c;
          bVar1 = (byte)(uVar5 >> 0x18);
          if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar20 >> 0x1c) & 1))
          goto LAB_0001e444;
          local_70 = (float)VectorSignedToFloat(*(undefined4 *)(__s + 0xa8),
                                                (byte)(uVar20 >> 0x16) & 3);
          local_70 = fVar27 - local_70;
          local_6c = (float)VectorSignedToFloat(*(int *)(__s + 0xa4) - *(int *)(__s + 0xac),
                                                (byte)(uVar20 >> 0x16) & 3);
          local_6c = fVar25 - local_6c;
          uVar7 = cJSON_CreateFloatArray(&local_70,2);
        }
        cJSON_AddItemToObject(uVar6,"ChargerPoint",uVar7);
        uVar7 = cJSON_CreateFloatArray(__s + 0xa8,2);
        cJSON_AddItemToObject(uVar6,"MapOrigin",uVar7);
        cJSON_AddNumberToObject(SUB84((double)*(float *)(__s + 0x9c),0),uVar6,"MapResolution");
        iVar8 = base64_enc_len(__n);
        pvVar9 = malloc(iVar8 + 1);
        if (pvVar9 == (void *)0x0) {
          sys_log(3,"send_map api prase: malloc ERROR!");
          cJSON_Delete(uVar6);
          free(__ptr);
        }
        else {
          base64_encode(pvVar9,__ptr + 8,__n);
          cJSON_AddStringToObject(uVar6,"MapData",pvVar9);
          uVar24 = VectorSignedToFloat(iVar8,(byte)(uVar20 >> 0x16) & 3);
          cJSON_AddNumberToObject((int)uVar24,uVar6,"MapSize");
          free(pvVar9);
          free(__ptr);
          if (iVar19 == 0) {
            uVar7 = cJSON_CreateArray();
            cJSON_AddItemToObject(uVar6,"laser_wall_line_x",uVar7);
            uVar7 = cJSON_CreateArray();
            cJSON_AddItemToObject(uVar6,"laser_wall_line_y",uVar7);
LAB_0001e4f2:
            if (iVar16 == 0) {
              uVar7 = cJSON_CreateArray();
              cJSON_AddItemToObject(uVar6,"forbidden_zone_info",uVar7);
            }
            else {
              iVar19 = *(int *)(__s + 200);
              uVar7 = cJSON_CreateArray();
              pfVar10 = malloc(0x10);
              if (pfVar10 == (float *)0x0) {
LAB_0001e510:
                sys_log(3,"send_forbidden_zone: malloc ERROR!");
                return;
              }
              pfVar11 = malloc(0x10);
              if (pfVar11 == (float *)0x0) {
                free(pfVar10);
                goto LAB_0001e510;
              }
              pcVar23 = __dest + iVar19;
              for (iVar19 = 0; iVar19 < iVar16; iVar19 = iVar19 + 1) {
                uVar12 = cJSON_CreateObject();
                *pfVar10 = *(float *)(pcVar23 + 4) * 20.0;
                pfVar10[1] = *(float *)(pcVar23 + 0xc) * 20.0;
                pfVar10[2] = *(float *)(pcVar23 + 0x14) * 20.0;
                pfVar10[3] = *(float *)(pcVar23 + 0x1c) * 20.0;
                *pfVar11 = -(*(float *)(pcVar23 + 8) * 20.0);
                pfVar11[1] = -(*(float *)(pcVar23 + 0x10) * 20.0);
                pfVar11[2] = -(*(float *)(pcVar23 + 0x18) * 20.0);
                pfVar11[3] = -(*(float *)(pcVar23 + 0x20) * 20.0);
                uVar14 = cJSON_CreateFloatArray(pfVar10,4);
                cJSON_AddItemToObject(uVar12,&DAT_0002b647,uVar14);
                uVar14 = cJSON_CreateFloatArray(pfVar11,4);
                cJSON_AddItemToObject(uVar12,"y",uVar14);
                iVar8 = *(int *)(iVar19 * 0x24 + robot_config._40_4_ + 4);
                if (iVar8 == 3) {
                  uVar14 = 0;
LAB_0001e87a:
                  cJSON_AddBoolToObject(uVar12,"can_clean",uVar14);
                  uVar14 = 0;
                }
                else {
                  uVar14 = 1;
                  if (iVar8 == 1) goto LAB_0001e87a;
                  cJSON_AddBoolToObject(uVar12,"can_clean",iVar8 != 2);
                  uVar14 = 1;
                }
                cJSON_AddBoolToObject(uVar12,"can_mop",uVar14);
                cJSON_AddItemToArray(uVar7,uVar12);
                pcVar23 = pcVar23 + 0x24;
              }
              cJSON_AddItemToObject(uVar6,"forbidden_zone_info",uVar7);
              free(pfVar10);
              free(pfVar11);
            }
            pcVar23 = __dest + *(int *)(__s + 200) + *(int *)(__s + 0xd4);
            for (iVar16 = 0; iVar16 < iVar17; iVar16 = iVar16 + 1) {
              uVar7 = cJSON_CreateObject();
              uVar24 = VectorSignedToFloat(*(undefined4 *)pcVar23,(byte)(uVar20 >> 0x16) & 3);
              cJSON_AddNumberToObject((int)uVar24,uVar7,"room_id");
              uVar12 = cJSON_CreateObject();
              uVar24 = VectorUnsignedToFloat
                                 ((uint)*(ushort *)(pcVar23 + 8),(byte)(uVar20 >> 0x16) & 3);
              cJSON_AddNumberToObject((int)uVar24,uVar12,"times");
              pcVar13 = (char *)wifi_app_data_map_fan_status((int)pcVar23[0x18]);
              pcVar15 = "Normal";
              if (pcVar13 != (char *)0x0) {
                pcVar15 = pcVar13;
              }
              cJSON_AddStringToObject(uVar12,"noisy",pcVar15);
              bVar1 = pcVar23[0x14];
              cJSON_AddBoolToObject(uVar12,"clean_on",(bVar1 & 1) == 0);
              cJSON_AddItemToObject(uVar7,"clean_policy",uVar12);
              uVar12 = cJSON_CreateObject();
              uVar24 = VectorUnsignedToFloat
                                 ((uint)*(ushort *)(pcVar23 + 10),(byte)(uVar20 >> 0x16) & 3);
              cJSON_AddNumberToObject((int)uVar24,uVar12,"times");
              pcVar13 = (char *)wifi_app_data_map_water_level((int)pcVar23[0x19]);
              pcVar15 = "Default";
              if (pcVar13 != (char *)0x0) {
                pcVar15 = pcVar13;
              }
              cJSON_AddStringToObject(uVar12,"water_rate",pcVar15);
              cJSON_AddBoolToObject(uVar12,"ymop_mode",pcVar23[0x1a] == '\0');
              cJSON_AddBoolToObject(uVar12,"mop_on",(bVar1 & 2) == 0);
              cJSON_AddItemToObject(uVar7,"mop_policy",uVar12);
              uVar12 = cJSON_CreateObject();
              cJSON_AddBoolToObject(uVar12,"cliff_enable",pcVar23[0x1b] == '\0');
              cJSON_AddItemToObject(uVar7,"ground_policy",uVar12);
              uVar24 = VectorSignedToFloat(*(undefined4 *)(pcVar23 + 4),(byte)(uVar20 >> 0x16) & 3);
              cJSON_AddNumberToObject((int)uVar24,uVar7,"clean_order");
              uVar12 = cJSON_CreateObject();
              uVar24 = VectorSignedToFloat((int)pcVar23[0xc],(byte)(uVar20 >> 0x16) & 3);
              cJSON_AddNumberToObject((int)uVar24,uVar12,"room_color");
              iVar19 = *(int *)(pcVar23 + 0x78);
              pvVar9 = malloc(iVar19 << 2);
              if (pvVar9 == (void *)0x0) {
                pcVar23 = "send_zone_info7: malloc ERROR!";
LAB_0001e774:
                sys_log(3,pcVar23);
                break;
              }
              __ptr_00 = malloc(iVar19 << 2);
              if (__ptr_00 == (void *)0x0) {
                free(pvVar9);
                pcVar23 = "send_zone_info8: malloc ERROR!";
                goto LAB_0001e774;
              }
              pfVar10 = (float *)(pcVar23 + 0x7c);
              for (iVar8 = 0; iVar8 < iVar19; iVar8 = iVar8 + 1) {
                sVar2 = round_float_to_int((*pfVar10 / 0.05) * 10.0);
                fVar27 = pfVar10[1];
                *(int *)((int)pvVar9 + iVar8 * 4) = (int)sVar2;
                sVar2 = round_float_to_int((fVar27 / 0.05) * -10.0);
                *(int *)((int)__ptr_00 + iVar8 * 4) = (int)sVar2;
                pfVar10 = pfVar10 + 2;
              }
              uVar12 = cJSON_CreateIntArray(pvVar9,iVar19);
              cJSON_AddItemToObject(uVar7,"room_point_x",uVar12);
              uVar12 = cJSON_CreateIntArray(__ptr_00,iVar19);
              pcVar23 = pcVar23 + 0x17c;
              cJSON_AddItemToObject(uVar7,"room_point_y",uVar12);
              free(pvVar9);
              free(__ptr_00);
              cJSON_AddItemToArray(0,uVar7);
            }
            if (iVar17 == 0) {
              uVar7 = cJSON_CreateArray();
              cJSON_AddItemToObject(uVar6,"room_zone_info",uVar7);
              sys_log(2,"api map without rooms");
            }
            else {
              cJSON_AddItemToObject(uVar6,"room_zone_info",0);
            }
            pcVar23 = (char *)cJSON_Print(uVar6);
            sVar4 = strlen(pcVar23);
            sys_log(1,"json_datalen = %d",sVar4);
            sprintf(acStack_58,"%s%d.json","/tmp/local_map/",param_2);
            pFVar3 = fopen(acStack_58,"w");
            if (pFVar3 != (FILE *)0x0) {
              fwrite(pcVar23,sVar4,1,pFVar3);
              fclose(pFVar3);
              free(__s);
              free(__dest);
              free(pcVar23);
              return;
            }
            sys_log(2,"parse_totol_map_data fopen error");
            free(__dest);
            goto LAB_0001e2e0;
          }
          pfVar10 = malloc(iVar19 << 3);
          if (pfVar10 != (float *)0x0) {
            pfVar11 = malloc(iVar19 << 3);
            if (pfVar11 != (float *)0x0) {
              pfVar18 = pfVar10;
              pfVar21 = (float *)(__dest + 4);
              iVar8 = 0;
              pfVar22 = pfVar11;
              while( true ) {
                if (iVar19 <= iVar8) break;
                fVar27 = *pfVar21;
                fVar25 = pfVar21[3];
                *pfVar18 = fVar27 * 20.0;
                fVar28 = pfVar21[2];
                pfVar18[1] = fVar28 * 20.0;
                fVar26 = pfVar21[1];
                *pfVar22 = -fVar26 * 20.0;
                pfVar22[1] = -fVar25 * 20.0;
                sys_log(1,"api virtual wall[%d]: [(%.2f, %.2f), (%.2f, %.2f)]",iVar8,pfVar18 + 2,
                        (double)fVar27,(double)-fVar26,(double)fVar28,(double)-fVar25);
                pfVar18 = pfVar18 + 2;
                pfVar21 = pfVar21 + 5;
                iVar8 = iVar8 + 1;
                pfVar22 = pfVar22 + 2;
              }
              uVar7 = cJSON_CreateFloatArray(pfVar10,iVar19 << 1);
              cJSON_AddItemToObject(uVar6,"laser_wall_line_x",uVar7);
              uVar7 = cJSON_CreateFloatArray(pfVar11,iVar19 << 1);
              cJSON_AddItemToObject(uVar6,"laser_wall_line_y",uVar7);
              free(pfVar10);
              free(pfVar11);
              goto LAB_0001e4f2;
            }
            free(pfVar10);
          }
          sys_log(3,"api send_position: malloc ERROR!");
        }
        pcVar23 = __dest;
        goto LAB_0001e2e0;
      }
      sys_log(3,"prase send_map: malloc ERROR!send_map = %d",0);
    }
  }
  else {
    sys_log(3,"file check ERROR! ret = %d, crc = %d",uVar5);
    fclose(pFVar3);
  }
  pcVar23 = __s;
LAB_0001e2e0:
  free(pcVar23);
  return;
}

