
undefined4
FUN_0002df58(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5,undefined4 *param_6,undefined4 *param_7,undefined4 *param_8,
            undefined1 *param_9,undefined4 *param_10,undefined4 *param_11,undefined4 param_12)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048ea68);
  pvVar4 = (void *)((*(void **)&DAT_0048e6c0));
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar3);
  }
  (*(undefined4 *)&DAT_0048e6b0) = *param_5;
  DAT_0048e6b4 = param_5[1];
  DAT_0048e6b8 = *param_6;
  DAT_0048e6bc = param_6[1];
  DAT_0048e6c8 = 0;
  DAT_0048e6c4 = 0;
  (*(void **)&DAT_0048e6c0) = (void *)((void *)*param_7);
  *param_7 = 0;
  uVar5 = param_7[1];
  param_7[1] = DAT_0048e6c4;
  DAT_0048e6c4 = uVar5;
  uVar5 = param_7[2];
  param_7[2] = DAT_0048e6c8;
  DAT_0048e6c8 = uVar5;
  if (pvVar4 != (void *)0x0) {
    operator_delete(pvVar4);
  }
  DAT_0048e6d8 = *param_11;
  DAT_0048e6cc = *param_8;
  DAT_0048e6d0 = *param_9;
  DAT_0048e6d4 = *param_10;
  DAT_0048e6dc = param_11[1];
  DAT_0048e6e0 = param_11[2];
  DAT_0048e6e8 = param_11[4];
  DAT_0048e6e4 = param_11[3];
  DAT_0048e6ec = param_11[5];
  FUN_0002dc6c((int *)(&DAT_0048e6f0),(int *)(param_11 + 6));
  DAT_0048e70c = param_12;
  DAT_0048e6fc = param_1;
  DAT_0048e700 = param_2;
  DAT_0048e704 = param_3;
  DAT_0048e708 = param_4;
  FUN_00048dfc((int)(0x11));
  do {
    FUN_0004be64((int)(0x32));
    cVar2 = FUN_00048e58((int)(0x12));
  } while (cVar2 == '\0');
  param_7[2] = 0;
  param_7[1] = 0;
  pvVar4 = (void *)((void *)*param_7);
  *param_7 = 0;
  *param_7 = (*(void **)&DAT_0048e6c0);
  (*(void **)&DAT_0048e6c0) = (void *)((void *)0x0);
  uVar5 = param_7[1];
  param_7[1] = DAT_0048e6c4;
  uVar6 = param_7[2];
  DAT_0048e6c4 = uVar5;
  param_7[2] = DAT_0048e6c8;
  DAT_0048e6c8 = uVar6;
  if (pvVar4 != (void *)0x0) {
    operator_delete(pvVar4);
  }
  uVar1 = DAT_0048e6d0;
  *param_8 = DAT_0048e6cc;
  uVar6 = DAT_0048e6d8;
  uVar5 = DAT_0048e6d4;
  *param_9 = uVar1;
  *param_10 = uVar5;
  *param_11 = uVar6;
  uVar6 = DAT_0048e6e8;
  param_11[1] = DAT_0048e6dc;
  param_11[2] = DAT_0048e6e0;
  uVar5 = DAT_0048e6e4;
  param_11[4] = uVar6;
  uVar6 = DAT_0048e6ec;
  param_11[3] = uVar5;
  param_11[5] = uVar6;
  FUN_0002dc6c((int *)(param_11 + 6),(int *)(&DAT_0048e6f0));
  uVar5 = DAT_0048e710;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048ea68);
  return uVar5;
}

