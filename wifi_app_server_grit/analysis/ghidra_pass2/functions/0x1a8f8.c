
void * sys_shmfifo_create(int key,uint size)

{
  int *__ptr;
  int __shmid;
  int *piVar1;
  char *pcVar2;
  char *__format;
  uint b;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  __ptr = malloc(0x18);
  __shmid = shmget(key,0,0);
  if (__shmid == -1) {
    __shmid = shmget(key,size,0x3b6);
    if (__shmid == -1) {
      piVar1 = __errno_location();
      pcVar2 = strerror(*piVar1);
      __format = "shmfifo shmget ERROR: %s";
      goto LAB_0001a93a;
    }
    piVar1 = shmat(__shmid,(void *)0x0,0);
    if (piVar1 != (int *)0x0) {
      iVar5 = size - 0x18;
      if (iVar5 < 0x8000) {
        b = 1;
        iVar3 = iVar5;
      }
      else {
        b = __aeabi_idiv(size + 0x7fe6,0x7fff);
        if ((b & 3) != 0) {
          uVar6 = b + 3;
          if ((int)uVar6 < 0) {
            uVar6 = b + 6;
          }
          b = uVar6 & 0xfffffffc;
        }
        iVar3 = __aeabi_idiv(iVar5,b);
        iVar5 = iVar3 * b;
      }
      __ptr[1] = (int)piVar1;
      *piVar1 = iVar5;
      piVar1[1] = iVar5;
      piVar1[2] = 0;
      piVar1[3] = 0;
      piVar1[4] = 0;
      piVar1[5] = b;
      __ptr[2] = (int)(piVar1 + 6);
      *__ptr = __shmid;
      __ptr[3] = (int)(piVar1 + 6) + iVar5 + -1;
      __ptr[4] = 0;
      iVar4 = sys_sem_array_create(key,3);
      __ptr[5] = iVar4;
      sys_sem_array_init(iVar4,0,1);
      sys_sem_array_init(__ptr[5],1,iVar3);
      sys_sem_array_init(__ptr[5],2,0);
      pcVar2 = "create shmfifo: shmid=%d, free=%d";
      goto LAB_0001a9f4;
    }
  }
  else {
    piVar1 = shmat(__shmid,(void *)0x0,0);
    if (piVar1 != (int *)0x0) {
      iVar5 = *piVar1;
      __ptr[2] = (int)(piVar1 + 6);
      __ptr[1] = (int)piVar1;
      *__ptr = __shmid;
      __ptr[3] = (int)(piVar1 + 6) + iVar5 + -1;
      __ptr[4] = 0;
      iVar5 = sys_sem_array_get(key,3);
      __ptr[5] = iVar5;
      pcVar2 = "get shmfifo: shmid=%d, free=%d";
      iVar5 = *(int *)(__ptr[1] + 4);
LAB_0001a9f4:
      printf(pcVar2,__shmid,iVar5);
      return __ptr;
    }
  }
  piVar1 = __errno_location();
  pcVar2 = strerror(*piVar1);
  __format = "shmfifo shmat ERROR: %s";
LAB_0001a93a:
  printf(__format,pcVar2);
  free(__ptr);
  return (void *)0x0;
}

