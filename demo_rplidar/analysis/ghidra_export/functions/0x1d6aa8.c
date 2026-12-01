
void FUN_001d6aa8(void *param_1)

{
  uint uVar1;
  int iVar2;
  uint in_fpscr;
  undefined1 auStack_20 [8];
  undefined4 local_18;
  float local_14;
  float local_10;
  char local_9;
  
  FUN_000f38a0((pthread_mutex_t *)((pthread_mutex_t *)&DAT_004d26b0));
  memcpy(&DAT_004d2648,param_1,0x68);
  FUN_000f38d8((pthread_mutex_t *)((pthread_mutex_t *)&DAT_004d26b0));
  local_9 = (char)(((*(uint *)&DAT_004d2648) & 0x7ffff) >> 0xb);
  uVar1 = FUN_001c8370();
  if ((5 < uVar1) && (local_9 != '\0')) {
    FUN_001f1a3c((undefined4)(auStack_20));
    iVar2 = FUN_001c8370();
    if ((iVar2 != 0) && (iVar2 = FUN_001c8370(), iVar2 != 5)) {
      FUN_001f93b0((undefined1)(local_9),(undefined4)(auStack_20),(undefined1)(1));
      FUN_001f9358((undefined4)(local_18));
    }
  }
  local_10 = BITCAST(float, VCVT_S32_TO_F32((int)DAT_004d268e,(byte)(in_fpscr >> 0x16) & 3));
  local_10 = local_10 / 1000.0;
  local_14 = BITCAST(float, VCVT_S32_TO_F32((int)DAT_004d268c,(byte)(in_fpscr >> 0x16) & 3));
  local_14 = local_14 / 1000.0;
  FUN_001eb146((undefined4)(local_10),(undefined4)(local_14));
  FUN_001f4d4c((short)((*(short *)&DAT_004d268a)),(short)((*(short *)&DAT_004d2688)));
  FUN_001cf870((undefined2)((short)DAT_004d26a4));
  return;
}

