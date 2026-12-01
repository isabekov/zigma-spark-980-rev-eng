
undefined4 wifi_fault_check(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined1 auStack_30 [32];
  
  iVar2 = DAT_00049c40;
  if (DAT_00049c40 == 0) {
    iVar1 = sys_get_mac(auStack_30,0x20);
    if (iVar1 < 1) {
      sys_log(3,"inform_wifi_state: wifi FAULT");
      uVar5 = 1;
      inform_wifi_state(6);
      DAT_00049c40 = 1;
    }
    else {
      uVar5 = 0;
      if (param_1 != 0) {
        if (param_1 == 4) {
          if (DAT_000499f8 != 0) {
            return 0;
          }
          iVar2 = sys_timer_create(30000,0x17d45);
          if (iVar2 != 0) {
            iVar1 = sys_timer_start();
            if (iVar1 == -1) {
              sys_timer_delete(iVar2);
              return 0;
            }
            sys_log(1,"start wifi fault check timer");
            DAT_000499f8 = iVar2;
            return 0;
          }
          pcVar4 = "sys_timer_create wifi_check_timer ERROR";
          uVar3 = 3;
        }
        else {
          if (param_1 != 5) {
            return 0;
          }
          if (DAT_000499f8 == 0) {
            return 0;
          }
          sys_timer_delete();
          DAT_000499f8 = iVar2;
          uVar3 = 1;
          pcVar4 = "stop wifi fault check timer";
        }
        sys_log(uVar3,pcVar4);
      }
    }
  }
  else {
    uVar5 = 1;
  }
  return uVar5;
}

