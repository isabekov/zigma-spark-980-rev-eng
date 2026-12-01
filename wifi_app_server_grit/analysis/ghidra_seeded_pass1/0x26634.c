
undefined4 sys_shmfifo_read_(int param_1,void *param_2,undefined4 *param_3)

{
  short sVar1;
  void *__src;
  int extraout_r1;
  int iVar2;
  int iVar3;
  int *piVar4;
  size_t __n;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  if (param_1 == 0 || (param_3 == (undefined4 *)0x0 || param_2 == (void *)0x0)) {
    return 0xffffffff;
  }
  if (0 < *(int *)(param_1 + 0x10)) {
    sVar1 = FUN_00026cb0(*(int *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
    sys_sem_array_wait_(*(undefined4 *)(param_1 + 0x18),2,(int)sVar1);
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  sVar1 = FUN_00026a38(*(int *)(param_1 + 0x14) + 0xb);
  sys_sem_array_wait_(*(undefined4 *)(param_1 + 0x18),2,(int)sVar1);
  iVar3 = *(int *)(param_1 + 8) + *(int *)(*(int *)(param_1 + 4) + 0xc);
  iVar2 = *(int *)(iVar3 + 4);
  while (iVar2 != 1) {
    usleep(1000);
    iVar2 = *(int *)(iVar3 + 4);
  }
  iVar7 = *(int *)(param_1 + 0x14);
  iVar2 = FUN_00026cb0(*(int *)(iVar3 + 8) + iVar7 + 0xb,iVar7);
  sys_sem_array_wait_(*(undefined4 *)(param_1 + 0x18),2,(int)(short)((short)iVar2 - sVar1));
  __src = (void *)(iVar3 + 0xc);
  __n = (*(int *)(param_1 + 0xc) - (int)__src) + 1;
  if (__n < *(size_t *)(iVar3 + 8)) {
    memcpy(param_2,__src,__n);
    memcpy((void *)((int)param_2 + __n),*(void **)(param_1 + 8),*(int *)(iVar3 + 8) - __n);
  }
  else {
    memcpy(param_2,__src,*(size_t *)(iVar3 + 8));
  }
  *param_3 = *(undefined4 *)(iVar3 + 8);
  sys_sem_array_wait_(*(undefined4 *)(param_1 + 0x18),0,1);
  piVar4 = *(int **)(param_1 + 4);
  iVar3 = *piVar4;
  iVar6 = piVar4[1] + iVar2 * iVar7;
  piVar4[1] = iVar6;
  FUN_00026c94(piVar4[3] + iVar2 * iVar7,iVar3);
  uVar5 = iVar3 - extraout_r1;
  piVar4[3] = extraout_r1;
  if (uVar5 < 0xd) {
    iVar7 = *(int *)(param_1 + 0x14);
    iVar3 = FUN_00026cb0(uVar5 + iVar7 + -1,iVar7);
    iVar7 = iVar3 * iVar7;
    piVar4[1] = iVar6 + iVar7;
    piVar4[3] = iVar7 - uVar5;
    *(int *)(param_1 + 0x10) = iVar7;
    sys_sem_array_signal_(*(undefined4 *)(param_1 + 0x18),1,(int)(short)iVar3);
  }
  sys_sem_array_signal_(*(undefined4 *)(param_1 + 0x18),1,(int)(short)iVar2);
  sys_sem_array_signal_(*(undefined4 *)(param_1 + 0x18),0,1);
  return 0;
}

