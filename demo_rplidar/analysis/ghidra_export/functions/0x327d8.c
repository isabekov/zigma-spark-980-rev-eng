
undefined4 FUN_000327d8(undefined4 *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  puVar1 = (undefined1 *)(FUN_0002a36c());
  FUN_00071f94((int)((int)puVar1),(uint *)(param_1));
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048e5d4);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar2);
  }
  if ((*(undefined4 **)&DAT_0048e5cc) == (*(undefined4 **)&DAT_0048e5d0)) {
    FUN_00032718((int *)(&DAT_0048e5c8),(undefined4 *)(param_1));
  }
  else {
    if ((*(undefined4 **)&DAT_0048e5cc) != (undefined4 *)0x0) {
      uVar3 = param_1[1];
      uVar4 = param_1[2];
      uVar5 = param_1[3];
      *(*(undefined4 **)&DAT_0048e5cc) = *param_1;
      (*(undefined4 **)&DAT_0048e5cc)[1] = uVar3;
      (*(undefined4 **)&DAT_0048e5cc)[2] = uVar4;
      (*(undefined4 **)&DAT_0048e5cc)[3] = uVar5;
      uVar3 = param_1[5];
      uVar4 = param_1[6];
      uVar5 = param_1[7];
      (*(undefined4 **)&DAT_0048e5cc)[4] = param_1[4];
      (*(undefined4 **)&DAT_0048e5cc)[5] = uVar3;
      (*(undefined4 **)&DAT_0048e5cc)[6] = uVar4;
      (*(undefined4 **)&DAT_0048e5cc)[7] = uVar5;
      uVar3 = param_1[9];
      uVar4 = param_1[10];
      uVar5 = param_1[0xb];
      (*(undefined4 **)&DAT_0048e5cc)[8] = param_1[8];
      (*(undefined4 **)&DAT_0048e5cc)[9] = uVar3;
      (*(undefined4 **)&DAT_0048e5cc)[10] = uVar4;
      (*(undefined4 **)&DAT_0048e5cc)[0xb] = uVar5;
      uVar3 = param_1[0xd];
      (*(undefined4 **)&DAT_0048e5cc)[0xc] = param_1[0xc];
      (*(undefined4 **)&DAT_0048e5cc)[0xd] = uVar3;
    }
    (*(undefined4 **)&DAT_0048e5cc) = (undefined4 *)((*(undefined4 **)&DAT_0048e5cc) + 0xe);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048e5d4);
  return 0;
}

