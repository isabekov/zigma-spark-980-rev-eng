// rea decompile_all
// name: wifi_app_factory_wifi_connection_test
// address: 0x19360
// body: available
// range: 0x19360-0x194d9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 wifi_app_factory_wifi_connection_test(char *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  FILE *__stream;
  undefined4 uVar4;
  int iVar5;
  undefined4 unaff_r5;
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
  }
  else {
    memset(acStack_118,0,0x40);
    memset(local_d8,0,0x40);
    strncpy(acStack_118,param_1,0x40);
    iVar5 = 0x15;
    strncpy(local_d8,param_2,0x40);
    sys_log(1,"wifi_app_factory_wifi_connection_test: ssid=%s, password=%s",acStack_118,local_d8);
    FUN_000192c8();
    while (iVar5 = iVar5 + -1, iVar5 != 0) {
      unaff_r6 = sys_get_ip(acStack_138);
      if (unaff_r6 == 0) goto LAB_000193e0;
      sleep(1);
    }
    if (unaff_r6 < 0) {
      sys_log(3,"wifi_app_factory_wifi_connection_test: wlan is not ready");
      uVar4 = 0;
    }
    else {
LAB_000193e0:
      iVar5 = sys_shell_result_to_int
                        ("iwlist %s scanning | grep -w \"%s\" | wc -l","wlan0",acStack_118);
      if (iVar5 < 1) {
        sys_log(2,"wifi_app_factory_wifi_connection_test: ap not found, ret=%d");
        uVar4 = 1;
      }
      else {
        sys_get_ip(acStack_138);
        sys_log(1,"wifi_app_factory_wifi_connection_test: wifi connecting");
        if (local_d8[0] == '\0') {
          pcVar3 = acStack_118;
          pcVar1 = "iwconfig %s essid \"%s\"";
        }
        else {
          sys_shell("wpa_passphrase \"%s\" \"%s\" > %s",acStack_118,local_d8,
                    "/tmp/wpa_supplicant.conf");
          pcVar3 = "/tmp/wpa_supplicant.conf";
          pcVar1 = "wpa_supplicant -Dnl80211 -B -i%s -c%s";
        }
        iVar5 = 0x29;
        sys_shell(pcVar1,"wlan0",pcVar3);
        sys_shell("udhcpc -i %s -s \"%s\" &","wlan0","/root/etc/udhcpc.script");
        while (iVar5 = iVar5 + -1, iVar5 != 0) {
          sys_get_ip(acStack_128);
          iVar2 = strcmp(acStack_128,acStack_138);
          if (iVar2 != 0) {
            __stream = popen("iwconfig wlan0","r");
            if (__stream == (FILE *)0x0) {
              uVar4 = 3;
              goto LAB_000193c8;
            }
            memset(acStack_98,0,0x80);
            goto LAB_00019470;
          }
          sleep(1);
        }
        sys_log(3,"wifi_app_factory_wifi_connection_test: wifi connect error");
        uVar4 = 2;
      }
    }
LAB_000193c8:
    FUN_0001931c(0,uVar4);
  }
  return 0xffffffff;
  while (pcVar3 = strstr(acStack_98,"Quality="), pcVar3 == (char *)0x0) {
LAB_00019470:
    pcVar3 = fgets(acStack_98,0x80,__stream);
    if (pcVar3 == (char *)0x0) goto LAB_000194aa;
  }
  local_140 = 0;
  local_13c = 0;
  __isoc99_sscanf(pcVar3 + 8,"%d/%d",&local_140,&local_13c);
  unaff_r5 = FUN_00026cb0(local_140 * 100,local_13c + 1);
LAB_000194aa:
  pclose(__stream);
  sys_log(1,"wifi_app_factory_wifi_connection_test: RSSI=%d",unaff_r5);
  FUN_0001931c(1,unaff_r5);
  return 0;
}

