
int wifi_app_voice_volume_set(int percent)

{
  uchar enable;
  int iVar1;
  undefined3 in_r1;
  uint va0;
  undefined4 uStack_14;
  
  uStack_14 = CONCAT13((char)percent,in_r1);
  iVar1 = __aeabi_idiv(percent,10);
  if (10 < iVar1) {
    sys_log(3,"voice percent ERROR, %d",percent);
    return 0;
  }
  va0 = iVar1 + 0x35U & 0xff;
  if (percent == 0) {
    if (va0 != 0x35) goto LAB_0001bb34;
    enable = '\0';
  }
  else {
    if (va0 == 0x35) {
      va0 = 0x36;
    }
    if (DAT_00049d90 != '\0') goto LAB_0001bb34;
    enable = '\x01';
  }
  wifi_app_voice_enable_set(enable);
LAB_0001bb34:
  sys_shell("tinymix set 1 %d",va0);
  sys_shell("sed -i \'s/^VOLUME=.*/VOLUME=%d/\' %s",va0,"/root/etc/init.d/S00voice");
  DAT_00049d91 = (undefined1)va0;
  DAT_00049d92 = uStack_14._3_1_;
  send_packet('\"',(void *)((int)&uStack_14 + 3),1);
  sys_log(1,"set voice volume: %d-%d",uStack_14 >> 0x18,va0);
  return 0;
}

