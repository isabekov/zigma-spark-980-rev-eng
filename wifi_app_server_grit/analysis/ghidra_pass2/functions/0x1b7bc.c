
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * wifi_app_voice_mgr(void *arg)

{
  dirent **ppdVar1;
  int iVar2;
  int iVar3;
  uint *__ptr;
  int *piVar4;
  char *pcVar5;
  uint uVar6;
  dirent **local_a4;
  char acStack_a0 [128];
  
  iVar2 = pthread_mutex_init((pthread_mutex_t *)&DAT_00049dd4,(pthread_mutexattr_t *)0x0);
  if (iVar2 == 0) {
    DAT_00049dd0 = sys_queue_create(5);
    if (DAT_00049dd0 != (sys_queue_t *)0x0) {
      pcVar5 = getenv("GPIO_AUDIO_PA_380");
      if (pcVar5 == (char *)0x0) {
        iVar2 = 0x23;
      }
      else {
        iVar2 = atoi(pcVar5);
        if (iVar2 < 1) {
          iVar2 = 0x23;
        }
      }
      DAT_0003f60c = iVar2;
      pcVar5 = getenv("BOARD_MODEL");
      if ((pcVar5 == (char *)0x0) && (iVar3 = access("/sys/class/gpio/gpio147/value",4), iVar3 == 0)
         ) {
        DAT_0003f608 = 0x93;
      }
      else {
        DAT_0003f608 = 0xffffffff;
      }
      sys_shell("echo %d > /sys/class/gpio/export 2>/dev/null",iVar2);
      sys_shell("echo out > /sys/class/gpio/gpio%d/direction",DAT_0003f60c);
      sys_shell("echo 0 > /sys/class/gpio/gpio%d/value",DAT_0003f60c);
      _DAT_00049d94 = 0;
      DAT_00049d90 = '\x01';
      DAT_00049d93 = -1;
      iVar2 = access("/root/etc/init.d/S00voice",4);
      if (iVar2 == 0) {
        uVar6 = sys_shell_result_to_int("/root/etc/init.d/S00voice volume");
        sys_log(1,"get volume from file: %d",uVar6);
        if (10 < uVar6 - 0x35) {
          uVar6 = 0x3f;
          sys_shell("sed -i \'s/^VOLUME=.*/VOLUME=%d/\' %s",0x3f,"/root/etc/init.d/S00voice");
        }
      }
      else {
        uVar6 = 0xffffffff;
        sys_log(3,"access S00voice FAILED");
      }
      DAT_00049d91 = (undefined1)uVar6;
      if ((uVar6 & 0xff) == 0xff) {
        uVar6 = 0x4e;
      }
      else {
        uVar6 = (uVar6 - 0x35) * 10 & 0xff;
      }
      DAT_00049d92 = (byte)uVar6;
      if (uVar6 == 0) {
        DAT_00049d90 = '\0';
      }
      sys_cat_file("/root/voice/version",&DAT_00049d98,0x10);
      sys_log(1,"get voice version from file: %s-%s","/root/voice/version",&DAT_00049d98);
      voice_uuid_get("/root/voice/uuid",&DAT_00049d98,&DAT_00049da8);
      sys_log(1,"voice volume percent: %d",(uint)DAT_00049d92);
LAB_0001b8b4:
      do {
        do {
          while( true ) {
            usleep(50000);
            pthread_mutex_lock((pthread_mutex_t *)&DAT_00049dd4);
            iVar2 = sys_queue_is_empty(DAT_00049dd0);
            if (iVar2 == 0) break;
            if ((((DAT_00049d93 == -1) && (iVar2 = sys_is_process_exist("madplay"), iVar2 == 0)) &&
                (iVar2 = sys_is_process_exist("tinyplay"), iVar2 == 0)) || (DAT_00049d93 == '\x01'))
            {
              FUN_0001b608();
            }
LAB_0001b8e6:
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_00049dd4);
          }
          if ((DAT_00049d93 == -1) &&
             ((iVar2 = sys_is_process_exist("madplay"), iVar2 == 1 ||
              (iVar2 = sys_is_process_exist("tinyplay"), iVar2 == 1)))) goto LAB_0001b8e6;
          __ptr = sys_queue_pop_head(DAT_00049dd0);
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_00049dd4);
        } while (__ptr == (uint *)0x0);
        _DAT_00049d94 = *__ptr;
        free(__ptr);
      } while (DAT_00049d90 == '\0');
      uVar6 = _DAT_00049d94 & 0xffff;
      DAT_00049dcc = uVar6;
      iVar2 = scandir("/root/voice",&local_a4,FUN_0001b640 + 1,alphasort);
      if (iVar2 < 0) {
        piVar4 = __errno_location();
        pcVar5 = strerror(*piVar4);
        sys_log(3,"get voice file failed, %s",pcVar5);
      }
      else if (iVar2 != 0) {
        sprintf(acStack_a0,"%s/%s","/root/voice",(*local_a4)->d_name);
        iVar3 = 0;
        do {
          ppdVar1 = local_a4 + iVar3;
          iVar3 = iVar3 + 1;
          free(*ppdVar1);
        } while (iVar3 < iVar2);
        free(local_a4);
        sys_log(1,"wifi_app_voice_player: %d",uVar6);
        pcVar5 = __xpg_basename(acStack_a0);
        pcVar5 = strrchr(pcVar5,0x2e);
        iVar2 = strncmp(pcVar5,".mp3",4);
        if (iVar2 == 0) {
          FUN_0001b5b4();
          pcVar5 = "madplay -q %s";
        }
        else {
          iVar2 = strncmp(pcVar5,".wav",4);
          if (iVar2 != 0) {
            sys_log(3,"unsuport voice file!");
            goto LAB_0001b8b4;
          }
          FUN_0001b5b4();
          pcVar5 = "tinyplay %s";
        }
        sys_shell(pcVar5,acStack_a0);
        goto LAB_0001b8b4;
      }
      sys_log(3,"cannot find voice file name, %d",uVar6);
      goto LAB_0001b8b4;
    }
    pcVar5 = "creat voice_player_queue ERROR";
    DAT_00049dd0 = (sys_queue_t *)0x0;
  }
  else {
    pcVar5 = "init voice_player_mutex error";
  }
  sys_log(3,pcVar5);
  return (void *)0x0;
}

