
undefined4 wifi_app_msg_parse(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = cJSON_Parse(param_2);
  if (iVar1 == 0) {
    sys_log(3,"msg is not json string!!");
  }
  else {
    iVar2 = cJSON_GetObjectItem(iVar1,"ProtocolVersion");
    if (((iVar2 != 0) && (*(int *)(iVar2 + 0xc) == 0x10)) &&
       (iVar2 = strcmp(*(char **)(iVar2 + 0x10),"1.0"), iVar2 == 0)) {
      iVar2 = 0;
      do {
        if (param_1 == *(int *)(&DAT_0002c1ac + iVar2 * 8)) {
          uVar3 = (**(code **)(&DAT_0002c1b0 + iVar2 * 8))(iVar1);
          goto LAB_000222c6;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != 0xd);
      uVar3 = 0xffffffff;
LAB_000222c6:
      cJSON_Delete(iVar1);
      return uVar3;
    }
  }
  return 0xffffffff;
}

