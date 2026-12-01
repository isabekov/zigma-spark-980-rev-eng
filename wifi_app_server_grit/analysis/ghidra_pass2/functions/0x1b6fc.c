
undefined4 wifi_app_voice_play(undefined2 param_1,int param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 *item;
  char *fmt;
  undefined4 uVar2;
  
  if (DAT_00049dd0 == (sys_queue_t *)0x0) {
    while (DAT_00049dd0 == (sys_queue_t *)0x0) {
      sleep(1);
    }
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00049dd4);
  if ((param_2 != 0) && (iVar1 = sys_queue_is_empty(DAT_00049dd0), iVar1 == 0)) {
    sys_queue_clear(DAT_00049dd0);
    sys_log(1,"clear voice queue");
  }
  iVar1 = sys_queue_is_full(DAT_00049dd0);
  if (iVar1 == 0) {
    item = malloc(4);
    if (item != (undefined2 *)0x0) {
      *item = param_1;
      item[1] = param_3;
      sys_queue_push_tail(DAT_00049dd0,item);
      uVar2 = 0;
      if ((param_2 != 0) && (DAT_00049d93 == '\x01')) {
        sys_log(1,"quit voice player");
        sys_shell("tinymix set 2 0");
        sys_shell("killall -9 madplay tinyplay 2>/dev/nul");
        sys_shell("tinymix set 2 1");
      }
      goto LAB_0001b74c;
    }
    fmt = "malloc ERROR";
  }
  else {
    fmt = "voice_player_queue is full";
  }
  uVar2 = 0xffffffff;
  sys_log(3,fmt);
LAB_0001b74c:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00049dd4);
  return uVar2;
}

