
void sys_sem_wait(int semid,int num)

{
  int iVar1;
  int *piVar2;
  undefined8 local_10;
  
  local_10._2_2_ = -1;
  local_10._0_2_ = (ushort)num;
  local_10._4_4_ = num & 0xffff0000;
  do {
    iVar1 = semop(semid,(sembuf *)&local_10,1);
    if (iVar1 == 0) {
      return;
    }
    piVar2 = __errno_location();
  } while (*piVar2 == 4);
  return;
}

