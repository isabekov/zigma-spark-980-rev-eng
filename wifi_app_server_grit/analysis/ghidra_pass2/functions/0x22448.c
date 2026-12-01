
undefined4 send_voice_config(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  cJSON *object;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint in_fpscr;
  double number;
  undefined4 local_4c;
  undefined4 auStack_48 [15];
  
  if (param_1 == 0x3c) {
    puVar3 = &local_4c;
    puVar5 = param_2;
    do {
      puVar6 = puVar5 + 2;
      uVar1 = puVar5[1];
      *puVar3 = *puVar5;
      puVar3[1] = uVar1;
      puVar3 = puVar3 + 2;
      puVar5 = puVar6;
    } while (puVar6 != param_2 + 0xe);
    *puVar3 = *puVar6;
    object = wifi_app_json_new();
    iVar2 = wifi_app_voice_enable_get();
    if (iVar2 == 0) {
      pcVar4 = "Off";
    }
    else {
      pcVar4 = "On";
    }
    cJSON_AddStringToObject(object,"VoiceSwitch",pcVar4);
    number = BITCAST(double, VCVT_U32_TO_F64((uint)local_4c._2_1_,(byte)(in_fpscr >> 0x16) & 3));
    cJSON_AddNumberToObject(object,"Volume",number);
    pcVar4 = cJSON_PrintUnformatted(object);
    send_msg_to_wifi_app(4,pcVar4);
    free(pcVar4);
    cJSON_Delete(object);
    uVar1 = 0;
  }
  else {
    sys_log(3,"data size ERROR");
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

