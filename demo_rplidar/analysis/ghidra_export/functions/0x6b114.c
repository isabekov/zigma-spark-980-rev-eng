
ulonglong * FUN_0006b114(int param_1)

{
  int iVar1;
  ulonglong *puVar2;
  uint in_fpscr;
  float fVar3;
  ulonglong uVar4;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0xf18));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  puVar2 = (ulonglong *)((ulonglong *)(param_1 + 0x25c8));
  uVar4 = __aeabi_uldivmod(*(ulonglong *)(param_1 + 0x2608),1000);
  if (uVar4 != *puVar2) {
    fVar3 = BITCAST(float, VCVT_S32_TO_F32(*(int *)(param_1 + 0xe58) + -1,(byte)(in_fpscr >> 0x16) & 3));
    *puVar2 = uVar4;
    *(undefined4 *)(param_1 + 0x25d0) = *(undefined4 *)(param_1 + 0xe5c);
    *(int *)(param_1 + 0x25d8) = *(int *)(param_1 + 0xe58);
    *(undefined4 *)(param_1 + 0x25d4) = *(undefined4 *)(param_1 + 0xe54);
    *(int *)(param_1 + 0x25dc) = (int)*(float *)(param_1 + 0xe4c);
    *(int *)(param_1 + 0x25e0) = (int)(fVar3 - *(float *)(param_1 + 0xe50));
    if (*(int *)(param_1 + 0xe24) == *(int *)(param_1 + 0xe20)) {
      *(undefined4 *)(param_1 + 0x25f4) = *(undefined4 *)(param_1 + 0x25f0);
      *(undefined4 *)(param_1 + 0x25e8) = 0;
      *(undefined4 *)(param_1 + 0x25e4) = 0;
      *(undefined4 *)(param_1 + 0x2600) = *(undefined4 *)(param_1 + 0x25fc);
    }
    else {
      FUN_0002dc6c((int *)((int *)(param_1 + 0x25f0)),(int *)((int *)(param_1 + 0xe20)));
      FUN_0002dc6c((int *)((int *)(param_1 + 0x25fc)),(int *)((int *)(param_1 + 0xe2c)));
      *(undefined4 *)(param_1 + 0x25e4) = *(undefined4 *)(param_1 + 0x25f0);
      *(undefined4 *)(param_1 + 0x25e8) = *(undefined4 *)(param_1 + 0x25fc);
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xf18));
  return (ulonglong *)(puVar2);
}

