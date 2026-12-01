
int FUN_0019d340(undefined4 *param_1)

{
  int iVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)&DAT_004d1244);
  iVar1 = (*(int *)&DAT_004d123c);
  if (1 < *(int *)(&DAT_004cfde8 + (*(int *)&DAT_004d123c) * 0x208) - 2U) {
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_004d1244);
    return 0;
  }
  *(undefined4 *)(&DAT_004cfde8 + (*(int *)&DAT_004d123c) * 0x208) = 4;
  if (iVar1 == DAT_004d1240) {
    iVar1 = (iVar1 + 1) % 10;
    if (*(int *)(&DAT_004cfde8 + iVar1 * 0x208) == 0) {
      DAT_004d1240 = iVar1;
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004d1244);
  iVar1 = (*(int *)&DAT_004d123c) * 0x208;
  *param_1 = *(undefined4 *)(&DAT_004cfdec + iVar1);
  return iVar1 + 0x4cfdf0;
}

