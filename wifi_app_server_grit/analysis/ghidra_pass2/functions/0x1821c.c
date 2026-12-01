
undefined4 wifi_fault_check(int param_1)

{
  int iVar1;
  sys_timer_t *psVar2;
  char *fmt;
  undefined4 uVar3;
  undefined1 auStack_30 [32];
  
  psVar2 = DAT_00049c40;
  if (DAT_00049c40 == (sys_timer_t *)0x0) {
    iVar1 = sys_get_mac(auStack_30,0x20);
    if (iVar1 < 1) {
      sys_log(3,"inform_wifi_state: wifi FAULT");
      uVar3 = 1;
      inform_wifi_state(6);
      DAT_00049c40 = (sys_timer_t *)0x1;
    }
    else {
      uVar3 = 0;
      if (param_1 != 0) {
        if (param_1 == 4) {
          if (DAT_000499f8 != (sys_timer_t *)0x0) {
            return 0;
          }
          psVar2 = sys_timer_create(30000,FUN_00017d44 + 1);
          if (psVar2 != (sys_timer_t *)0x0) {
            iVar1 = sys_timer_start(psVar2);
            if (iVar1 == -1) {
              sys_timer_delete(psVar2);
              return 0;
            }
            sys_log(1,"start wifi fault check timer");
            DAT_000499f8 = psVar2;
            return 0;
          }
          fmt = "sys_timer_create wifi_check_timer ERROR";
          iVar1 = 3;
        }
        else {
          if (param_1 != 5) {
            return 0;
          }
          if (DAT_000499f8 == (sys_timer_t *)0x0) {
            return 0;
          }
          sys_timer_delete(DAT_000499f8);
          DAT_000499f8 = psVar2;
          iVar1 = 1;
          fmt = "stop wifi fault check timer";
        }
        sys_log(iVar1,fmt);
      }
    }
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}

