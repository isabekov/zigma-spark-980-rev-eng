
undefined4 sys_shmfifo_write_(int param_1,void *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  void *__dest;
  undefined4 uVar3;
  uint uVar4;
  int b;
  int iVar5;
  uint *puVar6;
  size_t __n;
  int iVar7;
  uint uVar8;
  ulonglong uVar9;
  
  if (param_2 == (void *)0x0 || param_1 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    if ((0x800 < (int)param_3) || (**(uint **)(param_1 + 4) < param_3)) {
      return 0xfffffffe;
    }
    iVar5 = *(int *)(param_1 + 0x14);
    iVar1 = __aeabi_idiv(iVar5 + param_3 + 0xb,iVar5);
    sys_sem_array_wait_(*(undefined4 *)(param_1 + 0x18),1,(int)(short)iVar1);
    sys_sem_array_wait_(*(undefined4 *)(param_1 + 0x18),0,1);
    puVar6 = *(uint **)(param_1 + 4);
    if (puVar6[4] != 0) {
      uVar2 = __aeabi_uidiv(puVar6[4],*(uint *)(param_1 + 0x14));
      sys_sem_array_wait_(*(undefined4 *)(param_1 + 0x18),1,(int)(short)uVar2);
      puVar6 = *(uint **)(param_1 + 4);
      puVar6[4] = 0;
    }
    uVar2 = puVar6[2];
    iVar7 = *(int *)(param_1 + 8);
    uVar4 = puVar6[1];
    uVar8 = *puVar6;
    *(undefined4 *)(iVar7 + uVar2) = 0x55aa5aa5;
    iVar7 = iVar7 + uVar2;
    uVar4 = uVar4 - iVar1 * iVar5;
    *(undefined4 *)(iVar7 + 4) = 0;
    puVar6[1] = uVar4;
    uVar9 = __aeabi_uidivmod(uVar2 + iVar1 * iVar5,uVar8);
    uVar2 = (uint)(uVar9 >> 0x20);
    uVar8 = uVar8 - uVar2;
    puVar6[2] = uVar2;
    if (uVar8 < 0xd) {
      b = *(int *)(param_1 + 0x14);
      iVar5 = __aeabi_idiv(uVar8 + b + -1,b);
      uVar2 = iVar5 * b;
      puVar6[1] = uVar4 - uVar2;
      puVar6[2] = uVar2 - uVar8;
      puVar6[4] = uVar2;
      sys_sem_array_signal_(*(undefined4 *)(param_1 + 0x18),2,(int)(short)iVar5);
    }
    sys_sem_array_signal_(*(undefined4 *)(param_1 + 0x18),2,(int)(short)iVar1);
    sys_sem_array_signal_(*(undefined4 *)(param_1 + 0x18),0,1);
    __dest = (void *)(iVar7 + 0xc);
    __n = (*(int *)(param_1 + 0xc) - (int)__dest) + 1;
    if ((int)__n < (int)param_3) {
      memcpy(__dest,param_2,__n);
      memcpy(*(void **)(param_1 + 8),(void *)((int)param_2 + __n),param_3 - __n);
    }
    else {
      memcpy(__dest,param_2,param_3);
    }
    uVar3 = 0;
    *(uint *)(iVar7 + 8) = param_3;
    *(undefined4 *)(iVar7 + 4) = 1;
  }
  return uVar3;
}

