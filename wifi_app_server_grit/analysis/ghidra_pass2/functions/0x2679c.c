
int sys_shmfifo_clear_(void *fifo)

{
  uint uVar1;
  uint b;
  uint *puVar2;
  
  if (fifo == (void *)0x0) {
    return -1;
  }
  sys_sem_array_wait_(*(undefined4 *)((int)fifo + 0x18),0,1);
  puVar2 = *(uint **)((int)fifo + 4);
  b = *(uint *)((int)fifo + 0x14);
  uVar1 = *puVar2;
  puVar2[3] = 0;
  puVar2[2] = 0;
  puVar2[1] = uVar1;
  puVar2[4] = 0;
  *(undefined4 *)((int)fifo + 0x10) = 0;
  uVar1 = __aeabi_uidiv(uVar1,b);
  sys_sem_array_init_(*(undefined4 *)((int)fifo + 0x18),1,uVar1);
  sys_sem_array_init_(*(undefined4 *)((int)fifo + 0x18),2,0);
  sys_sem_array_signal_(*(undefined4 *)((int)fifo + 0x18),0,1);
  return 0;
}

