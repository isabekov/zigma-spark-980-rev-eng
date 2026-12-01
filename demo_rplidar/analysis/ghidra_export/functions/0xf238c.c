
void FUN_000f238c(short *param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  short sVar3;
  undefined4 *puVar4;
  int iVar5;
  short local_28 [6];
  undefined1 local_1c;
  
  if ((*(int *)&DAT_004a5d10) == 0) {
    sVar3 = 0x5300;
    local_28[0] = 0x5300;
    local_1c = 1;
LAB_000f23ac:
    param_1 = (short *)(local_28);
  }
  else {
    if ((*(int *)&DAT_004a5d10) == 1) {
      sVar3 = 0x4d00;
      local_28[0] = 0x4d00;
      local_1c = 5;
      goto LAB_000f23ac;
    }
    if ((*(int *)&DAT_004a5d10) % 400 == 0) {
      sVar3 = 0x7200;
      local_28[0] = 0x7200;
      goto LAB_000f23ac;
    }
    if (param_1 == (short *)0x0) {
      (*(int *)&DAT_004a5d10) = (*(int *)&DAT_004a5d10) + 1;
      return;
    }
    sVar3 = *param_1;
  }
  (*(int *)&DAT_004a5d10) = (*(int *)&DAT_004a5d10) + 1;
  if (sVar3 == 0x5300) {
    FUN_000f2e48((int)((uint)*(byte *)(param_1 + 6)));
    return;
  }
  if (sVar3 == 0x7200) {
    return;
  }
  if (sVar3 == 0x4d00) {
    switch((char)param_1[6]) {
    case '\0':
      goto switchD_000f248c_caseD_0;
    case '\x01':
      FUN_000f341c((int)((int)&DAT_004a595c),(int)(0));
      FUN_000f2fc4((int)((int)&DAT_004a5c78));
      return;
    case '\x02':
      FUN_000f34a4((int)((int)&DAT_004a595c),(short *)(param_1));
      return;
    default:
      return;
    case '\x05':
      FUN_000f32e4((int)((int)&DAT_004a595c),(undefined4)(DAT_004a5d14));
      DAT_004a5d14 = 0;
      FUN_000f3958((int)(100));
      return;
    }
  }
  iVar5 = *(int *)(param_1 + 1);
  pvVar1 = (void *)(malloc(iVar5 + 0xcU));
  if (pvVar1 == (void *)0x0) {
    puts("!!!msg\r");
    if (100 < DAT_004a5d38) goto LAB_000f2410;
  }
  else {
    memcpy(pvVar1,param_1,iVar5 + 0xcU);
    if (100 < DAT_004a5d38) {
      free(pvVar1);
      goto LAB_000f2410;
    }
  }
  puVar2 = (undefined4 *)(malloc(8));
  *puVar2 = pvVar1;
  puVar2[1] = 0;
  FUN_000f38a0((pthread_mutex_t *)((pthread_mutex_t *)&DAT_004a5d1c));
  puVar4 = (undefined4 *)(DAT_004a5d18);
  if (DAT_004a5d18 == (undefined4 *)0x0) {
    DAT_004a5d18 = (undefined4 *)(puVar2);
  }
  else {
    while ((undefined4 *)puVar4[1] != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)((undefined4 *)puVar4[1]);
    }
    puVar4[1] = puVar2;
  }
  DAT_004a5d38 = DAT_004a5d38 + 1;
  FUN_000f38d8((pthread_mutex_t *)((pthread_mutex_t *)&DAT_004a5d1c));
LAB_000f2410:
  while( true ) {
    FUN_000f38a0((pthread_mutex_t *)((pthread_mutex_t *)&DAT_004a5d1c));
    puVar4 = (undefined4 *)(DAT_004a5d18);
    if (DAT_004a5d18 == (undefined4 *)0x0) {
      FUN_000f38d8((pthread_mutex_t *)((pthread_mutex_t *)&DAT_004a5d1c));
      return;
    }
    pvVar1 = (void *)((void *)*DAT_004a5d18);
    DAT_004a5d18 = (undefined4 *)((undefined4 *)DAT_004a5d18[1]);
    if (pvVar1 == (void *)0x0) break;
    free(puVar4);
    DAT_004a5d38 = DAT_004a5d38 - 1;
    FUN_000f38d8((pthread_mutex_t *)((pthread_mutex_t *)&DAT_004a5d1c));
    free(pvVar1);
  }
  puts("!!!msg\r");
  free(puVar4);
  DAT_004a5d38 = DAT_004a5d38 - 1;
  FUN_000f38d8((pthread_mutex_t *)((pthread_mutex_t *)&DAT_004a5d1c));
  return;
switchD_000f248c_caseD_0:
  FUN_000f34a4((int)((int)&DAT_004a595c),(short *)(param_1));
  iVar5 = FUN_000f2f44((undefined1 *)(&DAT_004a5c78));
  if (iVar5 == 0) {
    FUN_000f341c((int)((int)&DAT_004a595c),(int)(1));
    return;
  }
  return;
}

