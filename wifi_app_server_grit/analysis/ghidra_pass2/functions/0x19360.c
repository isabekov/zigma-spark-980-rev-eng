
undefined4 wifi_app_factory_wifi_connection_test(char *param_1,char *param_2)

{
  char *fmt;
  int iVar1;
  char *pcVar2;
  FILE *__stream;
  uchar b;
  int iVar3;
  int unaff_r5;
  int unaff_r6;
  int local_140;
  int local_13c;
  char acStack_138 [16];
  char acStack_128 [16];
  char acStack_118 [64];
  char local_d8 [64];
  char acStack_98 [132];
  
  if ((param_1 == (char *)0x0) || (param_2 == (char *)0x0)) {
    sys_log(3,"para error");
    return 0xffffffff;
  }
  memset(acStack_118,0,0x40);
  memset(local_d8,0,0x40);
  strncpy(acStack_118,param_1,0x40);
  iVar3 = 0x15;
  strncpy(local_d8,param_2,0x40);
  sys_log(1,"wifi_app_factory_wifi_connection_test: ssid=%s, password=%s",acStack_118,local_d8);
  FUN_000192c8();
  while (iVar3 = iVar3 + -1, iVar3 != 0) {
    unaff_r6 = sys_get_ip(acStack_138);
    if (unaff_r6 == 0) goto LAB_000193e0;
    sleep(1);
  }
  if (unaff_r6 < 0) {
    sys_log(3,"wifi_app_factory_wifi_connection_test: wlan is not ready");
    b = '\0';
  }
  else {
LAB_000193e0:
    iVar3 = sys_shell_result_to_int
                      ("iwlist %s scanning | grep -w \"%s\" | wc -l","wlan0",acStack_118);
    if (iVar3 < 1) {
      sys_log(2,"wifi_app_factory_wifi_connection_test: ap not found, ret=%d",iVar3);
      b = '\x01';
    }
    else {
      sys_get_ip(acStack_138);
      sys_log(1,"wifi_app_factory_wifi_connection_test: wifi connecting");
      if (local_d8[0] == '\0') {
        pcVar2 = acStack_118;
        fmt = "iwconfig %s essid \"%s\"";
      }
      else {
        sys_shell("wpa_passphrase \"%s\" \"%s\" > %s",acStack_118,local_d8,
                  "/tmp/wpa_supplicant.conf");
        pcVar2 = "/tmp/wpa_supplicant.conf";
        fmt = "wpa_supplicant -Dnl80211 -B -i%s -c%s";
      }
      iVar3 = 0x29;
      sys_shell(fmt,"wlan0",pcVar2);
      sys_shell("udhcpc -i %s -s \"%s\" &","wlan0","/root/etc/udhcpc.script");
      while (iVar3 = iVar3 + -1, iVar3 != 0) {
        sys_get_ip(acStack_128);
        iVar1 = strcmp(acStack_128,acStack_138);
        if (iVar1 != 0) {
          __stream = popen("iwconfig wlan0","r");
          if (__stream != (FILE *)0x0) {
            memset(acStack_98,0,0x80);
            goto LAB_00019470;
          }
          b = '\x03';
          goto LAB_000193c8;
        }
        sleep(1);
      }
      sys_log(3,"wifi_app_factory_wifi_connection_test: wifi connect error");
      b = '\x02';
    }
  }
LAB_000193c8:
  factory_report_grit('\0',b);
  return 0xffffffff;
  while (pcVar2 = strstr(acStack_98,"Quality="), pcVar2 == (char *)0x0) {
LAB_00019470:
    pcVar2 = fgets(acStack_98,0x80,__stream);
    if (pcVar2 == (char *)0x0) goto LAB_000194aa;
  }
  local_140 = 0;
  local_13c = 0;
  __isoc99_sscanf(pcVar2 + 8,"%d/%d",&local_140,&local_13c);
  unaff_r5 = __aeabi_idiv(local_140 * 100,local_13c + 1);
LAB_000194aa:
  pclose(__stream);
  sys_log(1,"wifi_app_factory_wifi_connection_test: RSSI=%d",unaff_r5);
  factory_report_grit('\x01',(uchar)unaff_r5);
  return 0;
}

