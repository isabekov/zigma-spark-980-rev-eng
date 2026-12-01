
undefined4 FUN_0019fd54(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  puVar1 = (undefined4 *)(DAT_004d12d0);
  if (DAT_004d12d0 == (undefined4 *)0x0) {
    FUN_000f38a0((pthread_mutex_t *)((pthread_mutex_t *)&DAT_004d1288));
    DAT_004d12d8 = (undefined4 *)(puVar1);
    DAT_004d12d4 = (undefined4 *)(puVar1);
    DAT_004d12d0 = (undefined4 *)((undefined4 *)0x1);
    memset(&DAT_004d12dc,0,0x40);
    DAT_004d12a8 = 0xffff;
    DAT_004d12b0 = (undefined1 *)(&LAB_0019fcac_1);
    DAT_004d12b4 = (undefined1 *)(&LAB_0019fc90_1);
    DAT_004d12ac = (undefined1 *)(&LAB_0019fc94_1);
    if (DAT_004d12d8 == (undefined4 *)0x0) {
      DAT_004d12d4 = (undefined4 *)(&DAT_004d12a4);
    }
    else {
      *DAT_004d12d8 = &DAT_004d12a4;
    }
    DAT_004d12d8 = (undefined4 *)(&DAT_004d12a4);
    (*(undefined4 *)&DAT_004d12a4) = 0;
    FUN_000f38d8((pthread_mutex_t *)((pthread_mutex_t *)&DAT_004d1288));
  }
  FUN_000f38a0((pthread_mutex_t *)((pthread_mutex_t *)&DAT_004d1288));
  uVar2 = param_1[1];
  if (uVar2 < 0x10) {
    if (*(int *)(&DAT_004d12dc + uVar2 * 4) == 0) {
LAB_0019fd7e:
      if (DAT_004d12d8 == (undefined4 *)0x0) {
        DAT_004d12d4 = (undefined4 *)(param_1);
      }
      else {
        *DAT_004d12d8 = param_1;
      }
      DAT_004d12d8 = (undefined4 *)(param_1);
      *param_1 = 0;
      if (uVar2 < 0x10) {
        *(undefined4 **)(&DAT_004d12dc + uVar2 * 4) = (undefined4 *)(DAT_004d12d8);
      }
      if ((int)(*(uint *)&DAT_00470da4) < (int)uVar2) {
        (*(uint *)&DAT_00470da4) = uVar2;
      }
      FUN_000f38d8((pthread_mutex_t *)((pthread_mutex_t *)&DAT_004d1288));
      return 0;
    }
  }
  else {
    FUN_000f38a0((pthread_mutex_t *)((pthread_mutex_t *)&DAT_004d1288));
    puVar1 = (undefined4 *)(&DAT_004d12d4);
    do {
      puVar1 = (undefined4 *)((undefined4 *)*puVar1);
      if (puVar1 == (undefined4 *)0x0) {
        FUN_000f38d8((pthread_mutex_t *)((pthread_mutex_t *)&DAT_004d1288));
        goto LAB_0019fd7e;
      }
    } while (uVar2 != puVar1[1]);
    FUN_000f38d8((pthread_mutex_t *)((pthread_mutex_t *)&DAT_004d1288));
  }
  FUN_000f38d8((pthread_mutex_t *)((pthread_mutex_t *)&DAT_004d1288));
  return 0xffffffff;
}

