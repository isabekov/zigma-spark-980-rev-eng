
undefined4 send_extra_data_to_hoslam_app(void *param_1,size_t param_2)

{
  key_t __key;
  key_t kVar1;
  int __shmid;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 uVar5;
  
  if (DAT_00049d7c == (void *)0x0) {
    __key = ftok("/",0x11);
    kVar1 = ftok("/",0x10);
    DAT_00049d80 = sys_sem_create(kVar1,2);
    if ((DAT_00049d80 == -1) && (DAT_00049d80 = sys_sem_get(kVar1,2), DAT_00049d80 == -1)) {
      return 0xffffffff;
    }
    __shmid = shmget(__key,0x8000,0x3b6);
    if (__shmid == -1) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      pcVar4 = "shmget: %s";
    }
    else {
      sys_log(0,"recv_extra_data shm: key=0x%08x id=%d",__key,__shmid);
      DAT_00049d7c = shmat(__shmid,(void *)0x0,0);
      if (DAT_00049d7c != (void *)0xffffffff) goto LAB_0001b4a6;
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      pcVar4 = "receive_extra_data_from_hoslam_app: %s";
    }
    uVar5 = 0xffffffff;
    sys_log(3,pcVar4,pcVar3);
  }
  else {
LAB_0001b4a6:
    if ((int)param_2 < 0x8001) {
      sys_sem_wait(DAT_00049d80,0);
      uVar5 = 0;
      memcpy(DAT_00049d7c,param_1,param_2);
      sys_sem_signal(DAT_00049d80,1);
    }
    else {
      sys_log(3,"send_extra_data_to_hoslam_app: len ERROR");
      uVar5 = 0xffffffff;
    }
  }
  return uVar5;
}

