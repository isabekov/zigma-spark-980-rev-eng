
char * send_map_to_wifi_app(char *param_1)

{
  char *__dest;
  int *piVar1;
  char *pcVar2;
  key_t __key;
  key_t kVar3;
  int iVar4;
  char *pcVar5;
  
  if (DAT_0003f5f4 == (char *)0xffffffff) {
    __key = ftok("/",3);
    kVar3 = ftok("/",4);
    DAT_0003f5f8 = sys_sem_create(kVar3,2);
    if ((DAT_0003f5f8 == -1) && (DAT_0003f5f8 = sys_sem_get(kVar3,2), DAT_0003f5f8 == -1)) {
      return (char *)0xffffffff;
    }
    iVar4 = sys_sem_init(DAT_0003f5f8,0,1);
    if (iVar4 == -1) {
      return (char *)0xffffffff;
    }
    iVar4 = sys_sem_init(DAT_0003f5f8,1,0);
    if (iVar4 == -1) {
      return (char *)0xffffffff;
    }
    __dest = (char *)shmget(__key,0x32000,0x3b6);
    DAT_0003f5f4 = __dest;
    if (__dest != (char *)0xffffffff) {
      sys_log(0,"send_map shm: key=0x%08x id=%d",__key,__dest);
      if (param_1 == (char *)0x0) {
        return (char *)0x0;
      }
      goto LAB_0001b162;
    }
  }
  else {
LAB_0001b162:
    __dest = shmat((int)DAT_0003f5f4,(void *)0x0,0);
    if (__dest != (char *)0xffffffff) {
      sys_sem_wait(DAT_0003f5f8,0);
      strncpy(__dest,param_1,0x32000);
      sys_sem_signal(DAT_0003f5f8,1);
      iVar4 = shmdt(__dest);
      if (iVar4 != -1) {
        return (char *)0x0;
      }
      piVar1 = __errno_location();
      pcVar2 = strerror(*piVar1);
      pcVar5 = "shmdt: %s";
      __dest = (char *)0xffffffff;
      goto LAB_0001b180;
    }
  }
  piVar1 = __errno_location();
  pcVar2 = strerror(*piVar1);
  pcVar5 = "send_map_to_wifi_app: %s";
LAB_0001b180:
  sys_log(3,pcVar5,pcVar2);
  return __dest;
}

