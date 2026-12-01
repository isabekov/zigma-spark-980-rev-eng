
undefined4 FUN_0019feb4(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  
  if (param_1 < 0x10) {
    piVar3 = (int *)(*(int **)(&DAT_004d12dc + param_1 * 4));
    if (piVar3 == (int *)0x0) {
      return 0xffffffff;
    }
  }
  else {
    FUN_000f38a0((pthread_mutex_t *)((pthread_mutex_t *)&DAT_004d1288));
    if ((*(int **)&DAT_004d12d4) == (int *)0x0) {
LAB_0019ff06:
      FUN_000f38d8((pthread_mutex_t *)((pthread_mutex_t *)&DAT_004d1288));
      return 0xffffffff;
    }
    uVar2 = (*(int **)&DAT_004d12d4)[1];
    piVar3 = (int *)((*(int **)&DAT_004d12d4));
    while (param_1 != uVar2) {
      piVar3 = (int *)((int *)*piVar3);
      if (piVar3 == (int *)0x0) goto LAB_0019ff06;
      uVar2 = piVar3[1];
    }
    FUN_000f38d8((pthread_mutex_t *)((pthread_mutex_t *)&DAT_004d1288));
  }
  if ((code *)piVar3[4] == (code *)0x0) {
    return 0xffffffff;
  }
                    /* WARNING: Could not recover jumptable at 0x0019fee0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(code *)piVar3[4])(piVar3,param_2,param_3,param_4);
  return uVar1;
}

