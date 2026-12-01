
int FUN_000674f8(undefined4 param_1,float *param_2,float *param_3,float *param_4,int *param_5,
                undefined4 *param_6,int *param_7)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  float local_3c;
  float fStack_38;
  float local_34;
  float fStack_30;
  float *local_2c;
  float *local_28;
  undefined4 local_24;
  
  local_2c = (float *)((float *)0x0);
  local_28 = (float *)((float *)0x0);
  local_24 = 0;
  DataMemoryBarrier(0x1b);
  if ((-1 < (int)((uint)(byte)DAT_0047e3f0 << 0x1f)) &&
     (iVar2 = __cxa_guard_acquire(&DAT_0047e3f0), iVar2 != 0)) {
    FUN_000501cc((undefined4 *)(&DAT_0047e3f4));
    __cxa_guard_release(&DAT_0047e3f0);
    __aeabi_atexit(&DAT_0047e3f4,FUN_000501f4 + 1,&DAT_004687e8);
  }
  FUN_000551f4((undefined4 *)(&DAT_0047e3f4),(int *)((int *)&local_2c));
  pfVar1 = (float *)(local_28);
  for (pfVar3 = (float *)(local_2c); pfVar3 != pfVar1; pfVar3 = (float *)(pfVar3 + 6)) {
    local_3c = pfVar3[3];
    fStack_38 = pfVar3[4];
    local_34 = pfVar3[1];
    fStack_30 = pfVar3[2];
    FUN_000d4d48(*pfVar3,(undefined4)(pfVar3[5]),(undefined4)(&local_3c),(undefined4)(&local_34));
  }
  iVar2 = FUN_000daedc((float *)(param_2),(float *)(param_3),(float *)(param_4),(int *)(param_5),(undefined4 *)(param_6),(int *)(param_7));
  if (local_2c != (float *)0x0) {
    operator_delete(local_2c);
  }
  return iVar2;
}

