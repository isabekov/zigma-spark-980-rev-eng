
undefined4 sys_shmfifo_read_(int param_1,void *param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  void *__src;
  int iVar3;
  uint *puVar4;
  size_t __n;
  uint uVar5;
  uint uVar6;
  int iVar7;
  ulonglong uVar8;
  
  if (param_1 == 0 || (param_3 == (undefined4 *)0x0 || param_2 == (void *)0x0)) {
    return 0xffffffff;
  }
  if (0 < *(int *)(param_1 + 0x10)) {
    iVar1 = __aeabi_idiv(*(int *)(param_1 + 0x10),*(int *)(param_1 + 0x14));
    sys_sem_array_wait_(*(undefined4 *)(param_1 + 0x18),2,(int)(short)iVar1);
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  uVar2 = __aeabi_uidiv(*(uint *)(param_1 + 0x14) + 0xb,*(uint *)(param_1 + 0x14));
  sys_sem_array_wait_(*(undefined4 *)(param_1 + 0x18),2,(int)(short)uVar2);
  iVar3 = *(int *)(param_1 + 8) + *(int *)(*(int *)(param_1 + 4) + 0xc);
  iVar1 = *(int *)(iVar3 + 4);
  while (iVar1 != 1) {
    usleep(1000);
    iVar1 = *(int *)(iVar3 + 4);
  }
  iVar7 = *(int *)(param_1 + 0x14);
  iVar1 = __aeabi_idiv(*(int *)(iVar3 + 8) + iVar7 + 0xb,iVar7);
  sys_sem_array_wait_(*(undefined4 *)(param_1 + 0x18),2,(int)(short)((short)iVar1 - (short)uVar2));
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
  puVar4 = *(uint **)(param_1 + 4);
  uVar5 = *puVar4;
  uVar6 = puVar4[1] + iVar1 * iVar7;
  puVar4[1] = uVar6;
  uVar8 = __aeabi_uidivmod(puVar4[3] + iVar1 * iVar7,uVar5);
  uVar2 = (uint)(uVar8 >> 0x20);
  uVar5 = uVar5 - uVar2;
  puVar4[3] = uVar2;
  if (uVar5 < 0xd) {
    iVar7 = *(int *)(param_1 + 0x14);
    iVar3 = __aeabi_idiv(uVar5 + iVar7 + -1,iVar7);
    iVar7 = iVar3 * iVar7;
    puVar4[1] = uVar6 + iVar7;
    puVar4[3] = iVar7 - uVar5;
    *(int *)(param_1 + 0x10) = iVar7;
    sys_sem_array_signal_(*(undefined4 *)(param_1 + 0x18),1,(int)(short)iVar3);
  }
  sys_sem_array_signal_(*(undefined4 *)(param_1 + 0x18),1,(int)(short)iVar1);
  sys_sem_array_signal_(*(undefined4 *)(param_1 + 0x18),0,1);
  return 0;
}

