
undefined4 sys_shmfifo_read(int param_1,void *param_2,undefined4 *param_3)

{
  short sVar1;
  char *__format;
  int iVar2;
  void *__src;
  int extraout_r1;
  uint uVar3;
  size_t __n;
  int iVar4;
  size_t __n_00;
  int *piVar5;
  void *param1;
  int iVar6;
  int iVar7;
  
  if (((param_1 == 0) || (param_2 == (void *)0x0)) || (param_3 == (undefined4 *)0x0)) {
    __format = "param is NULL!";
LAB_0001aa96:
    printf(__format);
    return 0xffffffff;
  }
  if (0 < *(int *)(param_1 + 0x10)) {
    sVar1 = FUN_00026a38(*(int *)(param_1 + 0x10),*(undefined4 *)(*(int *)(param_1 + 4) + 0x14));
    sys_sem_array_wait(*(undefined4 *)(param_1 + 0x14),2,(int)sVar1);
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  iVar2 = FUN_00026a38(*(int *)(*(int *)(param_1 + 4) + 0x14) + 0xb);
  sys_sem_array_wait(*(undefined4 *)(param_1 + 0x14),2,(int)(short)iVar2);
  iVar4 = *(int *)(*(int *)(param_1 + 4) + 0xc);
  param1 = (void *)(*(int *)(param_1 + 8) + iVar4);
  uVar3 = *(uint *)(*(int *)(param_1 + 8) + iVar4);
  if (uVar3 != 0x55aa5aa5) {
    printf("magic ERROR, %p: 0x%08x, offset: %d",param1,uVar3,iVar4);
  }
  do {
    iVar4 = 1000;
    do {
      if (*(int *)((int)param1 + 4) == 1) {
        if (*(uint *)((int)param1 + 8) < 0x1001) {
          iVar6 = *(int *)(*(int *)(param_1 + 4) + 0x14);
          iVar4 = FUN_00026a38(iVar6 + 0xb + *(uint *)((int)param1 + 8),iVar6);
          if (iVar2 < iVar4) {
            sys_sem_array_wait(*(undefined4 *)(param_1 + 0x14),2,
                               (int)(short)((short)iVar4 - (short)iVar2));
          }
          __src = (void *)((int)param1 + 0xc);
          __n = *(uint *)((int)param1 + 8);
          __n_00 = (*(int *)(param_1 + 0xc) - (int)__src) + 1;
          if (__n_00 < __n) {
            memcpy(param_2,__src,__n_00);
            param_2 = (void *)((int)param_2 + __n_00);
            __src = *(void **)(param_1 + 8);
            __n = *(int *)((int)param1 + 8) - __n_00;
          }
          memcpy(param_2,__src,__n);
          *param_3 = *(undefined4 *)((int)param1 + 8);
          sys_sem_array_wait(*(undefined4 *)(param_1 + 0x14),0,1);
          piVar5 = *(int **)(param_1 + 4);
          iVar2 = *piVar5;
          iVar7 = iVar4 * iVar6 + piVar5[1];
          piVar5[1] = iVar7;
          FUN_00026c94(piVar5[3] + iVar4 * iVar6,iVar2);
          uVar3 = iVar2 - extraout_r1;
          piVar5[3] = extraout_r1;
          if (uVar3 < 0xd) {
            iVar6 = piVar5[5];
            iVar2 = FUN_00026a38(iVar6 + -1 + uVar3,iVar6);
            iVar6 = iVar2 * iVar6;
            piVar5[1] = iVar7 + iVar6;
            piVar5[3] = iVar6 - uVar3;
            *(int *)(param_1 + 0x10) = iVar6;
            sys_sem_array_signal(*(undefined4 *)(param_1 + 0x14),1,(int)(short)iVar2);
            printf("shmfifo after read reserve: %d",uVar3);
          }
          sys_sem_array_signal(*(undefined4 *)(param_1 + 0x14),1,(int)(short)iVar4);
          sys_sem_array_signal(*(undefined4 *)(param_1 + 0x14),0,1);
          return 0;
        }
        __format = "read fifo data length error";
        goto LAB_0001aa96;
      }
      usleep(1000);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    printf("wait date readable");
  } while( true );
}

