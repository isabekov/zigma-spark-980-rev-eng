
undefined4 FUN_00022448(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  void *__ptr;
  undefined4 *puVar3;
  undefined *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint in_fpscr;
  undefined8 uVar7;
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
    uVar1 = FUN_000222f8();
    iVar2 = wifi_app_voice_enable_get();
    if (iVar2 == 0) {
      puVar4 = &DAT_0002cb61;
    }
    else {
      puVar4 = &DAT_0002cb5e;
    }
    cJSON_AddStringToObject(uVar1,"VoiceSwitch",puVar4);
    uVar7 = VectorUnsignedToFloat((uint)local_4c._2_1_,(byte)(in_fpscr >> 0x16) & 3);
    cJSON_AddNumberToObject((int)uVar7,uVar1,"Volume");
    __ptr = (void *)cJSON_PrintUnformatted(uVar1);
    send_msg_to_wifi_app(4,__ptr);
    free(__ptr);
    cJSON_Delete(uVar1);
    uVar1 = 0;
  }
  else {
    sys_log(3,"data size ERROR");
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

