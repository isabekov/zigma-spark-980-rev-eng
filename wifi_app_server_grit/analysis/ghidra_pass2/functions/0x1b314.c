
undefined4 receive_extra_data_from_hoslam_app(undefined4 *param_1,undefined4 *param_2)

{
  key_t __key;
  key_t kVar1;
  int va1;
  int *piVar2;
  char *pcVar3;
  void *__dest;
  char *fmt;
  undefined4 uVar4;
  
  if (DAT_00049d74 == (void *)0x0) {
    __key = ftok("/",0x13);
    kVar1 = ftok("/",0x12);
    DAT_00049d78 = sys_sem_create(kVar1,2);
    if ((DAT_00049d78 == -1) && (DAT_00049d78 = sys_sem_get(kVar1,2), DAT_00049d78 == -1)) {
      return 0xffffffff;
    }
    va1 = shmget(__key,0x8000,0x3b6);
    if (va1 == -1) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      fmt = "shmget: %s";
    }
    else {
      sys_log(0,"recv_extra_data shm: key=0x%08x id=%d",__key,va1);
      DAT_00049d74 = shmat(va1,(void *)0x0,0);
      if (DAT_00049d74 != (void *)0xffffffff) goto LAB_0001b3b2;
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      fmt = "receive_extra_data_from_hoslam_app: %s";
    }
    uVar4 = 0xffffffff;
    sys_log(3,fmt,pcVar3);
  }
  else {
LAB_0001b3b2:
    sys_sem_wait(DAT_00049d78,1);
    __dest = malloc(0x8000);
    if (__dest == (void *)0x0) {
      sys_log(3,"malloc ERROR!!");
    }
    else {
      memcpy(__dest,DAT_00049d74,0x8000);
      *param_1 = __dest;
      *param_2 = 0x8000;
    }
    sys_sem_signal(DAT_00049d78,0);
    uVar4 = 0;
  }
  return uVar4;
}

