
undefined4 sys_shmfifo_clear_(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  sys_sem_array_wait_(*(undefined4 *)(param_1 + 0x18),0,1,param_4,param_4);
  puVar3 = *(undefined4 **)(param_1 + 4);
  uVar2 = *(undefined4 *)(param_1 + 0x14);
  uVar1 = *puVar3;
  puVar3[3] = 0;
  puVar3[2] = 0;
  puVar3[1] = uVar1;
  puVar3[4] = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  uVar1 = FUN_00026a38(uVar1,uVar2);
  sys_sem_array_init_(*(undefined4 *)(param_1 + 0x18),1,uVar1);
  sys_sem_array_init_(*(undefined4 *)(param_1 + 0x18),2,0);
  sys_sem_array_signal_(*(undefined4 *)(param_1 + 0x18),0,1);
  return 0;
}

