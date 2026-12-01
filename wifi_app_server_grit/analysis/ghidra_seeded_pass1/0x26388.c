
int * sys_shmfifo_create_(key_t param_1,size_t param_2)

{
  int *__ptr;
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  __ptr = malloc(0x1c);
  iVar1 = shmget(param_1,0,0);
  if (iVar1 == -1) {
    iVar1 = shmget(param_1,param_2,0x3b6);
    if ((iVar1 != -1) && (piVar2 = shmat(iVar1,(void *)0x0,0), piVar2 != (int *)0x0)) {
      iVar7 = param_2 - 0x14;
      if (iVar7 < 0x8000) {
        iVar5 = 1;
        iVar3 = iVar7;
      }
      else {
        iVar5 = (int)(param_2 + 0x7fea) / 0x7fff;
        iVar3 = FUN_00026cb0(iVar7,iVar5,(param_2 + 0x7fea) * -0x7ffefffd);
        iVar7 = iVar3 * iVar5;
      }
      __ptr[1] = (int)piVar2;
      *piVar2 = iVar7;
      piVar2[1] = iVar7;
      piVar2[2] = 0;
      piVar2[3] = 0;
      piVar2[4] = 0;
      __ptr[3] = iVar7 + -1 + (int)(piVar2 + 5);
      __ptr[2] = (int)(piVar2 + 5);
      __ptr[4] = 0;
      *__ptr = iVar1;
      __ptr[5] = iVar5;
      iVar1 = sys_sem_array_create_(param_1,3);
      __ptr[6] = iVar1;
      sys_sem_array_init_(iVar1,0,1);
      sys_sem_array_init_(__ptr[6],1,iVar3);
      sys_sem_array_init_(__ptr[6],2,0);
      return __ptr;
    }
  }
  else {
    piVar2 = shmat(iVar1,(void *)0x0,0);
    if (piVar2 != (int *)0x0) {
      iVar6 = *piVar2;
      __ptr[1] = (int)piVar2;
      iVar4 = 0;
      __ptr[2] = (int)(piVar2 + 5);
      iVar3 = iVar6 + -1;
      iVar5 = (int)(piVar2 + 5) + iVar3;
      iVar7 = iVar6;
      if (0x7fff < iVar6) {
        iVar7 = iVar6 + 0x7ffe;
        iVar3 = -0x7ffefffd;
      }
      __ptr[4] = 0;
      if (0x7fff < iVar6) {
        iVar4 = (int)((ulonglong)((longlong)iVar7 * (longlong)iVar3) >> 0x20);
      }
      __ptr[3] = iVar5;
      if (iVar6 < 0x8000) {
        iVar7 = 1;
      }
      else {
        iVar5 = iVar7 >> 0x1f;
      }
      *__ptr = iVar1;
      if (0x7fff < iVar6) {
        iVar7 = (iVar7 + iVar4 >> 0xe) - iVar5;
      }
      __ptr[5] = iVar7;
      iVar1 = sys_sem_array_get_(param_1,3);
      __ptr[6] = iVar1;
      return __ptr;
    }
  }
  piVar2 = __errno_location();
  strerror(*piVar2);
  free(__ptr);
  return (int *)0x0;
}

