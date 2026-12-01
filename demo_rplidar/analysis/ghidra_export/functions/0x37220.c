
void FUN_00037220(float param_1,float param_2,float param_3)

{
  double *pdVar1;
  int iVar2;
  undefined4 auStack_110 [16];
  double adStack_d0 [8];
  double local_90;
  double local_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  double adStack_70 [5];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  double local_30;
  
  local_90 = (double)param_1;
  local_88 = (double)param_2;
  local_30 = (double)param_3;
  local_80 = 0;
  uStack_7c = 0;
  local_48 = 0;
  uStack_44 = 0;
  local_40 = 0;
  uStack_3c = 0;
  local_38 = 0;
  uStack_34 = 0x3ff00000;
  FUN_000357c8((double *)(adStack_70),(double *)((double *)&local_48));
  (**(code **)(*DAT_0048eb34 + 0x20))(DAT_0048eb34,&local_90);
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0047e350 << 0x1f)) &&
     (iVar2 = __cxa_guard_acquire(&DAT_0047e350), iVar2 != 0)) {
    FUN_000ed57c((undefined4 *)((undefined4 *)&DAT_0047e360));
    __cxa_guard_release(&DAT_0047e350);
    __aeabi_atexit(&DAT_0047e360,FUN_000ed400 + 1,&DAT_004687e8);
  }
  FUN_000ed70c((int)((int)&DAT_0047e360));
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0047e2b0 << 0x1f)) &&
     (iVar2 = __cxa_guard_acquire(&DAT_0047e2b0), iVar2 != 0)) {
    FUN_000ed57c((undefined4 *)((undefined4 *)&DAT_0047e2c0));
    __cxa_guard_release(&DAT_0047e2b0);
    __aeabi_atexit(&DAT_0047e2c0,FUN_000ed400 + 1,&DAT_004687e8);
  }
  FUN_000ed70c((int)((int)&DAT_0047e2c0));
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0047e350 << 0x1f)) &&
     (iVar2 = __cxa_guard_acquire(&DAT_0047e350), iVar2 != 0)) {
    FUN_000ed57c((undefined4 *)((undefined4 *)&DAT_0047e360));
    __cxa_guard_release(&DAT_0047e350);
    __aeabi_atexit(&DAT_0047e360,FUN_000ed400 + 1,&DAT_004687e8);
  }
  pdVar1 = (double *)((double *)FUN_000acbdc());
  FUN_00036c74((double *)(adStack_d0),(double *)(pdVar1));
  FUN_00036d10((undefined4 *)(auStack_110),(double *)(&local_90),(double *)(adStack_d0));
  FUN_000ed5ec((int)((int)&DAT_0047e360),(undefined4 *)(auStack_110),(int)(1));
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)DAT_0047e2b0 << 0x1f)) &&
     (iVar2 = __cxa_guard_acquire(&DAT_0047e2b0), iVar2 != 0)) {
    FUN_000ed57c((undefined4 *)((undefined4 *)&DAT_0047e2c0));
    __cxa_guard_release(&DAT_0047e2b0);
    __aeabi_atexit(&DAT_0047e2c0,FUN_000ed400 + 1,&DAT_004687e8);
  }
  pdVar1 = (double *)((double *)FUN_000acbdc());
  FUN_00036c74((double *)(adStack_d0),(double *)(pdVar1));
  FUN_00036d10((undefined4 *)(auStack_110),(double *)(&local_90),(double *)(adStack_d0));
  FUN_000ed5ec((int)((int)&DAT_0047e2c0),(undefined4 *)(auStack_110),(int)(1));
  return;
}

