
undefined4 sys_shmfifo_write_(int param_1,void *param_2,uint param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  void *__dest;
  undefined4 uVar4;
  int extraout_r1;
  int iVar5;
  int iVar6;
  int *piVar7;
  size_t __n;
  int iVar8;
  int iVar9;
  uint uVar10;
  
  if (param_2 == (void *)0x0 || param_1 == 0) {
    uVar4 = 0xffffffff;
  }
  else {
    if ((0x800 < (int)param_3) || (**(uint **)(param_1 + 4) < param_3)) {
      return 0xfffffffe;
    }
    iVar6 = *(int *)(param_1 + 0x14);
    iVar2 = FUN_00026cb0(iVar6 + param_3 + 0xb,iVar6);
    sys_sem_array_wait_(*(undefined4 *)(param_1 + 0x18),1,(int)(short)iVar2);
    sys_sem_array_wait_(*(undefined4 *)(param_1 + 0x18),0,1);
    piVar7 = *(int **)(param_1 + 4);
    if (piVar7[4] != 0) {
      sVar1 = FUN_00026a38(piVar7[4],*(undefined4 *)(param_1 + 0x14));
      sys_sem_array_wait_(*(undefined4 *)(param_1 + 0x18),1,(int)sVar1);
      piVar7 = *(int **)(param_1 + 4);
      piVar7[4] = 0;
    }
    iVar3 = piVar7[2];
    iVar8 = *(int *)(param_1 + 8);
    iVar5 = piVar7[1];
    iVar9 = *piVar7;
    *(undefined4 *)(iVar8 + iVar3) = 0x55aa5aa5;
    iVar8 = iVar8 + iVar3;
    iVar5 = iVar5 - iVar2 * iVar6;
    *(undefined4 *)(iVar8 + 4) = 0;
    piVar7[1] = iVar5;
    FUN_00026c94(iVar3 + iVar2 * iVar6,iVar9);
    uVar10 = iVar9 - extraout_r1;
    piVar7[2] = extraout_r1;
    if (uVar10 < 0xd) {
      iVar3 = *(int *)(param_1 + 0x14);
      iVar6 = FUN_00026cb0(uVar10 + iVar3 + -1,iVar3);
      iVar3 = iVar6 * iVar3;
      piVar7[1] = iVar5 - iVar3;
      piVar7[2] = iVar3 - uVar10;
      piVar7[4] = iVar3;
      sys_sem_array_signal_(*(undefined4 *)(param_1 + 0x18),2,(int)(short)iVar6);
    }
    sys_sem_array_signal_(*(undefined4 *)(param_1 + 0x18),2,(int)(short)iVar2);
    sys_sem_array_signal_(*(undefined4 *)(param_1 + 0x18),0,1);
    __dest = (void *)(iVar8 + 0xc);
    __n = (*(int *)(param_1 + 0xc) - (int)__dest) + 1;
    if ((int)__n < (int)param_3) {
      memcpy(__dest,param_2,__n);
      memcpy(*(void **)(param_1 + 8),(void *)((int)param_2 + __n),param_3 - __n);
    }
    else {
      memcpy(__dest,param_2,param_3);
    }
    uVar4 = 0;
    *(uint *)(iVar8 + 8) = param_3;
    *(undefined4 *)(iVar8 + 4) = 1;
  }
  return uVar4;
}

