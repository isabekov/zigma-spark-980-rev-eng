
int * sys_shmfifo_create(key_t param_1,size_t param_2,undefined4 param_3,undefined4 param_4)

{
  int *__ptr;
  int __shmid;
  int *piVar1;
  char *pcVar2;
  char *__format;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  __ptr = malloc(0x18);
  __shmid = shmget(param_1,0,0);
  if (__shmid == -1) {
    __shmid = shmget(param_1,param_2,0x3b6);
    if (__shmid == -1) {
      piVar1 = __errno_location();
      pcVar2 = strerror(*piVar1);
      __format = "shmfifo shmget ERROR: %s";
      goto LAB_0001a93a;
    }
    piVar1 = shmat(__shmid,(void *)0x0,0);
    if (piVar1 != (int *)0x0) {
      iVar6 = param_2 - 0x18;
      if (iVar6 < 0x8000) {
        uVar3 = 1;
        iVar4 = iVar6;
      }
      else {
        uVar3 = FUN_00026cb0(param_2 + 0x7fe6,0x7fff);
        if ((uVar3 & 3) != 0) {
          uVar7 = uVar3 + 3;
          if ((int)uVar7 < 0) {
            uVar7 = uVar3 + 6;
          }
          uVar3 = uVar7 & 0xfffffffc;
        }
        iVar4 = FUN_00026cb0(iVar6,uVar3);
        iVar6 = iVar4 * uVar3;
      }
      __ptr[1] = (int)piVar1;
      *piVar1 = iVar6;
      piVar1[1] = iVar6;
      piVar1[2] = 0;
      piVar1[3] = 0;
      piVar1[4] = 0;
      piVar1[5] = uVar3;
      __ptr[2] = (int)(piVar1 + 6);
      *__ptr = __shmid;
      __ptr[3] = (int)(piVar1 + 6) + iVar6 + -1;
      __ptr[4] = 0;
      iVar5 = sys_sem_array_create(param_1,3);
      __ptr[5] = iVar5;
      sys_sem_array_init(iVar5,0,1);
      sys_sem_array_init(__ptr[5],1,iVar4);
      sys_sem_array_init(__ptr[5],2,0);
      pcVar2 = "create shmfifo: shmid=%d, free=%d";
      goto LAB_0001a9f4;
    }
  }
  else {
    piVar1 = shmat(__shmid,(void *)0x0,0);
    if (piVar1 != (int *)0x0) {
      iVar6 = *piVar1;
      __ptr[2] = (int)(piVar1 + 6);
      __ptr[1] = (int)piVar1;
      *__ptr = __shmid;
      __ptr[3] = (int)(piVar1 + 6) + iVar6 + -1;
      __ptr[4] = 0;
      iVar6 = sys_sem_array_get(param_1,3,iVar6 + -1,0,param_4);
      __ptr[5] = iVar6;
      pcVar2 = "get shmfifo: shmid=%d, free=%d";
      iVar6 = *(int *)(__ptr[1] + 4);
LAB_0001a9f4:
      printf(pcVar2,__shmid,iVar6);
      return __ptr;
    }
  }
  piVar1 = __errno_location();
  pcVar2 = strerror(*piVar1);
  __format = "shmfifo shmat ERROR: %s";
LAB_0001a93a:
  printf(__format,pcVar2);
  free(__ptr);
  return (int *)0x0;
}

