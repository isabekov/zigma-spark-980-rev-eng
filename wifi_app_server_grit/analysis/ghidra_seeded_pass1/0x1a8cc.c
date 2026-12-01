
void sys_sem_array_signal(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  undefined8 local_10;
  undefined4 uStack_8;
  
  local_10._2_2_ = (short)param_3;
  local_10._0_2_ = (ushort)param_2;
  local_10._4_4_ = param_2 & 0xffff0000;
  uStack_8 = param_3;
  iVar1 = semop(param_1,(sembuf *)&local_10,1);
  if (iVar1 == -1) {
    perror("semop");
  }
  return;
}

