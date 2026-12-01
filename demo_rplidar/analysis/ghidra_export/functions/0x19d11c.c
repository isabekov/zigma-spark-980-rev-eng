
void * FUN_0019d11c(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  void *__s;
  int iVar4;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_004d1244);
  iVar4 = *(int *)(&DAT_004cfde8 + DAT_004d1240 * 0x208);
  if (iVar4 - 3U < 2) {
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_004d1244);
    iVar3 = DAT_004d1240 << 6;
    iVar4 = DAT_004d1240;
    if ((*(int *)&DAT_004d126c) == 0) goto LAB_0019d286;
LAB_0019d256:
    if (*(int *)(&DAT_004cfde8 + (iVar3 + iVar4) * 8) == 0) goto LAB_0019d1f6;
  }
  else {
    *(undefined4 *)(&DAT_004cfde8 + DAT_004d1240 * 0x208) = 1;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_004d1244);
    iVar3 = DAT_004d1240;
    if (iVar4 == 0) {
      iVar4 = DAT_004d1240 * 0x40;
      memset((void *)(DAT_004d1240 * 0x208 + 0x4cfdf0),0,0x200);
      DAT_004d1238 = 0;
    }
    else {
      iVar4 = DAT_004d1240 << 6;
      uVar1 = DAT_004d1238 + 6;
      if (-1 < (int)(DAT_004d1238 + 3)) {
        uVar1 = DAT_004d1238 + 3;
      }
      DAT_004d1238 = uVar1 & 0xfffffffc;
    }
    if (param_1 + DAT_004d1238 < 0x201) {
      return (void *)((void *)(DAT_004d1238 + (iVar4 + iVar3) * 8 + 0x4cfdf0));
    }
    *(undefined4 *)(&DAT_004cfde8 + (iVar3 + iVar4) * 8) = 3;
    DAT_004d1240 = (iVar3 + 1) % 10;
    iVar3 = DAT_004d1240 * 0x40;
    iVar2 = DAT_004d1240 * 0x208;
    iVar4 = *(int *)(&DAT_004cfde8 + iVar2);
    if (iVar4 == 0) {
      *(undefined4 *)(&DAT_004cfde8 + iVar2) = 1;
      DAT_004d1238 = iVar4;
      memset((void *)(iVar2 + 0x4cfdf0),0,0x200);
      return (void *)((void *)(iVar2 + 0x4cfdf0));
    }
    if ((*(int *)&DAT_004d126c) == 0) {
LAB_0019d286:
      iVar4 = DAT_004d1240;
      sem_init((sem_t *)&DAT_004d125c,0,0);
      goto LAB_0019d256;
    }
  }
  do {
    (*(int *)&DAT_004d126c) = 1;
    FUN_000e030c();
    sem_wait((sem_t *)&DAT_004d125c);
    iVar3 = DAT_004d1240 * 0x40;
    iVar4 = DAT_004d1240;
  } while (*(int *)(&DAT_004cfde8 + DAT_004d1240 * 0x208) != 0);
LAB_0019d1f6:
  iVar4 = (iVar4 + iVar3) * 8;
  __s = (void *)((void *)(iVar4 + 0x4cfdf0));
  *(undefined4 *)(&DAT_004cfde8 + iVar4) = 1;
  (*(int *)&DAT_004d126c) = 2;
  DAT_004d1238 = 0;
  memset(__s,0,0x200);
  return (void *)(__s);
}

