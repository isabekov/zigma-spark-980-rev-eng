
undefined4 sys_shmfifo_read(int param_1,void *param_2,undefined4 *param_3)

{
  char *__format;
  uint uVar1;
  uint uVar2;
  void *__src;
  int iVar3;
  size_t __n;
  int va2;
  size_t __n_00;
  uint *puVar4;
  void *va0;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  
  if (((param_1 == 0) || (param_2 == (void *)0x0)) || (param_3 == (undefined4 *)0x0)) {
    __format = "param is NULL!";
LAB_0001aa96:
    printf(__format);
    return 0xffffffff;
  }
  if (0 < (int)*(uint *)(param_1 + 0x10)) {
    uVar1 = __aeabi_uidiv(*(uint *)(param_1 + 0x10),*(uint *)(*(int *)(param_1 + 4) + 0x14));
    sys_sem_array_wait(*(undefined4 *)(param_1 + 0x14),2,(int)(short)uVar1);
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  uVar1 = *(uint *)(*(int *)(param_1 + 4) + 0x14);
  uVar1 = __aeabi_uidiv(uVar1 + 0xb,uVar1);
  sys_sem_array_wait(*(undefined4 *)(param_1 + 0x14),2,(int)(short)uVar1);
  va2 = *(int *)(*(int *)(param_1 + 4) + 0xc);
  va0 = (void *)(*(int *)(param_1 + 8) + va2);
  iVar3 = *(int *)(*(int *)(param_1 + 8) + va2);
  if (iVar3 != 0x55aa5aa5) {
    printf("magic ERROR, %p: 0x%08x, offset: %d",va0,iVar3,va2);
  }
  do {
    iVar3 = 1000;
    do {
      if (*(int *)((int)va0 + 4) == 1) {
        if (*(uint *)((int)va0 + 8) < 0x1001) {
          uVar6 = *(uint *)(*(int *)(param_1 + 4) + 0x14);
          uVar2 = __aeabi_uidiv(uVar6 + 0xb + *(uint *)((int)va0 + 8),uVar6);
          if ((int)uVar1 < (int)uVar2) {
            sys_sem_array_wait(*(undefined4 *)(param_1 + 0x14),2,
                               (int)(short)((short)uVar2 - (short)uVar1));
          }
          __src = (void *)((int)va0 + 0xc);
          __n = *(uint *)((int)va0 + 8);
          __n_00 = (*(int *)(param_1 + 0xc) - (int)__src) + 1;
          if (__n_00 < __n) {
            memcpy(param_2,__src,__n_00);
            param_2 = (void *)((int)param_2 + __n_00);
            __src = *(void **)(param_1 + 8);
            __n = *(int *)((int)va0 + 8) - __n_00;
          }
          memcpy(param_2,__src,__n);
          *param_3 = *(undefined4 *)((int)va0 + 8);
          sys_sem_array_wait(*(undefined4 *)(param_1 + 0x14),0,1);
          puVar4 = *(uint **)(param_1 + 4);
          uVar5 = *puVar4;
          uVar7 = uVar2 * uVar6 + puVar4[1];
          puVar4[1] = uVar7;
          uVar8 = __aeabi_uidivmod(puVar4[3] + uVar2 * uVar6,uVar5);
          uVar1 = (uint)(uVar8 >> 0x20);
          uVar5 = uVar5 - uVar1;
          puVar4[3] = uVar1;
          if (uVar5 < 0xd) {
            uVar6 = puVar4[5];
            uVar1 = __aeabi_uidiv((uVar6 - 1) + uVar5,uVar6);
            iVar3 = uVar1 * uVar6;
            puVar4[1] = uVar7 + iVar3;
            puVar4[3] = iVar3 - uVar5;
            *(int *)(param_1 + 0x10) = iVar3;
            sys_sem_array_signal(*(undefined4 *)(param_1 + 0x14),1,(int)(short)uVar1);
            printf("shmfifo after read reserve: %d",uVar5);
          }
          sys_sem_array_signal(*(undefined4 *)(param_1 + 0x14),1,(int)(short)uVar2);
          sys_sem_array_signal(*(undefined4 *)(param_1 + 0x14),0,1);
          return 0;
        }
        __format = "read fifo data length error";
        goto LAB_0001aa96;
      }
      usleep(1000);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    printf("wait date readable");
  } while( true );
}

