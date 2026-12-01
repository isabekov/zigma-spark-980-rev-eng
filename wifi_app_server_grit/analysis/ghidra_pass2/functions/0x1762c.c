
void sys_sem_signal(int semid,int num)

{
  int iVar1;
  undefined8 local_10;
  
  local_10._2_2_ = 1;
  local_10._0_2_ = (ushort)num;
  local_10._4_4_ = num & 0xffff0000;
  iVar1 = semop(semid,(sembuf *)&local_10,1);
  if (iVar1 == -1) {
    perror("semop");
  }
  return;
}

