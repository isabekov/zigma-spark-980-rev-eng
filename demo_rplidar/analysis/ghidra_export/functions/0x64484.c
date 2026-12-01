
void FUN_00064484(int param_1,undefined4 *param_2)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float local_b60 [360];
  float local_5c0 [360];
  
  pfVar1 = (float *)(local_b60);
  memcpy(local_b60,param_2,0x5a0);
  FUN_000641f0((int)(param_1),(float *)(local_b60),(undefined4)(0),(byte)(0));
  memcpy(local_5c0,local_b60,0x5a0);
  DataMemoryBarrier(0x1b);
  uVar4 = DAT_00474edc & 1;
  if (((DAT_00474edc & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_00474edc), iVar2 != 0)) {
    DAT_00474ee4 = uVar4;
    DAT_00474ee8 = uVar4;
    DAT_00474eec = uVar4;
    DAT_00474ef0 = uVar4;
    DAT_00474ef4 = uVar4;
    DAT_00474ef8 = uVar4;
    FUN_00149744((int *)((int *)&DAT_00474ee0));
    __cxa_guard_release(&DAT_00474edc);
    __aeabi_atexit(&DAT_00474ee0,&LAB_000260e4_1,&DAT_004687e8);
  }
  FUN_001495c4((undefined4 *)((undefined4 *)&DAT_00474ee0),(float *)(local_5c0));
  pfVar3 = (float *)(local_5c0);
  do {
    fVar5 = *pfVar1;
    pfVar1 = (float *)(pfVar1 + 1);
    fVar6 = *pfVar3;
    pfVar3 = (float *)(pfVar3 + 1);
    if (fVar5 != fVar6) {
      *param_2 = 0;
    }
    param_2 = (undefined4 *)(param_2 + 1);
  } while (pfVar1 != local_5c0);
  return;
}

