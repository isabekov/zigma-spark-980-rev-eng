
undefined4 send_installation_progress(undefined4 param_1,uint *param_2)

{
  cJSON *object;
  char *pcVar1;
  cJSON_bool boolean;
  uint uVar2;
  uint in_fpscr;
  double number;
  
  object = wifi_app_json_new();
  uVar2 = *param_2;
  if (uVar2 == 4) {
    if (param_2[1] != 3) goto LAB_0002252e;
    pcVar1 = "YGclient";
LAB_0002254a:
    cJSON_AddStringToObject(object,"InstallationObject",pcVar1);
    number = BITCAST(double, VCVT_U32_TO_F64(param_2[2],(byte)(in_fpscr >> 0x16) & 3));
    cJSON_AddNumberToObject(object,"InstallationPercentage",number);
  }
  else {
    if (uVar2 < 5) {
      if (uVar2 == 0) goto LAB_0002252e;
LAB_000224f4:
      if (param_2[1] != 3) goto LAB_0002252e;
      pcVar1 = "Firmware";
      goto LAB_0002254a;
    }
    if (uVar2 == 5) goto LAB_000224f4;
    if (uVar2 != 0xff) goto LAB_0002252e;
    if (param_2[1] == 5) {
      boolean = 0;
    }
    else {
      if (param_2[1] != 4) goto LAB_0002252e;
      boolean = 1;
    }
    cJSON_AddBoolToObject(object,"InstallationFinished",boolean);
  }
  pcVar1 = cJSON_PrintUnformatted(object);
  send_msg_to_wifi_app(3,pcVar1);
  free(pcVar1);
LAB_0002252e:
  cJSON_Delete(object);
  return 0;
}

