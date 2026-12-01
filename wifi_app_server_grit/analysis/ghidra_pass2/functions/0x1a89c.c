
void sys_sem_array_wait(int param_1,uint param_2,short param_3)

{
  int iVar1;
  int *piVar2;
  undefined8 local_10;
  
  local_10._2_2_ = -param_3;
  local_10._0_2_ = (ushort)param_2;
  local_10._4_4_ = param_2 & 0xffff0000;
  do {
    iVar1 = semop(param_1,(sembuf *)&local_10,1);
    if (iVar1 == 0) {
      return;
    }
    piVar2 = __errno_location();
  } while (*piVar2 == 4);
  return;
}

