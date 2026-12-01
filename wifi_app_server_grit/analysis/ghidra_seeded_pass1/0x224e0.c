
undefined4 FUN_000224e0(undefined4 param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  void *__ptr;
  char *pcVar2;
  undefined4 uVar3;
  uint uVar4;
  uint in_fpscr;
  undefined8 uVar5;
  
  uVar1 = FUN_000222f8();
  uVar4 = *param_2;
  if (uVar4 == 4) {
    if (param_2[1] != 3) goto LAB_0002252e;
    pcVar2 = "YGclient";
LAB_0002254a:
    cJSON_AddStringToObject(uVar1,"InstallationObject",pcVar2);
    uVar5 = VectorUnsignedToFloat(param_2[2],(byte)(in_fpscr >> 0x16) & 3);
    cJSON_AddNumberToObject((int)uVar5,uVar1,"InstallationPercentage");
  }
  else {
    if (uVar4 < 5) {
      if (uVar4 == 0) goto LAB_0002252e;
LAB_000224f4:
      if (param_2[1] != 3) goto LAB_0002252e;
      pcVar2 = "Firmware";
      goto LAB_0002254a;
    }
    if (uVar4 == 5) goto LAB_000224f4;
    if (uVar4 != 0xff) goto LAB_0002252e;
    uVar4 = param_2[1];
    if (uVar4 == 5) {
      uVar3 = 0;
    }
    else {
      if (uVar4 != 4) goto LAB_0002252e;
      uVar3 = 1;
    }
    cJSON_AddBoolToObject(uVar1,"InstallationFinished",uVar3,uVar4,param_4);
  }
  __ptr = (void *)cJSON_PrintUnformatted(uVar1);
  send_msg_to_wifi_app(3,__ptr);
  free(__ptr);
LAB_0002252e:
  cJSON_Delete(uVar1);
  return 0;
}

