
undefined4
wifi_app_voice_volume_set(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 local_11;
  
  iVar1 = FUN_00026cb0(param_1,10,param_3,param_4,param_1);
  if (10 < iVar1) {
    sys_log(3,"voice percent ERROR, %d",param_1);
    return 0;
  }
  uVar3 = iVar1 + 0x35U & 0xff;
  if (param_1 == 0) {
    if (uVar3 != 0x35) goto LAB_0001bb34;
    uVar2 = 0;
  }
  else {
    if (uVar3 == 0x35) {
      uVar3 = 0x36;
    }
    if (DAT_00049d90 != '\0') goto LAB_0001bb34;
    uVar2 = 1;
  }
  wifi_app_voice_enable_set(uVar2);
LAB_0001bb34:
  sys_shell("tinymix set 1 %d",uVar3);
  sys_shell("sed -i \'s/^VOLUME=.*/VOLUME=%d/\' %s",uVar3,"/root/etc/init.d/S00voice");
  DAT_00049d91 = (undefined1)uVar3;
  DAT_00049d92 = (char)param_1;
  send_packet(0x22,&local_11,1);
  sys_log(1,"set voice volume: %d-%d",(char)param_1,uVar3);
  return 0;
}

